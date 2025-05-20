// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Vedesine : ModuleRules
{
	public Vedesine(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
