// The base class of what makes the particles of a HighCapacityRenderer: simple particles, but many of them.
#pragma once

#include "Module.h"

namespace PixelStorm
{
// The shapes that make the particles are not here yet: HighCapacityEmitterCube, Sphere, Bone, PointList, Ribbon and RibbonBone at
// 0x006e07f0-0x006e5eef. They have two more virtual functions: 14 makes a particle, 15 works out the place of the emitter at a time.
class __declspec(novtable) HighCapacityEmitter : public Module
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HighCapacityEmitter(ClassData* classData);
    virtual ~HighCapacityEmitter();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x019421c8
};
}
