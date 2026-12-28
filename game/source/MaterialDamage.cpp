// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MaterialDamage.cpp - the name is ours, the exe does not give the original one away.
// How much damage a weapon does to things of different materials. The functions are at 0x008ef270-0x008ef9ed in the exe.
// Not here: the empty 0x008ef290.
#include "MaterialDamage.h"
#include "ErrorList.h"
#include "NumberList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace IO
{
Stream* ReadValue(Stream* stream, Array<float>& value);                // 0x007dd680
Stream* WriteValue(Stream* stream, const Array<float>& value);         // 0x007dd740

// Reads a list of numbers: first how many there are, then the numbers.
// FUNCTION: 008ef580 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAV?$Array@J@@@Z
Stream* ReadValue(Stream* stream, Array<long>& value)
{
    int size;
    stream->ReadBytes(&size, sizeof(size));
    value.Resize(size);
    if (size > 0)
        stream->ReadBytes(value.GetData(), value.GetNumBytes());
    return stream;
}

// Writes a list of numbers the same way.
// FUNCTION: 008ef640 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABV?$Array@J@@@Z
Stream* WriteValue(Stream* stream, const Array<long>& value)
{
    int size = value.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(value.GetNumBytes());
    for (int i = 0; i < size; i++)
        stream->WriteBytes(&value[i], sizeof(long));
    return stream;
}
}

namespace sr
{
NodeClassData* MaterialDamage::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f5dd6c

// FUNCTION: 008ef270 ?UnregisterClass@MaterialDamage@sr@@SAXXZ
void MaterialDamage::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008ef310 ?IsInList@MaterialDamage@sr@@QBE_NI@Z
bool MaterialDamage::IsInList(unsigned number) const
{
    for (int i = 0; i < m_list.GetSize(); i++)
    {
        if (m_list[i] == number)
            return true;
    }
    return false;
}

// Probably: Looks up how strongly a material reacts to this kind of damage.
// FUNCTION: 008ef340 ?FindValue@MaterialDamage@sr@@QBE_NJPAM@Z
bool MaterialDamage::FindValue(long number, float* value) const
{
    for (int i = 0; i < m_numbers.GetSize(); i++)
    {
        if (m_numbers[i] == number)
        {
            *value = m_values[i];
            return true;
        }
    }
    return false;
}

// FUNCTION: 008ef460 ??0MaterialDamage@sr@@QAE@PAVClassData@@@Z
MaterialDamage::MaterialDamage(ClassData* classData) : Node(classData)
{
    m_unknown0C = FloatRange(10.0f, 10.0f);
    m_unknown14 = FloatRange(10.0f, 10.0f);
    m_unknown1C = FloatRange(0.0f, 0.0f);
    m_unknown24 = 0.1f;
    m_unknown28 = 0.0f;
    for (int i = 0; i < 4; i++)
        m_unknown48[i] = g_noResource;
}

// FUNCTION: 008ef530 ??1MaterialDamage@sr@@UAE@XZ
// FUNCTION: 008ef6d0 ??_GMaterialDamage@sr@@UAEPAXI@Z
MaterialDamage::~MaterialDamage() {}

// FUNCTION: 008ef6a0 ?Create@MaterialDamage@sr@@SAPAXW4HandlePool@@@Z
void* MaterialDamage::Create(HandlePool pool) { return new (pool) MaterialDamage(s_class); }

// FUNCTION: 008ef720 ?RegisterClass@MaterialDamage@sr@@SAXXZ
void MaterialDamage::RegisterClass()
{
    s_class = new NodeClassData(L"sr::MaterialDamage", Node::s_class, kClassGroupShadowrun, 162, 2, s_versions, Create);
}

// FUNCTION: 008ef820 ?Load@MaterialDamage@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MaterialDamage::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown0C);
        IO::Read(stream, m_unknown14);
        IO::Read(stream, m_unknown24);
        IO::Read(stream, m_list);
        IO::Read(stream, m_numbers);
        IO::Read(stream, m_values);
        IO::Read(stream, m_unknown1C);
        if (key.IsFromVersion(1))
            IO::Read(stream, m_unknown28);
        if (key.IsFromVersion(2))
        {
            IO::Read(stream, m_unknown48[0]);
            IO::Read(stream, m_unknown48[1]);
            IO::Read(stream, m_unknown48[2]);
            IO::Read(stream, m_unknown48[3]);
        }
    }
}

// FUNCTION: 008ef930 ?Save@MaterialDamage@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void MaterialDamage::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_unknown0C);
        IO::WriteValue(stream, m_unknown14);
        IO::Write(stream, m_unknown24);
        IO::Write(stream, m_list);
        IO::Write(stream, m_numbers);
        IO::Write(stream, m_values);
        IO::WriteValue(stream, m_unknown1C);
        IO::Write(stream, m_unknown28);
        IO::Write(stream, m_unknown48[0]);
        IO::Write(stream, m_unknown48[1]);
        IO::Write(stream, m_unknown48[2]);
        IO::Write(stream, m_unknown48[3]);
    }
}
}
