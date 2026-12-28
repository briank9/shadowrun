// An encounter: the largest group of AI characters. It has platoons, and areas of the map for them.
#pragma once

#include "AI.h"
#include "AreaOpFile.h"
#include "Platoon.h"
#include "SpawnPlaces.h"

namespace gaia
{
class Encounter : public AI
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Encounter(ClassData* classData);
    virtual ~Encounter();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void PrepareStep();
    virtual bool Update();
    virtual void FinishStep();
    // Also for all platoons.
    virtual void SetTeam(const TeamId& team);
    virtual void EnterStartStates();
    virtual void FinishStart();
    virtual void AddMember(AI* member);
    virtual void RemoveMember(AI* member);
    // INLINE: 0059c380 ?GetTeam@Encounter@gaia@@UAEABUTeamId@@XZ
    virtual const TeamId& GetTeam() { return m_team; }

    // INLINE: 0059c350 ?OnCharacterJoined@Encounter@gaia@@UAEXPAVAI@2@@Z
    virtual void OnCharacterJoined(AI* character) {}
    // INLINE: 0059c360 ?OnCharacterLeft@Encounter@gaia@@UAEXPAVAI@2@@Z
    virtual void OnCharacterLeft(AI* character) {}
    // INLINE: 0059c370 ?Vf80@Encounter@gaia@@UAE_NXZ
    virtual bool Vf80() { return false; }

    // Names in scripts: a path below this encounter, platoon\squad\number for a character; or first the name of any encounter.
    Adept::Receiver* FindByPath(const SharedWString& path);
    Adept::Receiver* FindByName(const SharedWString& name);
    // Where a new character of the team shall come to life.
    void FindSpawnPlace(const TeamId& team, Vec3& place, Angles& angles, const Array<ObjectHandle<Node> >& places, int unknown1,
                        int unknown2);
    Platoon* FindPlatoon(const SharedWString& name);
    // Puts the name of the encounter in front of the names of all that belongs to it.
    void UpdateChildNames();

    void PassScriptOrder(bool isRemoved);
    void MarkSquads();
    Vec3 GetAveragePosition();
    Box GetBounds();

    static Adept::ReceiverClassData* s_class;                          // 0x01279c64

private:
    SpawnPlaces*      m_spawnPlaces;                                   // +0x178
    TeamId            m_team;                                          // +0x17c
    AreaOpFile::Areas m_areas;                                         // +0x180
};
}
