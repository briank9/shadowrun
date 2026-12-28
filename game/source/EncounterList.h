// The encounters of a mission that stand in a file of their own.
#pragma once

#include "Encounter.h"
#include "GaiaHeap.h"
#include "ObjectHandle.h"

namespace gaia
{
class EncounterList : public Node
{
public:
    typedef std::vector<ObjectHandle<Encounter>, GaiaAllocator<ObjectHandle<Encounter> > > Encounters;

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    EncounterList(ClassData* classData);
    virtual ~EncounterList();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    void Clear();
    Encounters& GetEncounters() { return m_encounters; }

    static NodeClassData* s_class;                                     // 0x01279c60

private:
    Encounters m_encounters;                                           // +0x0c
};
}
