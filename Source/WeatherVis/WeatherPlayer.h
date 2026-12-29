#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "WeatherPlayer.generated.h"

class UCameraComponent;
class UFloatingPawnMovement;
class UInputAction;
class UInputMappingContext;

struct FInputActionValue;

UENUM(BlueprintType)
enum class EMovementSpeed : uint8
{
	Normal,
	Fast
};

UCLASS()
class WEATHERVIS_API AWeatherPlayer : public APawn
{
	GENERATED_BODY()

public:

	AWeatherPlayer();

protected:

	virtual void BeginPlay() override;
	virtual void PawnClientRestart() override;
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	USceneComponent* Root;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	UCameraComponent* Camera;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	UFloatingPawnMovement* MovementComponent;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputMappingContext* InputMappingContext;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputAction* MoveHorizontal;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputAction* MoveVertical;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputAction* CameraRotation;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputAction* SetSpeed;

private:

	void HorizontalMovement(const FInputActionValue& Value);
	void VerticalMovement(const FInputActionValue& Value);
	void RotateCamera(const FInputActionValue& Value);
	
	void EnableFastMovement();
	void EnableNormalMovement();
	void SetMovementSpeed(EMovementSpeed Speed) const;
};