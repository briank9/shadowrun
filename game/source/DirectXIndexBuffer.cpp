// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXIndexBuffer.cpp - the name is ours, the exe does not give the original one away.
// The buffers for the numbers of corner points, at 0x00536510-0x00536b3f in the exe.
#include "DirectXBuffers.h"
#include "Stream.h"

namespace DirectX
{
enum { kUShortIndex = 101 };                                           // the format of a number
enum { kDynamicUsage = 0x208 };                                        // changes often and is never read

int g_numIndexBuffers;

// Creates an index buffer that is filled anew while drawing.
// FUNCTION: 00536510 ??0DynamicIndexBuffer@DirectX@@QAE@G@Z
DynamicIndexBuffer::DynamicIndexBuffer(unsigned short numIndices)
{
    m_numIndices = numIndices;
    m_buffer = 0;
    m_userCount = 1;
    m_numUsed = 0;
    m_isLost = true;
    g_rasterizer->CreateIndexBuffer(numIndices * sizeof(unsigned short), kDynamicUsage, kUShortIndex, 0, &m_buffer);
    ++g_numIndexBuffers;
}

// Lets the rasterizer release the resource that this object holds and counts one down in a global counter.
// FUNCTION: 00536560 ??1DynamicIndexBuffer@DirectX@@QAE@XZ
DynamicIndexBuffer::~DynamicIndexBuffer()
{
    g_rasterizer->ReleaseIndexBuffer(m_buffer);
    --g_numIndexBuffers;
}

// Makes room for a number of indices in a buffer that is filled anew while drawing; starts from the front when it is full.
// FUNCTION: 005365a0 ?Append@DynamicIndexBuffer@DirectX@@QAEPAGGPAG@Z
unsigned short* DynamicIndexBuffer::Append(unsigned short count, unsigned short* first)
{
    unsigned long flags = kLockAppend;
    if (m_isLost || count + m_numUsed >= m_numIndices)
    {
        m_isLost = false;
        m_numUsed = 0;
        flags = kLockDiscard;
    }
    void* data;
    m_buffer->Lock(m_numUsed * sizeof(unsigned short), count * sizeof(unsigned short), &data, flags);
    *first = m_numUsed;
    m_numUsed += count;
    return (unsigned short*)data;
}

// Ends the writing that Lock began, so that the graphics card may read the indices again.
// FUNCTION: 00536640 ?Unlock@StaticIB@DirectX@@QAEXXZ
void StaticIB::Unlock() { m_buffer->Unlock(); }

// FUNCTION: 00536690 ??0StaticIB@DirectX@@QAE@GKH@Z
StaticIB::StaticIB(unsigned short numIndices, unsigned long usage, int pool)
{
    m_buffer = 0;
    m_numIndices = numIndices;
    m_userCount = 1;
    m_numUsed = 0;
    m_usage = usage;
    if (g_rasterizer->CreateIndexBuffer(numIndices * sizeof(unsigned short), usage, kUShortIndex, pool, &m_buffer) != 1)
        ++g_numIndexBuffers;
}

// FUNCTION: 00536730 ??0StaticIB@DirectX@@QAE@PAVStream@IO@@GKH@Z
StaticIB::StaticIB(IO::Stream* stream, unsigned short numIndices, unsigned long usage, int pool)
{
    m_buffer = 0;
    m_numIndices = numIndices;
    m_userCount = 1;
    m_numUsed = 0;
    m_usage = usage;
    g_rasterizer->LoadIndexBuffer(stream, numIndices * sizeof(unsigned short), usage, kUShortIndex, pool, &m_buffer);
    ++g_numIndexBuffers;
}

// FUNCTION: 005367d0 ??1StaticIB@DirectX@@UAE@XZ
// FUNCTION: 005369a0 ??_GStaticIB@DirectX@@UAEPAXI@Z
StaticIB::~StaticIB()
{
    if (m_buffer)
        g_rasterizer->ReleaseIndexBuffer(m_buffer);
    --g_numIndexBuffers;
}

// Does not look whether there is room.
// FUNCTION: 00536840 ?Append@StaticIB@DirectX@@QAEPAGPAGG@Z
unsigned short* StaticIB::Append(unsigned short* first, unsigned short count)
{
    *first = 0;
    void* data = 0;
    m_buffer->Lock(m_numUsed * sizeof(unsigned short), count * sizeof(unsigned short), &data, kLockNormal);
    *first = m_numUsed;
    m_numUsed += count;
    return (unsigned short*)data;
}

// Locks the vertex buffer for writing (Direct3D Lock).
// FUNCTION: 005368a0 ?Lock@StaticIB@DirectX@@QAEPAGGG@Z
unsigned short* StaticIB::Lock(unsigned short first, unsigned short count)
{
    void* data = 0;
    m_buffer->Lock(first * sizeof(unsigned short), count * sizeof(unsigned short), &data, kLockNormal);
    return (unsigned short*)data;
}

// Creates a fixed index buffer and opens it for writing.
// FUNCTION: 005368e0 ?Create@StaticIB@DirectX@@SAPAV12@PAPAGPAGGKH@Z
StaticIB* StaticIB::Create(unsigned short** data, unsigned short* first, unsigned short numIndices, unsigned long usage, int pool)
{
    StaticIB* buffer = new StaticIB(numIndices, usage, pool);
    *data = buffer->Append(first, numIndices);
    return buffer;
}

// The numbers are left out when there is no buffer on the graphics card.
// FUNCTION: 005369d0 ?Load@StaticIB@DirectX@@SAPAV12@PAVStream@IO@@PAG1HH@Z
StaticIB* StaticIB::Load(IO::Stream* stream, unsigned short* first, unsigned short* count, int usage, int pool)
{
    stream->ReadBytes(count, sizeof(*count));
    StaticIB* buffer = new StaticIB(*count, usage, pool);
    if (buffer->m_buffer)
    {
        void* data = buffer->Append(first, *count);
        stream->ReadBytes(data, *count * sizeof(unsigned short));
        buffer->Unlock();
    }
    else
    {
        stream->Skip(*count * sizeof(unsigned short));
    }
    return buffer;
}

// FUNCTION: 00536ae0 ?Save@StaticIB@DirectX@@QAEXPAVStream@IO@@GG@Z
void StaticIB::Save(IO::Stream* stream, unsigned short first, unsigned short count)
{
    void* data;
    unsigned size = count * sizeof(unsigned short);
    m_buffer->Lock(first * sizeof(unsigned short), size, &data, kLockForReading);
    stream->WriteBytes(&count, sizeof(count));
    stream->WriteBytes(data, size);
    m_buffer->Unlock();
}
}
