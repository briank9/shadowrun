// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDElementList.cpp - the name comes from the class, the exe does not give the original one away.
// The functions are at 0x0079edc0-0x0079f0e0 in the exe.
#include "GameMemory.h"
#include "HUDElementList.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDElementList::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4abc0

// FUNCTION: 0079edc0 ?UnregisterClass@HUDElementList@sr@@SAXXZ
void HUDElementList::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0079edf0 ??0HUDElementList@sr@@QAE@PAVClassData@@@Z
HUDElementList::HUDElementList(ClassData* classData) : Node(classData) { m_files.Resize(kNumFiles); }

// FUNCTION: 0079eef0 ??1HUDElementList@sr@@UAE@XZ
// FUNCTION: 0079f050 ??_GHUDElementList@sr@@UAEPAXI@Z
HUDElementList::~HUDElementList() {}

// FUNCTION: 0079ef20 ?Create@HUDElementList@sr@@CAPAXW4HandlePool@@@Z
void* HUDElementList::Create(HandlePool pool) { return new (pool) HUDElementList(s_class); }

// FUNCTION: 0079ef50 ?RegisterClass@HUDElementList@sr@@SAXXZ
void HUDElementList::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDElementList", Node::s_class, kClassGroupShadowrun, 513, 0, s_versions, Create);
}

// FUNCTION: 0079f090 ?Load@HUDElementList@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDElementList::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_files);
}

// FUNCTION: 0079f0e0 ?Save@HUDElementList@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDElementList::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_files);
}
}

// INLINE: 0079ede0 ??$IsA@VHUDElementList@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDElementList>() const;
