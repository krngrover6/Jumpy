// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Jumpy : ModuleRules
{
	public Jumpy(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"Jumpy",
			"Jumpy/Variant_Platforming",
			"Jumpy/Variant_Platforming/Animation",
			"Jumpy/Variant_Combat",
			"Jumpy/Variant_Combat/AI",
			"Jumpy/Variant_Combat/Animation",
			"Jumpy/Variant_Combat/Gameplay",
			"Jumpy/Variant_Combat/Interfaces",
			"Jumpy/Variant_Combat/UI",
			"Jumpy/Variant_SideScrolling",
			"Jumpy/Variant_SideScrolling/AI",
			"Jumpy/Variant_SideScrolling/Gameplay",
			"Jumpy/Variant_SideScrolling/Interfaces",
			"Jumpy/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
