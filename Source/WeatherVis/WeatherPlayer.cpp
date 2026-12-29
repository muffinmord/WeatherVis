#include "WeatherPlayer.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/FloatingPawnMovement.h"
#include "GameFramework/PlayerController.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputActionValue.h"
#include "Engine/LocalPlayer.h"

AWeatherPlayer::AWeatherPlayer() {
    
    PrimaryActorTick.bCanEverTick = false;
    Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    RootComponent = Root;

    Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
    Camera->SetupAttachment(Root);

    MovementComponent =CreateDefaultSubobject<UFloatingPawnMovement>(TEXT("MovementComponent"));

    bUseControllerRotationYaw = true;
    bUseControllerRotationPitch = true;
    bUseControllerRotationRoll = false;
}

void AWeatherPlayer::BeginPlay() {
    Super::BeginPlay();
}

void AWeatherPlayer::PawnClientRestart() {
    Super::PawnClientRestart();
    APlayerController const* PC = Cast<APlayerController>(GetController());

    if (!InputMappingContext) {
        UE_LOG(LogTemp, Error, TEXT("WeatherPlayer: No InputMappingContext set"));
        return;
    }
    if (!PC->GetLocalPlayer()) {
        UE_LOG(LogTemp, Error, TEXT("WeatherPlayer: No LocalPlayer generated"));
        return;
    }
    PC->GetLocalPlayer()->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>()->AddMappingContext(InputMappingContext, 0);
}

void AWeatherPlayer::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) {
    Super::SetupPlayerInputComponent(PlayerInputComponent);

    UEnhancedInputComponent* EnhancedInput = Cast<UEnhancedInputComponent>(PlayerInputComponent);
    if (!EnhancedInput) {
        return;
    }

    EnhancedInput->BindAction(MoveHorizontal, ETriggerEvent::Triggered, this, &AWeatherPlayer::HorizontalMovement);
    EnhancedInput->BindAction(MoveVertical, ETriggerEvent::Triggered, this, &AWeatherPlayer::VerticalMovement);
    EnhancedInput->BindAction(CameraRotation, ETriggerEvent::Triggered, this, &AWeatherPlayer::RotateCamera);

    EnhancedInput->BindAction(SetSpeed, ETriggerEvent::Started, this, &AWeatherPlayer::EnableFastMovement);
    EnhancedInput->BindAction(SetSpeed, ETriggerEvent::Completed, this, &AWeatherPlayer::EnableNormalMovement);
    EnhancedInput->BindAction(SetSpeed, ETriggerEvent::Canceled, this, &AWeatherPlayer::EnableNormalMovement);
}

void AWeatherPlayer::HorizontalMovement(const FInputActionValue& Value) {
    const FVector2D MovementVector = Value.Get<FVector2D>();
    const FRotator ControlRotation = GetControlRotation();
    const FVector ForwardDirection = FRotationMatrix(ControlRotation).GetUnitAxis(EAxis::X);
    const FVector RightDirection = FRotationMatrix(ControlRotation).GetUnitAxis(EAxis::Y);

    AddMovementInput(ForwardDirection, MovementVector.Y);
    AddMovementInput(RightDirection, MovementVector.X);
}

void AWeatherPlayer::VerticalMovement(const FInputActionValue& Value) {
    const float MovementValue = Value.Get<float>();
    AddMovementInput(FVector::UpVector, MovementValue);
}

void AWeatherPlayer::RotateCamera(const FInputActionValue& Value) {
    const FVector2D LookVector = Value.Get<FVector2D>();
    AddControllerYawInput(LookVector.X);
    AddControllerPitchInput(LookVector.Y);
}

void AWeatherPlayer::SetMovementSpeed(const EMovementSpeed Speed) const {
    switch (Speed) {
        case EMovementSpeed::Normal:
            MovementComponent->MaxSpeed = 50000.0f;
            break;

        case EMovementSpeed::Fast:
            MovementComponent->MaxSpeed = 500000.0f;
            break;
    }
}

void AWeatherPlayer::EnableFastMovement() {
    SetMovementSpeed(EMovementSpeed::Fast);
}

void AWeatherPlayer::EnableNormalMovement() {
    SetMovementSpeed(EMovementSpeed::Normal);
}
