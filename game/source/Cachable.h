// The base class of everything that is loaded from a file once and then shared.
#pragma once

#include "Node.h"
#include "WaitingRequests.h"
#include "ResourceId.h"

namespace IO
{
class __declspec(novtable) Cachable : public Node
{
public:
    Cachable(ClassData* classData);                                    // 0x0049bb60
    virtual ~Cachable();                                               // 0x0049bbb0
    virtual void Load(Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0049b0e0
    virtual void Save(Stream* stream, ErrorList* errors);              // 0x0049ab80

    static void RegisterClass();                                       // also makes the cache
    static void UnregisterClass();

    const ResourceId& GetId() const { return m_id; }
    // Returns how many are left. The name is ours.
    long RemoveUser() { return InterlockedDecrement(&m_userCount); }

    static NodeClassData* s_class;                                     // 0x01277960

private:
    long       m_userCount;                                            // +0x0c  the name is a guess

protected:
    ResourceId m_id;                                                   // +0x10  of the file that it came from

private:
    WaitingRequests m_unknown18;                                          // +0x18
protected:
    WaitingRequests m_requests;                                           // +0x2c  what it needs itself and is still being loaded
};

// The file with the given number, loaded when it is not there yet. 0 when that fails. The name is ours.
Cachable* GetCachable(const ResourceId& id, ErrorList* errors);        // 0x0049d0f0
}
