// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXVertexLayout.cpp - where each value of a corner point stands. The functions are at 0x005305d0-0x00530840 and
// 0x00530ab0-0x00530dc5 in the exe. The names are ours.
#include "DirectXRasterizer.h"
#include "DirectXVertexLayout.h"

// By the numbers of the engine.
static unsigned char s_valueSizes[] = { 4, 4, 4, 8, 12, 16, 4, 8, 4, 4, 4, 8, 8, 4, 8, 4, 4, 4, 8, 8, 12, 4, 4, 0 };   // 0x010f2a98

// FUNCTION: 0052f6f0 ??1UnusedLayout@DirectX@@QAE@XZ
DirectX::UnusedLayout::~UnusedLayout()
{
    DirectX::g_rasterizer->ReleaseVertexLayout(m_layout);
}

namespace DirectX
{
// FUNCTION: 0052f710 ?GetVertexValueSize@DirectX@@YAEH@Z
unsigned char GetVertexValueSize(int type) { return s_valueSizes[type]; }

// The number of Direct3D for a type of the engine. Several types of the engine give the same one.
// FUNCTION: 005305d0 ?GetDirect3DValueType@DirectX@@YAHH@Z
int GetDirect3DValueType(int type)
{
    switch (type)
    {
    case 2: return 0;
    case 3: return 1;
    case 5: return 3;
    case 0: return 4;
    case 1:
    case 21: return 5;
    case 6: return 6;
    case 7: return 7;
    case 8:
    case 9: return 8;
    case 10:
    case 22: return 9;
    case 11:
    case 12: return 10;
    case 13: return 11;
    case 14: return 12;
    case 15: return 13;
    case 16: return 14;
    case 17: return 15;
    case 18:
    case 19: return 16;
    case 23: return 17;
    default: return 2;
    }
}

// The other way around.
// FUNCTION: 00530710 ?GetVertexValueType@DirectX@@YAXAAHI@Z
void GetVertexValueType(int& type, unsigned direct3DType)
{
    switch (direct3DType)
    {
    case 0: type = 2; return;
    case 1: type = 3; return;
    case 2: type = 4; return;
    case 3: type = 5; return;
    case 4: type = 0; return;
    case 5: type = 1; return;
    case 6: type = 6; return;
    case 7: type = 7; return;
    case 8: type = 8; return;
    case 9: type = 10; return;
    case 10: type = 11; return;
    case 11: type = 13; return;
    case 12: type = 14; return;
    case 13: type = 15; return;
    case 14: type = 16; return;
    case 15: type = 17; return;
    case 16: type = 18; return;
    case 17: type = 23; return;
    default: type = 0; return;
    }
}

// FUNCTION: 00530ab0 ??8DirectX@@YAHABUVertexElement@0@0@Z
int operator==(const VertexElement& a, const VertexElement& b)
{
    return a.m_stream == b.m_stream && a.m_offset == b.m_offset && a.m_type == b.m_type && a.m_method == b.m_method && a.m_usage == b.m_usage &&
           a.m_usageIndex == b.m_usageIndex;
}

// FUNCTION: 00530b50 ?GetSize@VertexFormat@DirectX@@QBEIXZ
unsigned VertexFormat::GetSize() const
{
    unsigned size = 0;
    unsigned end = 0;                                                  // worked out for nothing
    for (int i = 0; i < m_elements.GetSize(); ++i)
    {
        const VertexElement& element = m_elements[i];
        if (!element.IsEnd())
        {
            int type;
            GetVertexValueType(type, element.m_type);
            unsigned valueSize = s_valueSizes[type];
            if (element.m_offset + valueSize > end)
                end = element.m_offset + valueSize;
            size += valueSize;
        }
    }
    return size;
}

// Puts a value behind the last one and moves the place for the next one on by its size.
// FUNCTION: 00530c80 ?AddElement@VertexFormat@DirectX@@QAEXII@Z
// INLINE: 00530bd0 ?Append@?$Array@UVertexElement@DirectX@@@@QAEXABUVertexElement@DirectX@@@Z
void VertexFormat::AddElement(unsigned usage, unsigned direct3DType)
{
    int type;
    GetVertexValueType(type, direct3DType);
    VertexElement element;
    element.m_stream = (unsigned short)m_stream;
    element.m_offset = (unsigned short)m_offset;
    element.m_usage = (unsigned char)usage;
    element.m_usageIndex = (unsigned char)(usage >> 16);
    element.m_type = (unsigned char)direct3DType;
    element.m_method = 0;
    m_elements.Append(element);
    m_offset += s_valueSizes[type];
}

// FUNCTION: 00530cf0 ?ReadValue@DirectX@@YAAAVStream@IO@@AAV23@AAUVertexElement@1@@Z
IO::Stream& ReadValue(IO::Stream& stream, VertexElement& value)
{
    stream.ReadBytes(&value.m_stream, sizeof(value.m_stream))->ReadBytes(&value.m_offset, sizeof(value.m_offset));
    stream.ReadBytes(&value.m_type, sizeof(value.m_type));
    stream.ReadBytes(&value.m_method, sizeof(value.m_method))->ReadBytes(&value.m_usage, sizeof(value.m_usage))->ReadBytes(&value.m_usageIndex, sizeof(value.m_usageIndex));
    return stream;
}

// FUNCTION: 00530d60 ?WriteValue@DirectX@@YAPAVStream@IO@@PAV23@ABUVertexElement@1@@Z
IO::Stream* WriteValue(IO::Stream* stream, const VertexElement& value)
{
    stream->WriteBytes(&value.m_stream, sizeof(value.m_stream))->WriteBytes(&value.m_offset, sizeof(value.m_offset));
    stream->WriteBytes(&value.m_type, sizeof(value.m_type));
    stream->WriteBytes(&value.m_method, sizeof(value.m_method))->WriteBytes(&value.m_usage, sizeof(value.m_usage))->WriteBytes(&value.m_usageIndex, sizeof(value.m_usageIndex));
    return stream;
}
}
