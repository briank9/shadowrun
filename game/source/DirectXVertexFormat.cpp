// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXVertexFormat.cpp - the name is ours, the exe does not give the original one away.
// Where each value of a corner point stands. The two functions are at 0x00510c40 and 0x00510d70 in the exe, among those of the decals.
#include "DirectXVertexLayout.h"

extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* to, unsigned size, const void* from, unsigned count);

// The exe has a copy of these.
// INLINE: 00510230 ?GetSize@?$Array@UVertexElement@DirectX@@@@QBEHXZ
// INLINE: 00510240 ??0?$Array@UVertexElement@DirectX@@@@QAE@XZ
// INLINE: 005102f0 ??1?$Array@UVertexElement@DirectX@@@@QAE@XZ
// INLINE: 00510310 ?GetData@?$Array@UVertexElement@DirectX@@@@QAEPAUVertexElement@DirectX@@XZ
// INLINE: 00510320 ?GetNumBytes@?$Array@UVertexElement@DirectX@@@@QBEHXZ
// INLINE: 00510340 ?Resize@?$Array@UVertexElement@DirectX@@@@QAEXH@Z
// INLINE: 00510510 ??1VertexFormat@DirectX@@QAE@XZ
// INLINE: 00510a10 ??0VertexFormat@DirectX@@QAE@XZ
// INSTANTIATE: template class Array<DirectX::VertexElement>;

namespace DirectX
{
// Copies a list of elements.
// FUNCTION: 00510c40 ?Assign@VertexFormat@DirectX@@QAEXPBUVertexElement@2@I@Z
void VertexFormat::Assign(const VertexElement* elements, unsigned count)
{
    Clear();
    m_elements.Resize(count);
    memcpy_s(m_elements.GetData(), m_elements.GetNumBytes(), elements, count * sizeof(VertexElement));
}

// FUNCTION: 00510d70 ?GetVertexSize@VertexLayout@DirectX@@QAEHXZ
int VertexLayout::GetVertexSize()
{
    VertexFormat format;
    GetFormat(&format);
    return format.GetSize();
}
}
