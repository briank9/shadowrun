// MeshShape.cpp - the name is ours, the exe does not give the original one away.
// What Havok has to know to load a mesh shape of the game from a file. The functions are at 0x00617ff0-0x0061824d in
// the exe.
#include "GameMemory.h"
#include "MeshShape.h"

extern const hkClass hkStorageMeshShapeClass;                          // 0x0195bf78

static const hkClassMember s_members[] =                               // 0x00f30ac0
{
    { "adeptMaterials", 0, 0, hkClassMember::kTypeArray, hkClassMember::kTypeUint32, 0, 0, 0x70 },
};
// FUNCTION: 00e90890 ??__EMeshShapeClass@@YAXXZ
extern const hkClass MeshShapeClass("MeshShape", &hkStorageMeshShapeClass, sizeof(MeshShape), 0, 0, 0, 0, s_members, 1, 0);   // 0x01279f7c

// Finishes a mesh shape that was loaded from a file: sets its vtables in place.
// FUNCTION: 00618160 ?FinishMeshShape@@YAXPAX@Z
static void FinishMeshShape(void* object)
{
    hkFinishLoadedObjectFlag flag;
    flag.m_finishing = 1;
    new (object) MeshShape(flag);
}

// Calls virtual function 0 of the given object with zero, which destroys it without freeing its memory.
// FUNCTION: 00617ff0 ?CleanUpMeshShape@@YAXPAX@Z
static void CleanUpMeshShape(void* object) { static_cast<MeshShape*>(object)->~MeshShape(); }

// Returns the vtable of a mesh shape that keeps its own data, by creating one on the stack.
// FUNCTION: 006181d0 ?GetMeshShapeVtable@@YAPBXXZ
static const void* GetMeshShapeVtable()
{
    union
    {
        __declspec(align(16)) void* m_vtable;
        char m_object[sizeof(MeshShape)];
    } buffer;
    hkFinishLoadedObjectFlag flag;
    new (buffer.m_object) MeshShape(flag);
    return buffer.m_vtable;
}

// FUNCTION: 00e90a40 ??__EMeshShapeTypeInfo@@YAXXZ
extern const hkTypeInfo MeshShapeTypeInfo("MeshShape", FinishMeshShape, CleanUpMeshShape, GetMeshShapeVtable());   // 0x01279fa0
