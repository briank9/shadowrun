// The table of all objects with a name.
#pragma once

#include "GameMemory.h"

class SharedWString;
namespace Adept { class Receiver; }
class NamedObjectIterator;

// Only what the files here use. The name of the class is ours.
class NamedObjectIteratorByCall;

class NamedObjects
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_classDataHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    NamedObjects() throw();                                            // 0x004b82e0  stores itself in g_namedObjects
    ~NamedObjects();                                                   // 0x004b8380
    Adept::Receiver* Find(const SharedWString& name, bool unknown);   // 0x004b7160  0 when there is none
    void Remove(Adept::Receiver* object);                              // 0x004b7c10
    void Add(Adept::Receiver* object);                                 // 0x004b7f90
    void Start(NamedObjectIteratorByCall& i);                          // 0x005ca5b0  locks the table
    void Rename(Adept::Receiver* object, const SharedWString& name);   // 0x004b8060
    // Forgets all objects.
    void Clear();                                                      // 0x004b7d90
    // The iterator goes to the first one and locks the table.
    void Start(NamedObjectIterator& i);                                // 0x005ca5b0

private:
    friend class NamedObjectIterator;
    friend class NamedObjectIteratorByCall;

    int  m_names[3];                                                   // +0x00  a map from the names to the objects
    char m_section[0x18];                                              // +0x0c  CRITICAL_SECTION
    int  m_unknown24[5];                                               // +0x24  with a second table
};
extern NamedObjects* g_namedObjects;                                   // 0x01277b18
NamedObjects* GetNamedObjects();                                       // 0x0048df10
