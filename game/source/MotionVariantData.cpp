// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MotionVariantData.cpp - the name is ours, the exe does not give the original one away.
// The limits for the random variations of one part of a movement. The functions are at 0x008cd730-0x008cdce5 in the exe.
#include "MotionVariant.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* MotionVariantData::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4 };          // 0x00f5cd30

// FUNCTION: 008cd730 ?UnregisterClass@MotionVariantData@sr@@SAXXZ
void MotionVariantData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008cd750 ??1MotionVariantData@sr@@UAE@XZ
// FUNCTION: 008cd7d0 ??_GMotionVariantData@sr@@UAEPAXI@Z
MotionVariantData::~MotionVariantData() {}

// FUNCTION: 008cd770 ??0MotionVariantData@sr@@QAE@PAVClassData@@@Z
MotionVariantData::MotionVariantData(ClassData* classData) : Node(classData)
{
    m_limits[0] = FloatRange(1.0f, 1.0f);
    m_limits[1] = FloatRange(1.0f, 1.0f);
    m_limits[2] = FloatRange(1.0f, 1.0f);
    m_limits[3] = FloatRange(1.0f, 1.0f);
    m_limits[4] = FloatRange(1.0f, 1.0f);
    m_limits[5] = FloatRange(1.0f, 1.0f);
}

// FUNCTION: 008cd800 ?Save@MotionVariantData@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void MotionVariantData::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_limits[0]);
        IO::WriteValue(stream, m_limits[1]);
        IO::WriteValue(stream, m_limits[4]);
        IO::WriteValue(stream, m_limits[5]);
        IO::WriteValue(stream, m_limits[2]);
        IO::WriteValue(stream, m_limits[3]);
    }
}

// FUNCTION: 008cd860 ?Create@MotionVariantData@sr@@SAPAXW4HandlePool@@@Z
void* MotionVariantData::Create(HandlePool pool) { return new (pool) MotionVariantData(s_class); }

// Picks new numbers.
// FUNCTION: 008cd8e0 ?Randomize@MotionVariantData@sr@@QAEXXZ
void MotionVariantData::Randomize()
{
    m_values[0] = RandomBetween(m_limits[0]);
    m_values[1] = RandomBetween(m_limits[1]);
    m_values[2] = RandomBetween(m_limits[2]);
    m_values[3] = RandomBetween(m_limits[3]);
    m_values[4] = RandomBetween(m_limits[4]);
    m_values[5] = RandomBetween(m_limits[5]);
}

// FUNCTION: 008cdb40 ?RegisterClass@MotionVariantData@sr@@SAXXZ
void MotionVariantData::RegisterClass()
{
    s_class = new NodeClassData(L"sr::MotionVariantData", Node::s_class, kClassGroupShadowrun, 355, 4, s_versions, Create);
}

// FUNCTION: 008cdc40 ?Load@MotionVariantData@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MotionVariantData::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_limits[0]);
        IO::Read(stream, m_limits[1]);
        IO::Read(stream, m_limits[4]);
        IO::Read(stream, m_limits[5]);
        IO::Read(stream, m_limits[2]);
        if (key.IsFromVersion(4))
            IO::Read(stream, m_limits[3]);
        Randomize();
    }
}
}
