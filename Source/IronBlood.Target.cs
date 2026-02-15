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
		bOverrideBuildEnvironment = true;
		AdditionalCompilerArguments = "/wd4668 /wd4067 /DPLATFORM_HAS_ASAN_INCLUDE=0";
	}
}
