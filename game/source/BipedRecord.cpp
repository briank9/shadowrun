// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BipedRecord.cpp - the name is ours, the exe does not give the original one away.
// The recorded movement of a character. The functions are at 0x00842e50-0x00843379 in the exe.
// Not here: 0x00842e70 (empty).
#include "BipedRecord.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* BipedRecord::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f54f70

// FUNCTION: 00842e50 ?UnregisterClass@BipedRecord@sr@@SAXXZ
void BipedRecord::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00842e80 ??0BipedRecord@sr@@QAE@PAVClassData@@@Z
BipedRecord::BipedRecord(ClassData* classData) : Node(classData) {}

// FUNCTION: 00842eb0 ??1BipedRecord@sr@@UAE@XZ
// FUNCTION: 00843030 ??_GBipedRecord@sr@@UAEPAXI@Z
BipedRecord::~BipedRecord() {}

// FUNCTION: 00842ee0 ?Save@BipedRecord@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BipedRecord::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int numSteps = m_steps.GetSize();
    IO::Write(stream, numSteps);
    for (int i = 0; i < numSteps; i++)
    {
        IO::Write(stream, m_steps[i].m_position);
        IO::Write(stream, m_steps[i].m_angles);
        bool isSet = m_steps[i].m_unknownBit0;
        IO::Write(stream, isSet);
        isSet = m_steps[i].m_unknownBit1;
        IO::Write(stream, isSet);
        isSet = m_steps[i].m_unknownBit2;
        IO::Write(stream, isSet);
        isSet = m_steps[i].m_unknownBit3;
        IO::Write(stream, isSet);
    }
    IO::Write(stream, m_stepTime);
}

// FUNCTION: 00842ff0 ?Create@BipedRecord@sr@@SAPAXW4HandlePool@@@Z
void* BipedRecord::Create(HandlePool pool) { return new (pool) BipedRecord(s_class); }

// FUNCTION: 00843070 ?RegisterClass@BipedRecord@sr@@SAXXZ
void BipedRecord::RegisterClass()
{
    s_class = new NodeClassData(L"sr::BipedRecord", Node::s_class, kClassGroupShadowrun, 544, 0, s_versions, Create);
}

// Loads a recorded walk of a character: its steps one after the other.
// FUNCTION: 00843170 ?Load@BipedRecord@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BipedRecord::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int numSteps;
    IO::Read(stream, numSteps);
    m_steps.Resize(numSteps);
    for (int i = 0; i < numSteps; i++)
    {
        IO::Read(stream, m_steps[i].m_position);
        IO::Read(stream, m_steps[i].m_angles);
        bool isSet;
        IO::Read(stream, isSet);
        m_steps[i].m_unknownBit0 = isSet;
        IO::Read(stream, isSet);
        m_steps[i].m_unknownBit1 = isSet;
        IO::Read(stream, isSet);
        m_steps[i].m_unknownBit2 = isSet;
        IO::Read(stream, isSet);
        m_steps[i].m_unknownBit3 = isSet;
    }
    IO::Read(stream, m_stepTime);
}
}
