// A squad of Shadowrun bots: chooses a common target, manages guard and defend places, applies squad order weights,
// and binds newly spawned characters to bot players. The class name srSquad comes from the exe; most method and member names are ours.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "AIMap.h"
#include "Array.h"
#include "DisplayString.h"
#include "HeapAllocator.h"
#include "ObjectHandle.h"
#include "ObjectList.h"
#include "ResourceId.h"
#include "Squad.h"

namespace sr
{
class srAI;

class srSquad : public gaia::Squad
{
public:
    // The order that the squad follows.
    enum
    {
        kOrderGetArtifact = 1,
        kOrderFight = 2,
        kOrderCarryArtifact = 3,
        kOrderHoldPlaces = 4
    };

    static void RegisterClass();                                       // 0x0084ba10
    static void UnregisterClass();                                     // 0x00848190
    static void* Create(HandlePool pool);                              // 0x0084b220

    srSquad(ClassData* classData);                                     // 0x0084a9e0
    virtual ~srSquad();                                                // 0x0084aaa0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00848f10
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00848f80
    virtual void PrepareStep();                                        // 0x008498a0
    virtual bool Update();                                             // 0x0084a350
    virtual void FinishStep();                                         // 0x008481d0
    virtual void Vf41(int unknown1, int unknown2);                     // 0x008481e0
    virtual void AddMember(gaia::AI* member);                          // 0x008481c0
    virtual const TeamId& GetTeam();                                   // 0x00848880
    virtual void SpawnMember(bool isLeader);                           // 0x0084b330
    virtual ObjectList<gaia::AreaOfOperation>& GetAreas();             // 0x00848fd0

    // Finds the guard place belonging to a bot or claims a free one.
    bool TakePlace(srAI* character);                                   // 0x008493c0
    // Where the character has to stand and to look; the time is the one of the last change.
    const Vec3& GetPlace(srAI* character, double& time);               // 0x0084b4b0
    const Vec3& GetLookPlace(srAI* character, double& time);           // 0x0084b010
    unsigned short GetTargetId() const { return m_targetId; }
    int GetOrder() const { return m_order; }
    // Changes how much a member wants to run a state, by the present orders.
    float ApplyWeight(srAI* character, gaia::State* state, float desire, const Vec3& place);   // 0x00849bb0
    // Forwards a notice to the active squad states.
    void Tell(srAI* character, gaia::State* state, gaia::AIMap::PositionList& obstacles);   // 0x00849320
    // Returns the first member of the squad with no active threats.
    srAI* FindFreeMember();                                            // 0x00849b30
    // Counts the members of the squad, optionally only living ones.
    int CountMembers(bool onlyAlive);                                  // 0x00849d50
    // Finds the living member of the squad nearest to a point.
    srAI* FindNearestMember(const Vec3& point);                        // 0x00849dd0
    // Finds the living member of the squad farthest from a point.
    srAI* FindFarthestMember(const Vec3& point);                       // 0x00849f00
    // Lets a member call out an order when the squad is in its goal area.
    bool CallOutOrderAtGoal();                                         // 0x0084a020
    // Clears all look places, guard places, and defend groups of the squad.
    void ClearPlaces();                                                // 0x0084ac30
    // Adds a place that the squad looks at; nobody has it yet. The exe has two equal functions.
    void AddLookPlace(const Vec3& position, bool isReady);             // 0x0084bc10
    void AddAreaLookPlace(const Vec3& position, bool isReady);         // 0x0084bc70
    // Adds a place for one member and a place for several members.
    // INLINE: 0084e260 ?AddGuardPlace@srSquad@sr@@QAEXABUVec3@@@Z
    void AddGuardPlace(const Vec3& position)
    {
        GuardPlace* place = new GuardPlace(position);
        m_guardPlaces.push_back(place);
    }
    // Adds a place for several bots, who share it.
    // INLINE: 0084e320 ?AddDefendGroup@srSquad@sr@@QAEXABUVec3@@@Z
    void AddDefendGroup(const Vec3& position)
    {
        DefendGroup* group = new DefendGroup(position);
        m_defendGroups.push_back(group);
    }
    // Sets a new order for the squad and resets member threats and places.
    void SetTask(int order);                                           // 0x0084ad40
    // Copies all members of the squad into the given vector.
    void CollectMembers(std::vector<srAI*, HeapAllocator<srAI*> >* out);   // 0x0084b280

    static Adept::ReceiverClassData* s_class;                          // 0x01959704

private:
    struct LookPlace
    {
        // The member goes first and the rest after the owner: only so does the code match.
        LookPlace(const Vec3& position, bool isReady) : m_engaged(false)
        {
            m_position = position;
            m_startedTime = 0;
            m_ready = isReady;
            m_count = 0;
            m_nextTime = 0;
        }

        Vec3               m_position;                                 // +0x00
        bool               m_ready;                                    // +0x0c
        bool               m_engaged;                                  // +0x0d
        ObjectHandle<srAI> m_owner;                                    // +0x10
        double             m_startedTime;                              // +0x18
        double             m_nextTime;                                 // +0x20
        int                m_count;                                    // +0x28
        int                m_pad2C;                                    // +0x2c
    };

    struct GuardPlace
    {
        GuardPlace(const Vec3& position) { m_position = position; }
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        Vec3               m_position;                                 // +0x00
        ObjectHandle<srAI> m_owner;                                    // +0x0c
    };

    struct DefendGroup
    {
        DefendGroup(const Vec3& position) { m_position = position; }
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        Vec3             m_position;                                   // +0x00
        ObjectList<srAI> m_members;                                    // +0x0c
    };

    typedef std::vector<LookPlace, HeapAllocator<LookPlace> >       LookPlaces;
    typedef std::vector<GuardPlace*, HeapAllocator<GuardPlace*> >   GuardPlaces;
    typedef std::vector<DefendGroup*, HeapAllocator<DefendGroup*> > DefendGroups;

    static bool OnMemberCreated(gaia::OrderFormAI* order, Adept::Entity* character, gaia::Squad* squad);   // 0x0084adc0

    unsigned short       m_targetId;                                   // +0x368  the character to fight first; the name is a guess
    bool                 m_usesBotPlayers;                             // +0x36a
    ResourceId           m_unknown370;                                 // +0x370
    Array<int>           m_unknown378;                                 // +0x378
    Array<DisplayString> m_unknown380;                                 // +0x380
    int                  m_order;                                      // +0x388
    LookPlaces           m_lookPlaces;                                 // +0x38c
    GuardPlaces          m_guardPlaces;                                // +0x39c
    DefendGroups         m_defendGroups;                               // +0x3ac
    char                 m_unknown3BC[0x14];                           // +0x3bc
};
}
