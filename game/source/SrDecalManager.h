// Decides on what there can be decals. The name of the class comes from the exe.
#pragma once

#include "AdeptDecalManager.h"

namespace sr
{
class srDecalManager : public Adept::DecalManager
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srDecalManager(ClassData* classData);
    virtual ~srDecalManager();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool AcceptsMaterial(const MaterialId& material);
    virtual bool AcceptsObject(const hkCollidable* object);

    static NodeClassData* s_class;                                     // 0x01959d24
};
}
