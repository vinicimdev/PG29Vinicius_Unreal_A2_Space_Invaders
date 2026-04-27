// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class PG29Vinicius_A2 : ModuleRules
{
	public PG29Vinicius_A2(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"NavigationSystem",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"Niagara",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"PG29Vinicius_A2",
			"PG29Vinicius_A2/Variant_Strategy",
			"PG29Vinicius_A2/Variant_Strategy/UI",
			"PG29Vinicius_A2/Variant_TwinStick",
			"PG29Vinicius_A2/Variant_TwinStick/AI",
			"PG29Vinicius_A2/Variant_TwinStick/Gameplay",
			"PG29Vinicius_A2/Variant_TwinStick/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
