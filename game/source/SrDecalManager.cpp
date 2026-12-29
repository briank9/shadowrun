// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrDecalManager.cpp - the name comes from the class name sr::srDecalManager.
// Decides on what there can be decals. The functions are at 0x008859d0-0x00885c6d in the exe.
// Not here: the empty 0x008859f0.
#include "SrDecalManager.h"
#include "ClassData.h"
#include "SrClassGroup.h"
#include "World.h"

namespace sr
{
NodeClassData* srDecalManager::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f58e40

// FUNCTION: 008859d0 ?UnregisterClass@srDecalManager@sr@@SAXXZ
void srDecalManager::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00885a00 ??0srDecalManager@sr@@QAE@PAVClassData@@@Z
srDecalManager::srDecalManager(ClassData* classData) : Adept::DecalManager(classData) {}

// FUNCTION: 00885a20 ??1srDecalManager@sr@@UAE@XZ
// FUNCTION: 00885a90 ??_GsrDecalManager@sr@@UAEPAXI@Z
srDecalManager::~srDecalManager() {}

// It is never in a file.
// FUNCTION: 00885a30 ?Load@srDecalManager@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srDecalManager::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// FUNCTION: 00885a40 ?Save@srDecalManager@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srDecalManager::Save(IO::Stream* stream, ErrorList* errors) {}

// FUNCTION: 00885a50 ?Create@srDecalManager@sr@@SAPAXW4HandlePool@@@Z
void* srDecalManager::Create(HandlePool pool) { return new (pool) srDecalManager(s_class); }

// Not on surfaces without a material, and not on those of the materials here. Which ones they are is not known.
// FUNCTION: 00885ae0 ?AcceptsMaterial@srDecalManager@sr@@UAE_NABUMaterialId@@@Z
bool srDecalManager::AcceptsMaterial(const MaterialId& material)
{
    if (material.m_value & 0x80000000)
        return false;
    unsigned index = material.GetIndex();
    if (index == 5 || index == 8 || index == 9 || index == 6 || index == 7 || index == 61 || index == 62 || index == 63
        || index == 64 || index == 58 || index == 53 || index == 55 || index == 56 || index == 57 || index == 54
        || index == 13 || index == 2 || index == 3 || index == 4 || index == 10 || index == 15 || index == 14)
        return false;
    return true;
}

// Not on objects of the physics layer 20.
// FUNCTION: 00885ac0 ?AcceptsObject@srDecalManager@sr@@UAE_NPBUhkCollidable@@@Z
bool srDecalManager::AcceptsObject(const hkCollidable* object)
{
    unsigned filterInfo = object->GetCollisionFilterInfo();
    return (filterInfo & 0x1f) != 20;
}

// FUNCTION: 00885b70 ?RegisterClass@srDecalManager@sr@@SAXXZ
void srDecalManager::RegisterClass()
{
    s_class = new NodeClassData(L"sr::DecalManager", Adept::DecalManager::s_class, kClassGroupShadowrun, 186, 0, s_versions, Create);
}
}
