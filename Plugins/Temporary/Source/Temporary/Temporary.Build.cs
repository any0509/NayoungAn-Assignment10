using UnrealBuildTool;

public class Temporary : ModuleRules
{
    public Temporary(ReadOnlyTargetRules Target) :
        base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(new string[]
        {
            "Core"
        });

        PrivateDependencyModuleNames.AddRange(new string[]
        {
            "CoreUObject",
            "Engine"
        });
    }
}