// Copyright (c) 2023 Hitbox Initiative. All rights reserved.

using UnrealBuildTool;

public class HitboxUtilities : ModuleRules
{
	public HitboxUtilities(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"UMG"
			}
			);
			
		
		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"CoreUObject",
				"Engine",
				"Slate",
				"SlateCore"	
			}
			);
	}
}
