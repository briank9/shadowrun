// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXVertexBuffer.cpp - the name is ours, the exe does not give the original one away.
// The buffers for corner points, at 0x00538980-0x00538fdf in the exe.
#include "DirectXBuffers.h"
#include "Stream.h"

namespace DirectX
{
enum { kDynamicUsage = 0x208 };                                        // changes often and is never read

// Creates a vertex buffer that is filled anew while drawing.
// FUNCTION: 00538980 ??0DynamicVB@DirectX@@QAE@GE@Z
DynamicVB::DynamicVB(unsigned short numVertices, unsigned char vertexSize) : StaticVB(numVertices, vertexSize, kDynamicUsage, 0)
{
    m_isLost = true;
}

// FUNCTION: 005389b0 ??1DynamicVB@DirectX@@UAE@XZ
// FUNCTION: 00538a20 ??_GDynamicVB@DirectX@@UAEPAXI@Z
DynamicVB::~DynamicVB() {}

// Locks the next part of a vertex or index buffer for writing; starts again at the beginning, with the old content thrown away, when
// it is full.
// FUNCTION: 005389c0 ?Append@DynamicVB@DirectX@@QAEPAXPAGG@Z
void* DynamicVB::Append(unsigned short* first, unsigned short count)
{
    unsigned long flags = kLockAppend;
    if (m_isLost || m_numUsed + count >= m_numVertices)
    {
        m_isLost = false;
        m_numUsed = 0;
        flags = kLockDiscard;
    }
    return StaticVB::Append(first, count, flags);
}

// Ends the writing into the locked part, so that the graphics card may read it.
// FUNCTION: 00538a10 ?Unlock@DynamicVB@DirectX@@UAEXXZ
void DynamicVB::Unlock() { m_buffer->Unlock(); }

// Creates a buffer on the graphics card with the size of the object and fills it with data from a file.
// FUNCTION: 00538a50 ?Load@StaticVB@DirectX@@QAEXPAVStream@IO@@KH@Z
void StaticVB::Load(IO::Stream* stream, unsigned long usage, int pool)
{
    g_rasterizer->LoadVertexBuffer(stream, m_vertexSize * m_numVertices, usage, pool, &m_buffer);
}

// Ends the writing that Lock began, so that the graphics card may read the vertices again.
// FUNCTION: 00538a90 ?Unlock@StaticVB@DirectX@@UAEXXZ
void StaticVB::Unlock() { m_buffer->Unlock(); }

// Creates an empty vertex buffer object for a number of vertices of one size.
// FUNCTION: 00538aa0 ??0StaticVB@DirectX@@QAE@GE@Z
StaticVB::StaticVB(unsigned short numVertices, unsigned char vertexSize)
{
    m_buffer = 0;
    m_userCount = 1;
    m_numVertices = numVertices;
    m_numUsed = 0;
    m_vertexSize = vertexSize;
}

// FUNCTION: 00538ad0 ??0StaticVB@DirectX@@QAE@GEKH@Z
StaticVB::StaticVB(unsigned short numVertices, unsigned char vertexSize, unsigned long usage, int pool)
{
    m_buffer = 0;
    m_numVertices = numVertices;
    m_userCount = 1;
    m_numUsed = 0;
    m_vertexSize = vertexSize;
    g_rasterizer->CreateVertexBuffer(numVertices * vertexSize, usage, pool, &m_buffer);
}

// FUNCTION: 00538b60 ??0StaticVB@DirectX@@QAE@PAVStream@IO@@GEKH@Z
StaticVB::StaticVB(IO::Stream* stream, unsigned short numVertices, unsigned char vertexSize, unsigned long usage, int pool)
{
    m_buffer = 0;
    m_numVertices = numVertices;
    m_userCount = 1;
    m_numUsed = 0;
    m_vertexSize = vertexSize;
    g_rasterizer->LoadVertexBuffer(stream, numVertices * vertexSize, usage, pool, &m_buffer);
}

// FUNCTION: 00538c00 ??1StaticVB@DirectX@@UAE@XZ
// FUNCTION: 00538de0 ??_GStaticVB@DirectX@@UAEPAXI@Z
StaticVB::~StaticVB()
{
    if (m_buffer)
        g_rasterizer->ReleaseVertexBuffer(m_buffer);
}

// Creates a fixed vertex buffer whose content comes from an open file.
// FUNCTION: 00538c70 ?CreateFromStream@StaticVB@DirectX@@SAPAV12@PAVStream@IO@@GEKH@Z
StaticVB* StaticVB::CreateFromStream(IO::Stream* stream, unsigned short numVertices, unsigned char vertexSize, unsigned long usage,
                                     int pool)
{
    return new (g_rasterizerHeapReference) StaticVB(stream, numVertices, vertexSize, usage, pool);
}

// Creates a fixed vertex buffer without memory on the graphics card.
// FUNCTION: 00538cd0 ?CreateEmpty@StaticVB@DirectX@@SAPAV12@II@Z
StaticVB* StaticVB::CreateEmpty(unsigned numVertices, unsigned vertexSize) { return new (g_rasterizerHeapReference) StaticVB(numVertices, vertexSize); }

// Does not look whether there is room.
// FUNCTION: 00538d40 ?Append@StaticVB@DirectX@@QAEPAXPAGGK@Z
void* StaticVB::Append(unsigned short* first, unsigned short count, unsigned long flags)
{
    void* data = 0;
    m_buffer->Lock(m_numUsed * m_vertexSize, count * m_vertexSize, &data, flags);
    if (!data)
        return 0;
    *first = m_numUsed;
    m_numUsed += count;
    return data;
}

// Locks a part of the vertex buffer for writing (Direct3D Lock); the place is given as a vertex number.
// FUNCTION: 00538da0 ?Lock@StaticVB@DirectX@@QAEPAXGGK@Z
void* StaticVB::Lock(unsigned short first, unsigned short count, unsigned long flags)
{
    void* data = 0;
    m_buffer->Lock(first * m_vertexSize, count * m_vertexSize, &data, flags);
    return data;
}

// FUNCTION: 00538e10 ?Load@StaticVB@DirectX@@SAPAV12@PAVStream@IO@@PAG1KH@Z
StaticVB* StaticVB::Load(IO::Stream* stream, unsigned short* first, unsigned short* numVertices, unsigned long usage, int pool)
{
    unsigned char vertexSize;
    stream->ReadBytes(numVertices, sizeof(*numVertices))->ReadBytes(&vertexSize, sizeof(vertexSize));
    StaticVB* buffer = new (g_rasterizerHeapReference) StaticVB(*numVertices, vertexSize, usage, pool);
    if (buffer->m_buffer)
    {
        void* data = buffer->Append(first, *numVertices, kLockNormal);
        stream->ReadBytes(data, *numVertices * vertexSize);
        buffer->Unlock();
    }
    return buffer;
}

// FUNCTION: 00538ee0 ?Save@StaticVB@DirectX@@QAEXPAVStream@IO@@GG@Z
void StaticVB::Save(IO::Stream* stream, unsigned short first, unsigned short count)
{
    void* data;
    unsigned size = count * m_vertexSize;
    m_buffer->Lock(first * m_vertexSize, size, &data, kLockForReading);
    stream->WriteBytes(&count, sizeof(count))->WriteBytes(&m_vertexSize, sizeof(m_vertexSize));
    stream->WriteBytes(data, size);
    m_buffer->Unlock();
}

// Creates a fixed vertex buffer and opens it for writing.
// FUNCTION: 00538f60 ?Create@StaticVB@DirectX@@SAPAV12@PAPAXPAGGEKH@Z
StaticVB* StaticVB::Create(void** data, unsigned short* first, unsigned short numVertices, unsigned char vertexSize,
                           unsigned long usage, int pool)
{
    StaticVB* buffer = new (g_rasterizerHeapReference) StaticVB(numVertices, vertexSize, usage, pool);
    *data = buffer->Append(first, numVertices, kLockNormal);
    return buffer;
}
}
