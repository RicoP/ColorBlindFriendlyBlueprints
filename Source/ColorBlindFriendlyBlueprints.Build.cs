// Copyright Ricopin 2026. All Rights Reserved.
using UnrealBuildTool;

public class ColorBlindFriendlyBlueprints : ModuleRules
{
	public ColorBlindFriendlyBlueprints(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"DeveloperSettings",
		});

		PrivateDependencyModuleNames.AddRange(new string[]
		{
			"Slate",
			"SlateCore",
			"UnrealEd",
			"GraphEditor",
		});
	}
}
