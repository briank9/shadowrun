// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MotionVariant.cpp - the name is ours, the exe does not give the original one away.
// Random variations of a movement. The functions are at 0x008ccfd0-0x008cd720 in the exe.
#include "MotionVariant.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* MotionVariant::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f5cccc

// FUNCTION: 008ccfd0 ?UnregisterClass@MotionVariant@sr@@SAXXZ
void MotionVariant::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008cd080 ??0MotionVariant@sr@@QAE@PAVClassData@@@Z
MotionVariant::MotionVariant(ClassData* classData) : Node(classData)
{
    m_limits1 = FloatRange(1.0f, 1.0f);
    m_limits2 = FloatRange(1.0f, 1.0f);
}

// FUNCTION: 008cd0c0 ?Save@MotionVariant@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void MotionVariant::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_limits1);
        IO::WriteValue(stream, m_limits2);
        for (int i = 1; i < kNumParts; i++)
        {
            MotionVariantData* part = m_parts[i].LookUp();
            if (part)
            {
                IO::Write(stream, true);
                part->SaveWithLength(stream, errors);
            }
            else
            {
                IO::Write(stream, false);
            }
        }
    }
}

// Picks new numbers for the movement and all its parts.
// FUNCTION: 008cd1a0 ?Randomize@MotionVariant@sr@@QAEXXZ
void MotionVariant::Randomize()
{
    m_value1 = RandomBetween(m_limits1);
    m_value2 = RandomBetween(m_limits2);
    for (int i = 1; i < kNumParts; i++)
    {
        MotionVariantData* part = m_parts[i].LookUp();
        if (part)
            part->Randomize();
    }
}

// FUNCTION: 008cd380 ?Create@MotionVariant@sr@@SAPAXW4HandlePool@@@Z
void* MotionVariant::Create(HandlePool pool) { return new (pool) MotionVariant(s_class); }

// FUNCTION: 008cd3e0 ??1MotionVariant@sr@@UAE@XZ
// FUNCTION: 008cd700 ??_GMotionVariant@sr@@UAEPAXI@Z
MotionVariant::~MotionVariant()
{
    for (int i = 1; i < kNumParts; i++)
    {
        MotionVariantData* part = m_parts[i].LookUp();
        if (part)
            part->Release();
    }
    m_parts.Resize(0);
}

// FUNCTION: 008cd4c0 ?Load@MotionVariant@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MotionVariant::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_limits1);
    IO::Read(stream, m_limits2);
    m_parts.Resize(kNumParts);
    for (int i = 1; i < kNumParts; i++)
    {
        bool hasPart = false;
        IO::Read(stream, hasPart);
        if (hasPart)
        {
            void* part = CreateFromStream(stream, errors, (HandlePool)4, MotionVariantData::s_class);
            m_parts[i] = (MotionVariantData*)part;
        }
    }
    Randomize();
}

// FUNCTION: 008cd600 ?RegisterClass@MotionVariant@sr@@SAXXZ
void MotionVariant::RegisterClass()
{
    s_class = new NodeClassData(L"sr::MotionVariant", Node::s_class, kClassGroupShadowrun, 267, 1, s_versions, Create);
}
}

// The copy that Load uses in place.
// INLINE: 008cd040 ??4?$ObjectHandle@VMotionVariantData@sr@@@@QAEAAV0@PBVMotionVariantData@sr@@@Z
