// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalProgressiveIndexedPrimitive.cpp - the name is ours, the exe does not give the original one away.
// Shapes with fewer triangles in the distance. The functions are at 0x00574c60-0x005758d1 in the exe. Not here:
//   0x005750d0  DrawStep: matches only with a volatile read of an argument
#include "ElementalProgressiveIndexedPrimitive.h"
#include "ElementalElement.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* ProgressiveIndexedPrimitive::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f294c0

// FUNCTION: 00574c60 ?UnregisterClass@ProgressiveIndexedPrimitive@Elemental@@SAXXZ
void ProgressiveIndexedPrimitive::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Returns the memory of a shape with detail steps, including the indices of all steps.
// FUNCTION: 00574d50 ?GetMemory@ProgressiveIndexedPrimitive@Elemental@@UAEHPAH0@Z
int ProgressiveIndexedPrimitive::GetMemory(int* numVertices, int* numIndices)
{
    int memory = IndexedPrimitive::GetMemory(numVertices, numIndices);
    int count = 0;
    for (int i = 0; i < m_levels.GetSize(); ++i)
        count += m_levels[i].m_numIndicesInBuffer;
    memory += 2 * count;
    if (numIndices)
        *numIndices += count;
    return memory;
}

// Creates an empty shape whose number of triangles can be changed.
// FUNCTION: 00574e20 ??0ProgressiveIndexedPrimitive@Elemental@@QAE@PAVClassData@@@Z
ProgressiveIndexedPrimitive::ProgressiveIndexedPrimitive(ClassData* classData) : IndexedPrimitive(classData) {}

// Saves a shape with detail steps, each with its own list of triangles.
// FUNCTION: 00574e60 ?Save@ProgressiveIndexedPrimitive@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ProgressiveIndexedPrimitive::Save(IO::Stream* stream, ErrorList* errors)
{
    IndexedPrimitive::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_range);
    int count = m_levels.GetSize();
    stream->WriteBytes(&count, sizeof(count));
    for (int i = 0; i < count; ++i)
    {
        stream->WriteBytes(&m_levels[i].m_range.m_low, sizeof(float));
        stream->WriteBytes(&m_levels[i].m_range.m_high, sizeof(float));
        stream->WriteBytes(&m_levels[i].m_type, sizeof(PrimitiveType));
        stream->WriteBytes(&m_levels[i].m_numIndices, sizeof(unsigned short));
        stream->WriteBytes(&m_levels[i].m_firstVertex, sizeof(unsigned short));
        stream->WriteBytes(&m_levels[i].m_numVertices, sizeof(unsigned short));
        m_levels[i].m_indexBuffer->Save(stream, m_levels[i].m_firstIndex, m_levels[i].m_numIndicesInBuffer);
    }
}

// Destroys a shape with detail steps and lets go of the index buffers of the steps.
// FUNCTION: 00574f80 ??1ProgressiveIndexedPrimitive@Elemental@@UAE@XZ
ProgressiveIndexedPrimitive::~ProgressiveIndexedPrimitive()
{
    for (int i = 0; i < m_levels.GetSize(); ++i)
    {
        DirectX::StaticIB* buffer = m_levels[i].m_indexBuffer;
        if (buffer)
            buffer->Release();
    }
}

// FUNCTION: 00575070 ?Create@ProgressiveIndexedPrimitive@Elemental@@SAPAXW4HandlePool@@@Z
void* ProgressiveIndexedPrimitive::Create(HandlePool pool) { return new (pool) ProgressiveIndexedPrimitive(s_class); }

// FUNCTION: 00575550 ?RegisterClass@ProgressiveIndexedPrimitive@Elemental@@SAXXZ
void ProgressiveIndexedPrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::ProgressiveIndexedPrimitive", IndexedPrimitive::s_class, kClassGroupElemental, 86, 16,
                                s_versions, Create);
}

// Loads a shape with detail steps, each with its own list of triangles.
// FUNCTION: 00575680 ?Load@ProgressiveIndexedPrimitive@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ProgressiveIndexedPrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IndexedPrimitive::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_range, sizeof(m_range));
    int count;
    stream->ReadBytes(&count, sizeof(count));
    m_levels.Resize(count);
    for (int i = 0; i < count; ++i)
    {
        stream->ReadBytes(&m_levels[i].m_range.m_low, sizeof(float));
        stream->ReadBytes(&m_levels[i].m_range.m_high, sizeof(float));
        stream->ReadBytes(&m_levels[i].m_type, sizeof(PrimitiveType));
        stream->ReadBytes(&m_levels[i].m_numIndices, sizeof(unsigned short));
        stream->ReadBytes(&m_levels[i].m_firstVertex, sizeof(unsigned short));
        stream->ReadBytes(&m_levels[i].m_numVertices, sizeof(unsigned short));
        Level& level = m_levels[i];
        level.m_indexBuffer = DirectX::StaticIB::Load(stream, &m_levels[i].m_firstIndex, &m_levels[i].m_numIndicesInBuffer, 8, 1);
    }
}
}
// A copy of the function in the class of the buffer.
// INLINE: 00574ce0 ?Release@StaticIB@DirectX@@QAEHXZ
