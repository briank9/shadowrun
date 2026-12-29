// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDWindowList.cpp - the name comes from the class, the exe does not give the original one away.
// The functions are at 0x0079f110-0x0079f430 in the exe.
#include "GameMemory.h"
#include "HUDWindowList.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDWindowList::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4ac28

// FUNCTION: 0079f110 ?UnregisterClass@HUDWindowList@sr@@SAXXZ
void HUDWindowList::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0079f140 ??0HUDWindowList@sr@@QAE@PAVClassData@@@Z
HUDWindowList::HUDWindowList(ClassData* classData) : Node(classData) { m_files.Resize(kNumFiles); }

// FUNCTION: 0079f240 ??1HUDWindowList@sr@@UAE@XZ
// FUNCTION: 0079f3a0 ??_GHUDWindowList@sr@@UAEPAXI@Z
HUDWindowList::~HUDWindowList() {}

// FUNCTION: 0079f270 ?Create@HUDWindowList@sr@@CAPAXW4HandlePool@@@Z
void* HUDWindowList::Create(HandlePool pool) { return new (pool) HUDWindowList(s_class); }

// FUNCTION: 0079f2a0 ?RegisterClass@HUDWindowList@sr@@SAXXZ
void HUDWindowList::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDWindowList", Node::s_class, kClassGroupShadowrun, 511, 0, s_versions, Create);
}

// FUNCTION: 0079f3e0 ?Load@HUDWindowList@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDWindowList::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_files);
}

// FUNCTION: 0079f430 ?Save@HUDWindowList@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDWindowList::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_files);
}
}

// INLINE: 0079f130 ??$IsA@VHUDWindowList@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDWindowList>() const;
