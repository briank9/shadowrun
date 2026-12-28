// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EntityModelClassData.cpp - the name is ours, the exe does not give the original one away.
// The class data of the settings of game objects. The functions are at 0x0052f2a0-0x0052f310 in the exe.
// Not here: an empty function that nobody calls at 0x0052f290.
#include "AdeptClassData.h"

namespace Adept
{
// Creates the class entry for the settings of a kind of game object.
// FUNCTION: 0052f2a0 ??0EntityModelClassData@Adept@@QAE@ABVSharedWString@@PAVClassData@@HHHPBGP6APAVEntityModel@1@W4HandlePool@@@Z1@Z
EntityModelClassData::EntityModelClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                                           const unsigned short* versions, CreateFunction create, ClassData* entityClass)
    : ComponentModelClassData(name, baseClass, group, number, version, versions, (NodeClassData::CreateFunction)create, entityClass)
{
}

// FUNCTION: 0052f2f0 ??_GEntityModelClassData@Adept@@UAEPAXI@Z
}
