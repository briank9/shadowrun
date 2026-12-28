// The class data of the lights and of the pictures of the surroundings, for files that only ask for the class. The name is ours.
#pragma once

class ClassData;

namespace Elemental
{
struct LightClasses
{
    static ClassData* s_light;                                         // 0x01279a78  Elemental::Light
    static ClassData* s_envMap;                                        // 0x01279ac4  Elemental::EnvMap
};
}
