// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ComponentModelClassData.cpp - the name is ours, the exe does not give the original one away.
// The class data of settings. The functions are at 0x0052f330-0x0052f3a0 in the exe.
// Not here: an empty function that nobody calls at 0x0052f320.
#include "AdeptClassData.h"

namespace Adept
{
// FUNCTION: 0052f330 ??0ComponentModelClassData@Adept@@QAE@ABVSharedWString@@PAVClassData@@HHHPBGP6APAXW4HandlePool@@@Z1@Z
ComponentModelClassData::ComponentModelClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                                                 const unsigned short* versions, CreateFunction create, ClassData* componentClass)
    : NodeClassData(name, baseClass, group, number, version, versions, create)
{
    m_componentClass = componentClass;
}

// FUNCTION: 0052f380 ??_GComponentModelClassData@Adept@@UAEPAXI@Z
}
