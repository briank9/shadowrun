// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ReflexesModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the enhanced reflexes: how fast a character moves with them.
// The functions are at 0x007dd610-0x007de291 in the exe.
// Not here: the empty 0x007dd630, and the constructor 0x007dd850, which so far only matches with an Array::Resize of its own.
#include "ReflexesModel.h"
#include "ErrorList.h"
#include "SrAbilities.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* ReflexesModel::s_class;

static const unsigned short s_versions[] = { 0, 8 };   // 0x00f4c6d8

// FUNCTION: 007dd610 ?UnregisterClass@ReflexesModel@sr@@SAXXZ
void ReflexesModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Reads entry i of the numbers at +0x34 of one of the two sets of speeds: the one at +0x100 for isSecond, else the one at +0xc0.
// FUNCTION: 007dd650 ?GetUnknown34@ReflexesModel@sr@@QBEMH_N@Z
float ReflexesModel::GetUnknown34(int i, bool isSecond) const
{
    if (isSecond)
        return m_unknown100.m_unknown34[i];
    return m_unknownC0.m_unknown34[i];
}

}

namespace IO
{
// Reads a list of numbers: first how many there are, then the numbers.
// FUNCTION: 007dd680 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAV?$Array@M@@@Z
Stream* ReadValue(Stream* stream, Array<float>& value)
{
    int size;
    stream->ReadBytes(&size, sizeof(size));
    value.Resize(size);
    if (size > 0)
        stream->ReadBytes(value.GetData(), value.GetNumBytes());
    return stream;
}

// Writes a list of numbers the same way.
// FUNCTION: 007dd740 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABV?$Array@M@@@Z
Stream* WriteValue(Stream* stream, const Array<float>& value)
{
    int size = value.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(value.GetNumBytes());
    for (int i = 0; i < size; i++)
        stream->WriteBytes(&value[i], sizeof(float));
    return stream;
}
}

namespace sr
{

// FUNCTION: 007dd7a0 ??1ReflexesModel@sr@@UAE@XZ
// FUNCTION: 007dd7f0 ??_GReflexesModel@sr@@UAEPAXI@Z
ReflexesModel::~ReflexesModel() {}

// FUNCTION: 007ddcf0 ?Create@ReflexesModel@sr@@SAPAXW4HandlePool@@@Z
void* ReflexesModel::Create(HandlePool pool) { return new (pool) ReflexesModel(s_class); }

// FUNCTION: 007ddd40 ?RegisterClass@ReflexesModel@sr@@SAXXZ
void ReflexesModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Reflexes::Model", TechModel::s_class, kClassGroupShadowrun, 658, 9,
                                                 s_versions, Create, Reflexes::s_class);
}

// Reads the two sets of speeds. Older files do not have the last number of each.
// FUNCTION: 007dde40 ?Load@ReflexesModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ReflexesModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TechModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_canSwitchOn);
        IO::Read(stream, m_duration);
        IO::Read(stream, m_unknownC0.m_unknown00.m_unknown00);
        IO::Read(stream, m_unknownC0.m_unknown00.m_speed);
        IO::Read(stream, m_unknownC0.m_unknown00.m_unknown04);
        for (int i = 0; i < 3; i++)
            IO::Read(stream, m_unknownC0.m_unknown00.m_factors[i]);
        IO::Read(stream, m_unknownC0.m_unknown18.m_unknown00);
        IO::Read(stream, m_unknownC0.m_unknown18.m_speed);
        IO::Read(stream, m_unknownC0.m_unknown18.m_unknown04);
        for (int i = 0; i < 3; i++)
            IO::Read(stream, m_unknownC0.m_unknown18.m_factors[i]);
        IO::Read(stream, m_unknownC0.m_unknown30);
        IO::Read(stream, m_unknownC0.m_unknown34);
        IO::Read(stream, m_unknown100.m_unknown00.m_unknown00);
        IO::Read(stream, m_unknown100.m_unknown00.m_speed);
        IO::Read(stream, m_unknown100.m_unknown00.m_unknown04);
        for (int i = 0; i < 3; i++)
            IO::Read(stream, m_unknown100.m_unknown00.m_factors[i]);
        IO::Read(stream, m_unknown100.m_unknown18.m_unknown00);
        IO::Read(stream, m_unknown100.m_unknown18.m_speed);
        IO::Read(stream, m_unknown100.m_unknown18.m_unknown04);
        for (int i = 0; i < 3; i++)
            IO::Read(stream, m_unknown100.m_unknown18.m_factors[i]);
        IO::Read(stream, m_unknown100.m_unknown30);
        IO::Read(stream, m_unknown100.m_unknown34);
        if (key.IsFromVersion(8))
        {
            IO::Read(stream, m_unknownC0.m_unknown3C);
            IO::Read(stream, m_unknown100.m_unknown3C);
        }
    }
}

// FUNCTION: 007de080 ?Save@ReflexesModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ReflexesModel::Save(IO::Stream* stream, ErrorList* errors)
{
    TechModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_canSwitchOn);
        IO::Write(stream, m_duration);
        IO::Write(stream, m_unknownC0.m_unknown00.m_unknown00);
        IO::Write(stream, m_unknownC0.m_unknown00.m_speed);
        IO::Write(stream, m_unknownC0.m_unknown00.m_unknown04);
        for (int i = 0; i < 3; i++)
            IO::Write(stream, m_unknownC0.m_unknown00.m_factors[i]);
        IO::Write(stream, m_unknownC0.m_unknown18.m_unknown00);
        IO::Write(stream, m_unknownC0.m_unknown18.m_speed);
        IO::Write(stream, m_unknownC0.m_unknown18.m_unknown04);
        for (int i = 0; i < 3; i++)
            IO::Write(stream, m_unknownC0.m_unknown18.m_factors[i]);
        IO::Write(stream, m_unknownC0.m_unknown30);
        IO::Write(stream, m_unknownC0.m_unknown34);
        IO::Write(stream, m_unknown100.m_unknown00.m_unknown00);
        IO::Write(stream, m_unknown100.m_unknown00.m_speed);
        IO::Write(stream, m_unknown100.m_unknown00.m_unknown04);
        for (int i = 0; i < 3; i++)
            IO::Write(stream, m_unknown100.m_unknown00.m_factors[i]);
        IO::Write(stream, m_unknown100.m_unknown18.m_unknown00);
        IO::Write(stream, m_unknown100.m_unknown18.m_speed);
        IO::Write(stream, m_unknown100.m_unknown18.m_unknown04);
        for (int i = 0; i < 3; i++)
            IO::Write(stream, m_unknown100.m_unknown18.m_factors[i]);
        IO::Write(stream, m_unknown100.m_unknown30);
        IO::Write(stream, m_unknown100.m_unknown34);
        IO::Write(stream, m_unknownC0.m_unknown3C);
        IO::Write(stream, m_unknown100.m_unknown3C);
    }
}
}

// Of Array.h; only this file uses it so far.
// INLINE: 007dd640 ?GetNumBytes@?$Array@M@@QBEHXZ
