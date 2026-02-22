// TwoCoins subajat1 Copyright 2026

using UnrealBuildTool;

public class TC_Swarm : ModuleRules
{
	public TC_Swarm(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(
			new string[]
			{
			}
		);

		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CoreUObject",
				"Engine",
				"AIModule",
				"DeveloperSettings",
				"GameplayTasks",

				"TC_FSM",
			}
		);
	}
}