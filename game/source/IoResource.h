// A file from the packages of the game, and the job that loads one in the background.
#pragma once

#include "DynamicStream.h"

class NodeReferenceBase;

namespace IO
{
class Resource : public Stream
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_ioHeapReference.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    // The last two arguments are not understood.
    Resource(const ResourceId& id, int unknown1, int unknown2);        // 0x00489c90
    Resource(const char* name, int unknown1, int unknown2);            // 0x00489e20
    virtual ~Resource();                                               // 0x00489820  closes the file

    int GetPackage() const { return m_package; }
    const char* GetName() const { return m_name; }
    const ResourceId& GetId() const { return m_id; }
    // The names of these two are ours.
    bool IsFound() const { return m_isFound != 0; }
    unsigned GetNumBytes() const { return m_size; }
    bool HasData() const { return m_isFound != 0 && GetNumBytes() > 0; }
    // Puts new data into the package in place of the old.
    void Replace(Stream* data);                                        // 0x00489700
    void Unknown004899c0(int unknown);                                 // 0x004899c0

    virtual const ResourceId& GetResourceId() const;                   // 0x004899b0
    virtual Stream* ReadBytes(void* data, int size);                      // 0x0048fbc0
    virtual Stream* WriteBytes(const void* data, int size);               // 0x0048fda0

private:
    int         m_unknown1C;                                           // +0x1c
    ResourceId  m_id;                                                  // +0x20
    const char* m_name;                                                // +0x28
    int m_isFound;                                                     // +0x2c  the name is a guess
    int m_unknown30;                                                   // +0x30
    int m_package;                                                     // +0x34  the name is a guess
};

struct LoadRequest
{
    // For an object of the cache: the reference that waits for it.
    NodeReferenceBase* GetReference() const { return (NodeReferenceBase*)m_context2; }

    int     m_unknown00;                                               // +0x00
    int     m_number;                                                  // +0x04  of its entry in a table of all requests
    Stream* m_stream;                                                  // +0x08  what was loaded
    int     m_unknown0C;                                               // +0x0c
    void*   m_context;                                                 // +0x10  whatever the one who asked wants to have back
    int     m_unknown14;                                               // +0x14  another value of the one who asked
    int     m_unknown18;                                               // +0x18
    void*   m_context2;                                                // +0x1c  one more of these
};

// What a function gets that runs after the loading.
struct FinishedRequest
{
    void Release();                                                    // 0x00489100  deletes the stream

    LoadRequest* m_request;                                            // +0x00
};
}
