// A squad: a group of characters in a platoon. It creates its members, and holds the areas and the places for them.
#pragma once

#include "AI.h"
#include "AreaOfOperation.h"
#include "Array.h"
#include "IntRange.h"
#include "MovePoint.h"
#include "TimedChance.h"

namespace sr { class srSquad; }

namespace gaia
{
class OrderFormAI;

class Squad : public AI
{
    friend class sr::srSquad;

public:
    typedef std::vector<int> Indices;

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Squad(ClassData* classData);
    virtual ~Squad();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void PrepareStep();
    virtual bool Update();
    virtual void FinishStep();
    virtual void Vf34();
    // INLINE: 005a7700 ?Vf3D@Squad@gaia@@UAE_NXZ
    virtual bool Vf3D() { return false; }
    // For all members.
    virtual void SetTeam(const TeamId& team);
    // INLINE: 005a7780 ?Vf41@Squad@gaia@@UAEXHH@Z
    virtual void Vf41(int unknown1, int unknown2) {}
    virtual void AddMember(AI* member);
    virtual float Vf57();
    // Before the first members have come to life, the number that is planned.
    virtual int CountAlive();
    virtual int CountPlanned();
    // INLINE: 005a7770 ?GetPlatoon@Squad@gaia@@UAEAAV?$ObjectHandle@VPlatoon@gaia@@@@XZ
    virtual ObjectHandle<Platoon>& GetPlatoon() { return m_ownPlatoon; }
    virtual void SelectGoals(bool isFirst);

    // A member of the platoon has died.
    virtual void Vf7E(AI* member);
    virtual void SpawnMember(bool isLeader);
    // The areas in which the members have to stay; see MoverAI::RebuildAreas.
    // INLINE: 005a7710 ?GetAreas@Squad@gaia@@UAEAAV?$ObjectList@VAreaOfOperation@gaia@@@@XZ
    virtual ObjectList<AreaOfOperation>& GetAreas() { return m_usesFirstGoals ? m_firstAreas : m_secondAreas; }
    // INLINE: 005a7730 ?GetMainAreas@Squad@gaia@@UAEAAV?$ObjectList@VAreaOfOperation@gaia@@@@XZ
    virtual ObjectList<AreaOfOperation>& GetMainAreas() { return m_usesFirstGoals ? m_firstMainAreas : m_secondMainAreas; }
    // INLINE: 005a7750 ?GetAlertAreas@Squad@gaia@@UAEAAV?$ObjectList@VAreaOfOperation@gaia@@@@XZ
    virtual ObjectList<AreaOfOperation>& GetAlertAreas() { return m_alertAreas; }
    // INLINE: 005a7760 ?GetArea@Squad@gaia@@UAEAAV?$ObjectHandle@VAreaOfOperation@gaia@@@@XZ
    virtual ObjectHandle<AreaOfOperation>& GetArea() { return m_area; }
    // Forgets the area; used when there is no way to it.
    // INLINE: 0080a750 ?ForgetArea@Squad@gaia@@QAEXXZ
    void ForgetArea() { m_area = 0; }

    // Takes the characters away, or kills them.
    void PassScriptOrder(bool isRemoved);
    // The squad gets new members up to the full number, no matter how many it had already.
    void MarkSquads();
    void SetEncounter(Encounter* encounter);
    void SetPlatoon(Platoon* platoon);
    // Looks up the areas that the script values name.
    void UpdateChildNames();
    // The characters go to the squad that is set as the next one.
    void MoveMembers();
    // The name of the squad and the number of the member in it. Not for the dead ones.
    SharedWString GetMemberName(AI* member);
    // A living member by the number at the end of the name.
    AI* FindMember(const SharedWString& name);
    bool HasLeader();
    // Those of the living members.
    Vec3 GetAveragePosition();
    Box GetBounds();
    // The states that members have when no other state wants to run. Blank for those that the members bring with them.
    const SharedWString& GetLowerDefaultName() const { return m_lowerDefaultName; }
    const SharedWString& GetUpperDefaultName() const { return m_upperDefaultName; }

    // The firing places, and who has reserved them.
    int CountFreeFiringPlaces(AI* character);
    void CollectFreeFiringPlaces(AI* character, Indices& indices);               // 0x005a7e00
    void TakeFiringPlace(AI* character, int index);
    bool IsFiringPlaceFree(AI* character, int index);
    void ReleaseFiringPlaces(AI* character);
    // INLINE: 00838890 ?GetFiringPlace@Squad@gaia@@QBEPAVMovePoint@2@H@Z
    MovePoint* GetFiringPlace(int index) const { return m_firingPlaces[index]; }
    void ReleaseGuardPlaces(AI* character);
    MovePoint* PickGuardPlace(AI* character);
    MovePoint* PickLookPlace(AI* character);
    // Takes the nearest place off the list of those that still have to be searched.
    bool TakeNearestPlace(const Vec3& position, Vec3& place);

