// Goes through all objects with a name. Apart from NamedObjects.h because it brings <map> with it.
#pragma once

#include "HeapAllocator.h"                                             // has to come before <map>, it switches the checked iterators off
#include <map>
#include "NamedObjects.h"
#include "ObjectHandle.h"
#include "SharedString.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);

// Keeps the table locked as long as it exists. The name of the class is ours.
class NamedObjectIterator
{
public:
    typedef std::map<SharedWString, ObjectHandle<Adept::Receiver> > Map;

    NamedObjectIterator() {}
    // For NamedObjects::Start.
    explicit NamedObjectIterator(int) { m_objects = 0; }
    void Start(NamedObjects* objects)
    {
        m_objects = objects;
        EnterCriticalSection(objects->m_section);
        m_position = ((Map*)objects->m_names)->begin();
    }
    ~NamedObjectIterator()
    {
        void* section = m_objects->m_section;
        LeaveCriticalSection(section);
    }
    bool IsAtEnd() const { return m_position == GetMap().end(); }
    NamedObjectIterator& operator++()
    {
        ++m_position;
        return *this;
    }
    const ObjectHandle<Adept::Receiver>& GetObject() const { return m_position->second; }

private:
    Map& GetMap() const { return *(Map*)m_objects->m_names; }

    NamedObjects* m_objects;                                           // +0x00
    Map::iterator m_position;                                          // +0x04
};
