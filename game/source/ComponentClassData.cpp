// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ComponentClassData.cpp - the name is ours, the exe does not give the original one away.
// The class data of components. The functions are at 0x0052f3b0-0x0052f446 in the exe.
// Not here: an empty function that nobody calls at 0x0052f410.
#include "AdeptClassData.h"

namespace Adept
{
// FUNCTION: 0052f3b0 ??0ComponentClassData@Adept@@QAE@ABVSharedWString@@PAVReceiverClassData@1@HHHPBGHPBUMessageEntry@31@P6APAXW4HandlePool@@@Z@Z
ComponentClassData::ComponentClassData(const SharedWString& name, ReceiverClassData* baseClass, int group, int number, int version,
                                       const unsigned short* versions, int numMessages, const MessageEntry* messages, CreateFunction create)
    : ReceiverClassData(name, baseClass, group, number, version, versions, create, numMessages, messages)
{
    m_unknown40 = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 0052f400 ??1ComponentClassData@Adept@@UAE@XZ
// FUNCTION: 0052f420 ??_GComponentClassData@Adept@@UAEPAXI@Z
ComponentClassData::~ComponentClassData() {}
}