    // INLINE: 005bda00 ?UsesFirstGoals@Squad@gaia@@QBE_NXZ
    bool UsesFirstGoals() const { return m_usesFirstGoals; }
    // INLINE: 005bda10 ?GetAreaVersion@Squad@gaia@@QBEHXZ
    int GetAreaVersion() const { return m_areaVersion; }
    // Lets the members know that the area has changed.
    // INLINE: 00844f50 ?BumpAreaVersion@Squad@gaia@@QAEXXZ
    void BumpAreaVersion() { m_areaVersion++; }
    // The points of the route that members patrol.
    // INLINE: 00802f90 ?GetRoutePoint@Squad@gaia@@QBEPAVMovePoint@2@H@Z
    MovePoint* GetRoutePoint(int index) const { return m_route[index]; }
    // INLINE: 00802fa0 ?GetRouteLength@Squad@gaia@@QBEHXZ
    int GetRouteLength() const { return m_route.size(); }

    static Adept::ReceiverClassData* s_class;                          // 0x01279cd4
    static bool s_isSpawningOff;                                       // 0x01279cd8  the name is a guess

private:
    typedef std::vector<MovePoint*, GaiaAllocator<MovePoint*> > MovePoints;
    typedef std::vector<ObjectHandle<AI>, GaiaAllocator<ObjectHandle<AI> > > Owners;
    typedef std::vector<ScriptValue, HeapAllocator<ScriptValue> > ScriptValues;

    void SpawnFirstMembers();                                          // 0x005a4160
    static bool OnMemberCreated(OrderFormAI* order, Adept::Entity* character, Squad* squad);

    ObjectList<AI>                m_spawned;                           // +0x178  all members that ever were
    IntRange                      m_size;                              // +0x188
    int                           m_spawnLimit;                        // +0x190  no more than these in all
    int                           m_refillLimit;                       // +0x194  new members come when no more than these are left
    int                           m_numSpawned;                        // +0x198
    SharedWString                 m_lowerDefaultName;                  // +0x19c
    SharedWString                 m_upperDefaultName;                  // +0x1a0
    int                           m_numOrdered;                        // +0x1a4  not finished yet
    ResourceId                    m_memberId;                          // +0x1a8
    ResourceId                    m_leaderId;                          // +0x1b0
    int                           m_unknown1B8;                        // +0x1b8
    Array<ObjectHandle<Node> >    m_spawnPlaces;                       // +0x1bc
    MovePoints                    m_route;                             // +0x1c4  the name is a guess
    MovePoints                    m_unknown1D4;                        // +0x1d4
    Vec3                          m_unknown1E4;                        // +0x1e4
    short                         m_unknown1F0;                        // +0x1f0
    bool                          m_unknown1F2;                        // +0x1f2
    Array<Vec3>                   m_searchPlaces;                      // +0x1f4
    float                         m_unknown1FC;                        // +0x1fc
    MovePoints                    m_firingPlaces;                      // +0x200
    MovePoints                    m_guardPlaces;                       // +0x210
    MovePoints                    m_lookPlaces;                        // +0x220
    TimedChance                   m_firingChance;                      // +0x230
    TimedChance                   m_guardChance;                       // +0x240
    TimedChance                   m_lookChance;                        // +0x250
    Owners                        m_firingPlaceOwners;                 // +0x260
    Owners                        m_guardPlaceOwners;                  // +0x270
    bool                          m_isRefillDue;                       // +0x280
    bool                          m_usesFirstGoals;                    // +0x281
    ScriptValue                   m_nextSquad;                         // +0x284
    bool                          m_hasLeader;                         // +0x2b0
    bool                          m_isFirstSpawnDue;                   // +0x2b1
    ObjectList<AreaOfOperation>   m_firstAreas;                        // +0x2b4
    ObjectList<AreaOfOperation>   m_secondAreas;                       // +0x2c4
    ScriptValues                  m_firstAreaNames;                    // +0x2d4
    ScriptValues                  m_secondAreaNames;                   // +0x2e4
    ObjectList<AreaOfOperation>   m_firstMainAreas;                    // +0x2f4
    ObjectList<AreaOfOperation>   m_secondMainAreas;                   // +0x304
    ScriptValues                  m_firstMainAreaNames;                // +0x314
    ScriptValues                  m_secondMainAreaNames;               // +0x324
    ScriptValues                  m_alertAreaNames;                    // +0x334
    ObjectList<AreaOfOperation>   m_alertAreas;                        // +0x344
    ObjectHandle<AreaOfOperation> m_area;                              // +0x354
    int                           m_areaVersion;                       // +0x358  counts the changes
    ObjectHandle<Platoon>         m_ownPlatoon;                        // +0x35c
    ObjectHandle<Encounter>       m_ownEncounter;                      // +0x360
};
}
