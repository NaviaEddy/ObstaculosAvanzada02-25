// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Obstculos : ModuleRules
{
	public Obstculos(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
