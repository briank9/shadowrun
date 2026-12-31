// Where each value of a corner point stands. The class VertexLayout belongs to Direct3D; the names are ours.
#pragma once

#include "ArrayStream.h"

union SLIST_HEADER;
extern "C" __declspec(dllimport) void* __stdcall InterlockedPushEntrySList(SLIST_HEADER* list, void* entry);

namespace DirectX
{
// The engine and Direct3D have different numbers for the types of the values, such as three floats.
// How many bytes a value takes.
unsigned char GetVertexValueSize(int type);                            // 0x0052f710
int GetDirect3DValueType(int type);                                    // 0x005305d0
void GetVertexValueType(int& type, unsigned direct3DType);             // 0x00530710

// One value. Direct3D wants it in this form.
struct VertexElement
{
    // The entry that Direct3D wants behind the last one.
    bool IsEnd() const { return m_stream == 0xff && m_offset == 0 && m_type == 17 && m_method == 0 && m_usage == 0 && m_usageIndex == 0; }

    unsigned short m_stream;                                           // +0x00
    unsigned short m_offset;                                           // +0x02
    unsigned char  m_type;                                             // +0x04
    unsigned char  m_method;                                           // +0x05
    unsigned char  m_usage;                                            // +0x06
    unsigned char  m_usageIndex;                                       // +0x07
};
int operator==(const VertexElement& a, const VertexElement& b);        // 0x00530ab0
IO::Stream& ReadValue(IO::Stream& stream, VertexElement& value);       // 0x00530cf0
IO::Stream* WriteValue(IO::Stream* stream, const VertexElement& value);   // 0x00530d60

struct VertexFormat
{
    VertexFormat() {}

    void Assign(const VertexElement* elements, unsigned count);        // 0x00510c40
    // Forgets the elements.
    // INLINE: 005109d0 ?Clear@VertexFormat@DirectX@@QAEXXZ
    void Clear()
    {
        m_stream = 0xbaadfeed;
        m_offset = 0;
        m_elements.Clear();
    }
    // Adds a value behind the last one. usage: what it is good for, with its number in the upper half.
    void AddElement(unsigned usage, unsigned direct3DType);            // 0x00530c80
    // Of all values of a corner point.
    unsigned GetSize() const;                                          // 0x00530b50

    Array<VertexElement> m_elements;                                   // +0x00
    // Where the next value goes.
    unsigned m_stream;                                                 // +0x08
    unsigned m_offset;                                                 // +0x0c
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
    ~UnusedLayout();                                                   // 0x0052f6f0

    void*         m_next;
    VertexLayout* m_layout;
};
extern SLIST_HEADER g_unusedLayouts;                                   // 0x01279660
}
