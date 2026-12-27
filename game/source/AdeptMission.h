// A mission and its cut scenes. Only what the files here use so far.
#pragma once

#include "Node.h"
#include "ObjectHandle.h"
#include "ObjectList.h"

namespace gaia { class MissCineCoreAI; }

namespace Adept
{
class Receiver;

class Cinema : public Node
{
public:
    // Arguments and results of these are only filled in where the files here use them.
    virtual void LoadObjects() = 0;
    virtual void UnloadObjects() = 0;
    virtual void AddObject(Receiver* object);                          // 0x0051b750
    virtual void RemoveObject(Receiver* object);                       // 0x0051b5a0
    virtual bool Contains(Receiver* object);                           // 0x0051b3a0

    // The group of all AI objects of the cut scene.
    // INLINE: 005a93d0 ?GetCoreAI@Cinema@Adept@@QBEABV?$ObjectHandle@VMissCineCoreAI@gaia@@@@XZ
    const ObjectHandle<gaia::MissCineCoreAI>& GetCoreAI() const { return m_coreAI; }

private:
    char                               m_unknown0C[0x2c];              // +0x0c
    ObjectHandle<gaia::MissCineCoreAI> m_coreAI;                       // +0x38
};

class Mission : public Node
{
public:
    Cinema* FindCinema(Receiver* object);                              // 0x0051c430  the one in which the object takes part
    // The group of all AI objects of the mission.
    // INLINE: 005a93c0 ?GetCoreAI@Mission@Adept@@QBEABV?$ObjectHandle@VMissCineCoreAI@gaia@@@@XZ
    const ObjectHandle<gaia::MissCineCoreAI>& GetCoreAI() const { return m_coreAI; }

private:
    char                               m_unknown0C[0x24];              // +0x0c
    ObjectList<Cinema>                 m_cinemas;                      // +0x30  those that are running
    char                               m_unknown40[0x130];             // +0x40
    ObjectHandle<gaia::MissCineCoreAI> m_coreAI;                       // +0x170
};
}
extern Adept::Mission* g_mission;                                      // 0x01279348
