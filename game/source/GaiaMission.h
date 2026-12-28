// The mission and its cut scenes as the AI sees them. Only what the files here use so far.
#pragma once

#include "AdeptMission.h"
#include "GaiaHeap.h"

namespace gaia
{
class AreaOfOperation;
class MissCineCoreAI;

class gaiaCinema : public Adept::Cinema
{
public:
    // The group of all AI objects of the cut scene.
    // INLINE: 005a93d0 ?GetCoreAI@gaiaCinema@gaia@@QBEABV?$ObjectHandle@VMissCineCoreAI@gaia@@@@XZ
    const ObjectHandle<MissCineCoreAI>& GetCoreAI() const { return m_coreAI; }

private:
    char                         m_unknown2C[0xc];                     // +0x2c
    ObjectHandle<MissCineCoreAI> m_coreAI;                             // +0x38
};

class gaiaMission : public Adept::Mission
{
public:
    typedef std::vector<ObjectHandle<AreaOfOperation>, GaiaAllocator<ObjectHandle<AreaOfOperation> > > Areas;

    const Areas& GetAreas() const { return m_areas; }
    // The area of the kind that contains the place or is near enough.
    AreaOfOperation* FindAreaAt(const Vec3& place, float distance, int kind);   // 0x0058ceb0
    // The group of all AI objects of the mission.
    // INLINE: 005a93c0 ?GetCoreAI@gaiaMission@gaia@@QBEABV?$ObjectHandle@VMissCineCoreAI@gaia@@@@XZ
    const ObjectHandle<MissCineCoreAI>& GetCoreAI() const { return m_coreAI; }

private:
    char                         m_unknown70[0x60];                    // +0x70
    Areas                        m_areas;                              // +0xd0
    char                         m_unknownE0[0x90];                    // +0xe0
    ObjectHandle<MissCineCoreAI> m_coreAI;                             // +0x170
};
}
