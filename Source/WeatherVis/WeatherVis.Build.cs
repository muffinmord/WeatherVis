using System.IO;
using UnrealBuildTool;

public class WeatherVis : ModuleRules
{
	public WeatherVis(ReadOnlyTargetRules target) : base(target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
	
		PublicDependencyModuleNames.AddRange(new string[] 
		{ 
			"Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput"
		}
		);

		PrivateDependencyModuleNames.AddRange(new string[] 
		{  
			"GeoReferencing", "Niagara"
		}
		);
		
		PublicIncludePaths.Add(
			Path.Combine(Target.RelativeEnginePath, "Binaries", "ThirdParty", "ECCodes", "include")
			);
		
		
		PublicAdditionalLibraries.Add(
			Path.Combine(Target.RelativeEnginePath, "Binaries", "ThirdParty", "ECCodes", "lib", "libeccodes.so")
			);
		
        RuntimeDependencies.Add(
	        Path.Combine(Target.RelativeEnginePath, "Binaries", "ThirdParty", "ECCodes", "lib", "libeccodes.so")
            );
	}
}
