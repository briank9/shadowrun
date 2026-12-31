// Buffers on the graphics card. The names of the classes come from the exe, those of functions and members are ours.
#pragma once

#include "DirectXRasterizer.h"
#include "GameMemory.h"

namespace IO { class Stream; }

union SLIST_HEADER;
extern "C" __declspec(dllimport) void* __stdcall InterlockedPushEntrySList(SLIST_HEADER* list, void* entry);

namespace DirectX
{
class DeferredDeleteable;

// Things that nobody uses any more. The thread that draws deletes them.
struct UnusedResource
{
    // INLINE: 004d3060 ??1UnusedResource@DirectX@@QAE@XZ
    ~UnusedResource();

    void*               m_next;
    DeferredDeleteable* m_resource;
};
extern SLIST_HEADER g_unusedResources;                                 // 0x01279670
__forceinline void DeleteLater(DeferredDeleteable* resource)
{
    UnusedResource* entry = new UnusedResource;
    entry->m_resource = resource;
    InterlockedPushEntrySList(&g_unusedResources, entry);
}

// Things that may only be deleted by the thread that draws.
class DeferredDeleteable
{
public:
    // INLINE: 00536650 ??1DeferredDeleteable@DirectX@@UAE@XZ
    // INLINE: 00536660 ??_GDeferredDeleteable@DirectX@@UAEPAXI@Z
    virtual ~DeferredDeleteable() {}
};
inline UnusedResource::~UnusedResource() { delete m_resource; }

// How a buffer is opened for writing.
enum LockFlags
{
    kLockForReading = 0x10,
    kLockNormal     = 0x800,
    kLockAppend     = 0x1800,                                          // the part was not used yet
    kLockDiscard    = 0x2800                                           // everything in the buffer is given up
};

// Corner points.
class StaticVB : public DeferredDeleteable
{
public:
    StaticVB(unsigned short numVertices, unsigned char vertexSize);    // 0x00538aa0  nothing on the graphics card yet
    StaticVB(unsigned short numVertices, unsigned char vertexSize, unsigned long usage, int pool);   // 0x00538ad0
    StaticVB(IO::Stream* stream, unsigned short numVertices, unsigned char vertexSize, unsigned long usage, int pool);   // 0x00538b60
    virtual ~StaticVB();                                               // 0x00538c00
    virtual void Unlock();                                             // 0x00538a90

    // The first and the last one also open it for writing.
    static StaticVB* Create(void** data, unsigned short* first, unsigned short numVertices, unsigned char vertexSize,
                            unsigned long usage, int pool);            // 0x00538f60
    static StaticVB* CreateFromStream(IO::Stream* stream, unsigned short numVertices, unsigned char vertexSize,
                                      unsigned long usage, int pool);  // 0x00538c70
    static StaticVB* CreateEmpty(unsigned numVertices, unsigned vertexSize);   // 0x00538cd0
    static StaticVB* Load(IO::Stream* stream, unsigned short* first, unsigned short* numVertices, unsigned long usage, int pool);   // 0x00538e10
    void Save(IO::Stream* stream, unsigned short first, unsigned short count);   // 0x00538ee0

    // Fills one that CreateEmpty made.
    void Load(IO::Stream* stream, unsigned long usage, int pool);      // 0x00538a50
    // Opens the next part that is not used yet.
    void* Append(unsigned short* first, unsigned short count, unsigned long flags);   // 0x00538d40
    void* Lock(unsigned short first, unsigned short count, unsigned long flags);   // 0x00538da0

    // One user less. The last one puts the buffer on the list of those that are deleted later. Returns how many users are left.
    // INLINE: 00531f40 ?Release@StaticVB@DirectX@@QAEHXZ
    int Release()
    {
        if (--m_userCount == 0)
        {
            DeleteLater(this);
            return 0;
        }
        return m_userCount;
    }

    Buffer*        m_buffer;                                           // +0x04
    int            m_userCount;                                        // +0x08
    unsigned short m_numVertices;                                      // +0x0c
    unsigned short m_numUsed;                                          // +0x0e
    unsigned char  m_vertexSize;                                       // +0x10
};

// For a place that may be empty.
__forceinline void Release(StaticVB* buffer)
{
    if (buffer && --buffer->m_userCount == 0)
        DeleteLater(buffer);
}

// Corner points that are written anew all the time.
class DynamicVB : public StaticVB
{
public:
    DynamicVB(unsigned short numVertices, unsigned char vertexSize);   // 0x00538980
    virtual ~DynamicVB();                                              // 0x005389b0
    virtual void Unlock();                                             // 0x00538a10

    // Starts again at the front when it is full.
    void* Append(unsigned short* first, unsigned short count);         // 0x005389c0

    bool m_isLost;                                                     // +0x14  nothing in it is needed any more; the name is a guess
};

// The numbers of corner points, three for each triangle.
class StaticIB : public DeferredDeleteable
{
public:
    StaticIB(unsigned short numIndices, unsigned long usage, int pool);   // 0x00536690
    StaticIB(IO::Stream* stream, unsigned short numIndices, unsigned long usage, int pool);   // 0x00536730
    virtual ~StaticIB();                                               // 0x005367d0

    // The first one also opens it for writing.
    static StaticIB* Create(unsigned short** data, unsigned short* first, unsigned short numIndices, unsigned long usage, int pool);   // 0x005368e0
    static StaticIB* Load(IO::Stream* stream, unsigned short* first, unsigned short* count, int usage, int pool);   // 0x005369d0
    void Save(IO::Stream* stream, unsigned short first, unsigned short count);   // 0x00536ae0

    // Opens the next part that is not used yet.
    unsigned short* Append(unsigned short* first, unsigned short count);   // 0x00536840
    unsigned short* Lock(unsigned short first, unsigned short count);  // 0x005368a0
    void Unlock();                                                     // 0x00536640

    int Release()
    {
        if (--m_userCount == 0)
        {
            DeleteLater(this);
            return 0;
        }
        return m_userCount;
    }

    Buffer*        m_buffer;                                           // +0x04
    int            m_userCount;                                        // +0x08
    unsigned short m_numIndices;                                       // +0x0c
    unsigned long  m_usage;                                            // +0x10
    unsigned short m_numUsed;                                          // +0x14
};

// The same for numbers that are written anew all the time. The exe does not give the name away.
class DynamicIndexBuffer
{
public:
    explicit DynamicIndexBuffer(unsigned short numIndices);            // 0x00536510
    ~DynamicIndexBuffer();                                             // 0x00536560

    // Starts again at the front when it is full.
    unsigned short* Append(unsigned short count, unsigned short* first);   // 0x005365a0

private:
    Buffer*        m_buffer;                                           // +0x00
    int            m_userCount;                                        // +0x04
    unsigned short m_numIndices;                                       // +0x08
    unsigned short m_numUsed;                                          // +0x0a
    bool           m_isLost;                                           // +0x0c
};
extern int g_numIndexBuffers;                                          // 0x01279838
}
