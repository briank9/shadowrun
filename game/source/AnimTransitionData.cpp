// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimTransitionData.cpp - the name is ours, the exe does not give the original one away.
// What an animation has to say about the change from one state to another. The functions are at 0x004b2030-0x004b2450.
#include "AnimTransitionData.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Anim
{
NodeLiteClassData* AnimTransitionData::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1de7c

// FUNCTION: 004b2030 ?UnregisterClass@AnimTransitionData@Anim@@SAXXZ
void AnimTransitionData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Removes the data of a transition: frames, states and marks.
// FUNCTION: 004b20b0 ??1AnimTransitionData@Anim@@UAE@XZ
// FUNCTION: 004b2320 ??_GAnimTransitionData@Anim@@UAEPAXI@Z
AnimTransitionData::~AnimTransitionData() {}

// FUNCTION: 004b2110 ?Load@AnimTransitionData@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimTransitionData::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    NodeLite::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown08);
        IO::Read(stream, m_unknown0C);
        IO::Read(stream, m_unknown10);
        IO::Read(stream, m_unknown14);
        IO::Read(stream, m_unknown18);
        IO::Read(stream, m_unknown1C);
        IO::Read(stream, m_unknown20);
        IO::Read(stream, m_unknown24);
        IO::Read(stream, m_unknown25);
    }
}

// FUNCTION: 004b21d0 ?Save@AnimTransitionData@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimTransitionData::Save(IO::Stream* stream, ErrorList* errors)
{
    NodeLite::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown08);
        IO::Write(stream, m_unknown0C);
        IO::Write(stream, m_unknown10);
        IO::Write(stream, m_unknown14);
        IO::Write(stream, m_unknown18);
        IO::Write(stream, m_unknown1C);
        IO::Write(stream, m_unknown20);
        IO::Write(stream, m_unknown24);
        IO::Write(stream, m_unknown25);
    }
}

// Creates the data of a transition: frames, states and marks.
// FUNCTION: 004b2280 ?Create@AnimTransitionData@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimTransitionData::Create() { return new AnimTransitionData(s_class); }

// FUNCTION: 004b2350 ?RegisterClass@AnimTransitionData@Anim@@SAXXZ
void AnimTransitionData::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimTransitionData", NodeLite::s_class, kClassGroupAnimation, 4, 0, s_versions,
                                    Create);
}
}
