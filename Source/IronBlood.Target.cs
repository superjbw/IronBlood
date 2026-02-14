// Copyright (c) IronBlood. All Rights Reserved.

using UnrealBuildTool;
using System.Collections.Generic;

public class IronBloodTarget : TargetRules
{
	public IronBloodTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Game;
		DefaultBuildSettings = BuildSettingsVersion.V4;
		IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_4;
		ExtraModuleNames.Add("IronBlood");
	}
}
