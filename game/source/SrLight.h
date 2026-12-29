// The light class of Shadowrun. The name of the class comes from the exe; it adds nothing to Elemental::Light.
#pragma once

#include "ElementalLight.h"

namespace sr
{
class srLight : public Elemental::Light
{
public:
    static void RegisterClass();                                       // 0x0079f5d0
    static void UnregisterClass();                                     // 0x0079f460
    static void* Create(HandlePool pool);                              // 0x0079f4c0
    // Makes a light of this class with everything from another one.
    static srLight* CreateFrom(Elemental::Light* light);               // 0x0079f570

    explicit srLight(ClassData* classData) : Light(classData) {}
    virtual ~srLight() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x0195793c
};
}
