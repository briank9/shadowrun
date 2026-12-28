// A mission with its script, its areas, the encounters and the triggers.
#pragma once

#include "AdeptMission.h"
#include "AreaOfOperation.h"
#include "GaiaCinema.h"
#include "GaiaHeap.h"
#include "ObjectList.h"

namespace gaia
{
class AICache;
class CSoundArea;
class MissCineCoreAI;
class Trigger;

class gaiaMission : public Adept::Mission
{
public:
    typedef AreaOfOperation::Areas Areas;
    typedef std::vector<ResourceId, GaiaAllocator<ResourceId> > ResourceIds;

    enum { kNumAreaKinds = 8, kAreaKindTone = 6, kAreaKindSound = 7, kAreaKindAll = 9 };

    static void RegisterClass();
    static void UnregisterClass();

    gaiaMission(ClassData* classData);
    virtual ~gaiaMission();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Update();
    // Also loads the map of the AI.
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
    virtual void LoadScript();
    // The three parts of a step of the AI. The first one also loads triggers, cut scenes and encounters once.
    virtual void PrepareStep();
    virtual void RunStep();
    virtual void FinishStep();

    // 0 when there is no such area or it is gone.
    AreaOfOperation* GetArea(int i, int kind);
    // The number of all areas of the kind when the area is not among them.
    int GetAreaIndex(AreaOfOperation* area, int kind);
    const Areas& GetAreas() const { return m_areas[0]; }
    const Areas& GetAreas(int kind) const { return m_areas[kind]; }
    // The area of the kind that contains the place or is near enough.
    AreaOfOperation* FindAreaAt(const Vec3& place, float distance, int kind);
    void CollectAreasAt(const Vec3& place, ObjectList<AreaOfOperation>& areas, float distance, int kind);
    // The group of all AI objects of the mission.
    // INLINE: 005a93c0 ?GetCoreAI@gaiaMission@gaia@@QBEABV?$ObjectHandle@VMissCineCoreAI@gaia@@@@XZ
    const ObjectHandle<MissCineCoreAI>& GetCoreAI() const { return m_coreAI; }

    AICache* GetCache() const { return m_cache; }

    static NodeClassData* s_class;                                     // 0x01279c38

protected:
    // An object that the AI keeps spare, and how many of it.
    struct SpareObject
    {
        SpareObject() {}
        SpareObject(ResourceId id, int count) : m_id(id), m_count(count) {}

        ResourceId m_id;                                               // +0x00
        int        m_count;                                            // +0x08
    };
    typedef std::vector<SpareObject, GaiaAllocator<SpareObject> > SpareObjects;

    void LoadEncounters();
    void LoadTriggers();
    void NameTriggers();

    SpareObjects                 m_spareObjects;                       // +0x70
    AICache*                     m_cache;                              // +0x80
    int                          m_unknown84;                          // +0x84
    int                          m_unknown88;                          // +0x88  equal to the one before in older files
    bool                         m_unknown8C;                          // +0x8c
    ObjectList<Trigger>          m_triggers;                           // +0x90
    ObjectList<Trigger>          m_unknownA0;                          // +0xa0  nothing here uses it, the type is a guess
    ResourceIds                  m_triggerListIds;                     // +0xb0
    ResourceIds                  m_areaFileIds;                        // +0xc0
    Areas                        m_areas[kNumAreaKinds];               // +0xd0
    CSoundArea*                  m_soundArea;                          // +0x150
    ResourceIds                  m_encounterFiles;                     // +0x154
    ResourceId                   m_script;                             // +0x168
    ObjectHandle<MissCineCoreAI> m_coreAI;                             // +0x170
    bool                         m_isLoaded;                           // +0x174  triggers, cut scenes and encounters
};
}
