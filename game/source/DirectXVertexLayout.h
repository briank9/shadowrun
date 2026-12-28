// Where each value of a corner point stands. The class VertexLayout belongs to Direct3D; the names are ours.
#pragma once

#include "ArrayStream.h"

union SLIST_HEADER;
extern "C" __declspec(dllimport) void* __stdcall InterlockedPushEntrySList(SLIST_HEADER* list, void* entry);

namespace DirectX
{
// One value. Direct3D wants it in this form.
struct VertexElement
{
    unsigned short m_stream;                                           // +0x00
    unsigned short m_offset;                                           // +0x02
    unsigned char  m_type;                                             // +0x04
    unsigned char  m_method;                                           // +0x05
    unsigned char  m_usage;                                            // +0x06
    unsigned char  m_usageIndex;                                       // +0x07
};
IO::Stream* WriteValue(IO::Stream* stream, const VertexElement& value);   // 0x00530d60

struct VertexFormat
{
    VertexFormat() {}

    void Assign(const VertexElement* elements, unsigned count);        // 0x00510c40

    Array<VertexElement> m_elements;                                   // +0x00
    int m_unknown08[2];                                                // +0x08
};

// The first five functions are those of Direct3D.
class VertexLayout
{
public:
    virtual int __stdcall QueryInterface(const void* id, void** object);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual int __stdcall GetDevice(void** device);
    virtual int __stdcall GetDeclaration(VertexElement* elements, unsigned* count);

    // INLINE: 00510d20 ?GetFormat@VertexLayout@DirectX@@QAEHPAUVertexFormat@2@@Z
    int GetFormat(VertexFormat* format)
    {
        VertexElement elements[256];
        unsigned count = 256;
        int result = GetDeclaration(elements, &count);
        format->Assign(elements, count);
        return result;
    }
    int GetVertexSize();                                               // 0x00510d70
};

// Layouts that nobody uses any more. The thread that draws deletes them.
struct UnusedLayout
{
    UnusedLayout(VertexLayout* layout) : m_layout(layout) {}

    void*         m_next;
    VertexLayout* m_layout;
};
extern SLIST_HEADER g_unusedLayouts;                                   // 0x01279660
}
