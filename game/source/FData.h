// A file of the game that can exist in several languages. The class name comes from the exe, the other names are ours.
#pragma once

#include "Array.h"
#include "IoResource.h"
#include "Node.h"
#include "ResourceId.h"

namespace Adept
{
// Number 186, version 1.
class FData : public Node
{
public:
    enum { kNumLanguages = 11 };

    FData(ClassData* classData);                                       // 0x0052df30
    virtual ~FData();                                                  // 0x0052df70
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0052e1a0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0052e360

    int GetSize() const { return m_sizes[m_language]; }                // 0x0052df00
    ResourceId GetId() const { return m_ids[m_language]; }             // 0x0052df10

    // Each user opens and closes it. Both always return true. Open also gives out its size.
    bool Close();                                                      // 0x0052dce0
    bool Open(int* size);                                              // 0x0052dd30
    // Reads less at the end of the file.
    bool ReadBlock(void* data, unsigned long place, unsigned long size, unsigned long* numRead);   // 0x0052de50

    static void RegisterClass();                                       // 0x0052e070
    static void UnregisterClass();                                     // 0x0052dcb0
    static void* Create(HandlePool pool);                              // 0x0052e010

    static NodeClassData* s_class;                                     // 0x01279644

private:
    unsigned char     m_language;                                      // +0x0c  the present one, 0 when the file does not exist in it
    bool              m_isReadDirectly;                                // +0x0d  from the package, past the resources
    Array<ResourceId> m_ids;                                           // +0x10  one for each language
    Array<unsigned>   m_sizes;                                         // +0x18
    IO::Resource*     m_resource;                                      // +0x20  this one when it is not read directly
    void*             m_package;                                       // +0x24  the open file of the package
    void*             m_event;                                         // +0x28  nothing here waits for it
    int               m_placeInPackage;                                // +0x2c
    int               m_numUsers;                                      // +0x30
};
}
