// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ComponentPlacement.cpp - the name is ours, the exe does not give the original one away.
// Where the map data places a thing in the world. The functions are at 0x005260b0-0x005265a3 in the exe.
#include "ComponentPlacement.h"
#include "ComponentModel.h"
#include "ErrorList.h"
#include "HandleTable.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* ComponentPlacement::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f21dc8

// FUNCTION: 005260b0 ?UnregisterClass@ComponentPlacement@Adept@@SAXXZ
void ComponentPlacement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00526140 ??0ComponentPlacement@Adept@@QAE@PAVClassData@@@Z
ComponentPlacement::ComponentPlacement(ClassData* classData) : Node(classData), m_unknown48(0), m_unknown4C(1) {}

// FUNCTION: 00526180 ?GetName@ComponentPlacement@Adept@@UAEPBVSharedWString@@XZ
const SharedWString* ComponentPlacement::GetName() { return &m_name; }

// FUNCTION: 00526190 ?Save@ComponentPlacement@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ComponentPlacement::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_modelId);
        IO::WriteValue(stream, m_position);
        IO::WriteValue(stream, m_angles);
        IO::WriteValue(stream, m_team);
        IO::WriteValue(stream, m_unknown38);
        IO::WriteValue(stream, m_name);
        stream->WriteBytes(&m_unknown40, sizeof(m_unknown40));
        IO::WriteValue(stream, m_unknown48);
        IO::WriteValue(stream, m_unknown4C);
        IO::WriteValue(stream, m_loadsModelLater);
    }
}

// FUNCTION: 00526250 ??1ComponentPlacement@Adept@@UAE@XZ
// FUNCTION: 00526470 ??_GComponentPlacement@Adept@@UAEPAXI@Z
ComponentPlacement::~ComponentPlacement()
{
    // Nothing uses the entry. Perhaps an assertion that is empty in this build.
    HandleEntry entry;
    entry = g_handleTable[m_model.m_value & 0xffff];
}

// FUNCTION: 00526300 ?Create@ComponentPlacement@Adept@@SAPAXW4HandlePool@@@Z
void* ComponentPlacement::Create(HandlePool pool) { return new (pool) ComponentPlacement(s_class); }

// FUNCTION: 00526370 ?RegisterClass@ComponentPlacement@Adept@@SAXXZ
void ComponentPlacement::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::ComponentPlacement", Node::s_class, kClassGroupAdept, 160, 1, s_versions, Create);
}

// FUNCTION: 005264a0 ?Load@ComponentPlacement@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ComponentPlacement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_modelId);
        IO::ReadValue(stream, m_position);
        IO::ReadValue(stream, m_angles);
        IO::ReadValue(stream, m_team);
        IO::ReadValue(stream, m_unknown38);
        IO::ReadValue(stream, m_name);
        stream->ReadBytes(&m_unknown40, sizeof(m_unknown40));
        IO::ReadValue(stream, m_unknown48);
        if (key.GetVersion() >= 1)
            IO::ReadValue(stream, m_unknown4C);
        else
            m_unknown4C = 1;
        IO::ReadValue(stream, m_loadsModelLater);
        if (!m_loadsModelLater)
            m_model = ComponentModel::GetShared(m_modelId, errors);
    }
}
}
