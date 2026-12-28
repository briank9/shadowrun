// Buffers on the graphics card. The names of the classes come from the exe. Only what the files here use; the merge should
// join it with the real headers.
#pragma once

#include "GameMemory.h"

namespace IO { class Stream; }

union SLIST_HEADER;
extern "C" __declspec(dllimport) void* __stdcall InterlockedPushEntrySList(SLIST_HEADER* list, void* entry);

namespace DirectX
{
class StaticBuffer;
struct VertexFormat;
class VertexLayout;

// Buffers that nobody uses any more. The thread that draws deletes them.
struct UnusedBuffer
{
    void*         m_next;
    StaticBuffer* m_buffer;
};
extern SLIST_HEADER g_unusedBuffers;                                   // 0x01279670

class StaticBuffer
{
public:
    virtual ~StaticBuffer();

    void Release()
    {
        if (--m_userCount == 0)
        {
            UnusedBuffer* entry = new UnusedBuffer;
            entry->m_buffer = this;
            InterlockedPushEntrySList(&g_unusedBuffers, entry);
        }
    }

    void* m_buffer;                                                    // +0x04  the object of Direct3D
    int   m_userCount;                                                 // +0x08
    int   m_size;                                                      // +0x0c
};

// Corner points.
class StaticVB : public StaticBuffer
{
public:
    static StaticVB* CreateEmpty(unsigned numVertices, unsigned vertexSize);   // 0x00538cd0
    void Load(IO::Stream* stream, unsigned unknown1, bool unknown2);   // 0x00538a50

    unsigned char m_vertexSize;                                        // +0x10
};

// The numbers of corner points, three for each triangle.
class StaticIB : public StaticBuffer
{
public:
    static StaticIB* Load(IO::Stream* stream, unsigned short* first, unsigned short* count, int unknown1, int unknown2);   // 0x005369d0
    void Save(IO::Stream* stream, unsigned short first, unsigned short count);   // 0x00536ae0
};

// The part of the picture that is drawn into. Direct3D wants it in this form.
struct Viewport
{
    unsigned m_x, m_y;                                                 // +0x00
    unsigned m_width, m_height;                                        // +0x08
    float    m_minDepth, m_maxDepth;                                   // +0x10
};

// The graphics card. Only what the files here use; names are ours.
class Device
{
public:
    virtual void Vf00(); virtual void Vf01(); virtual void Vf02(); virtual void Vf03(); virtual void Vf04();
    virtual void Vf05(); virtual void Vf06(); virtual void Vf07(); virtual void Vf08(); virtual void Vf09();
    virtual void Vf0A(); virtual void Vf0B(); virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E();
    virtual void Vf0F(); virtual void Vf10(); virtual void Vf11(); virtual void Vf12(); virtual void Vf13();
    virtual void Vf14(); virtual void Vf15(); virtual void Vf16(); virtual void Vf17(); virtual void Vf18();
    virtual void Vf19(); virtual void Vf1A(); virtual void Vf1B(); virtual void Vf1C(); virtual void Vf1D();
    virtual void Vf1E(); virtual void Vf1F(); virtual void Vf20(); virtual void Vf21(); virtual void Vf22();
    virtual void Vf23(); virtual void SetIndexBuffer(void* buffer, int firstVertex);          // +0x90
    virtual void Vf25(); virtual void SetVertexBuffer(int slot, void* buffer, int vertexSize); 
    // The first argument is the type of the shapes. The last one is their number for the first and the second function.
    virtual void DrawVertices(int type, int firstVertex, int count);
    virtual void DrawTriangles(int type, int firstVertex, int numVertices, int firstIndex, int count);
    virtual void DrawFromMemory(int type, unsigned count, const void* vertices, int vertexSize);
    // Gives out memory for corner points, which are drawn at the end.
    virtual void BeginVertices(int type, int count, int vertexSize, void** memory); virtual void EndVertices();
    virtual void Vf2C(int unknown1, int unknown2, int unknown3); virtual void Vf2D(int unknown1, int unknown2, int unknown3, int unknown4);
    virtual void SetRenderState(int state, int value); virtual void Vf2F(); virtual void Vf30(); virtual void Vf31();
    virtual void Vf32(); virtual void SetTexture(int place, void* texture); virtual void Vf34(); virtual void Vf35(); virtual void Vf36();
    virtual void Vf37(); virtual void Vf38(); virtual void Vf39(); virtual void Vf3A(); virtual void Vf3B();
    virtual void Vf3C(); virtual void Vf3D(); virtual void Vf3E(); virtual void Vf3F(); virtual void Vf40();
    virtual void Vf41(); virtual void Vf42(); virtual void Vf43(); virtual void Vf44(); virtual void Vf45();
    virtual void Vf46(); virtual void Vf47(); virtual void Vf48();
    virtual void CreateVertexLayout(VertexFormat* format, VertexLayout** layout); virtual void Vf4A();
    virtual void SetVertexLayout(VertexLayout* layout);                  // +0x12c, the name is a guess
    virtual void Vf4C(); virtual void Vf4D(); virtual void Vf4E(); virtual void Vf4F(); virtual void Vf50();
    virtual void Vf51(); virtual void Vf52(); virtual void Vf53(); virtual void Vf54();
    virtual void GetViewport(Viewport* viewport);                        // +0x154
};
extern Device* g_device;                                               // 0x0127967c
}
