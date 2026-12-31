// The AI of the characters of Shadowrun: bots, the opponents of the missions, summoned minions and holograms. It adds magic, tech
// and two weapons to gaia::MoverAI, the orders between players and the load-out preferences. Its states are the State_ and Bot_ files.
// The names of most functions and members are ours.
#pragma once

#include "FloatRange.h"
#include "MoverAI.h"
#include "PlayerIdentifier.h"
#include "SrAIEmotion.h"
#include "SrAIEntity.h"
#include "SrThreat.h"
#include "TimedChance.h"

namespace sr
{
class Biped;
class LoadOutPref;
class ObeyCommandList;
class srAIStimulus;
class srEncounter;
class srPlatoon;
class srPlayer;
class srSquad;

class srAI : public gaia::MoverAI
{
    typedef std::vector<ResourceId, HeapAllocator<ResourceId> > ResourceIds;

    friend class srPlayer;                                             // CallOut_54 sets m_order
    friend class srEncounter;                                          // reads m_seesArtifact and m_artifactOwner
    friend class srSquad;                                              // sets m_player in OnMemberCreated
    friend class State_Fire;                                           // GetDesire reads m_entity itself
    friend class State_Panic;                                          // Enter reads m_emotion itself

public:
    // The numbers of the values that a script can ask for or set.
    enum
    {
        kPropertyAmmo = 13, kPropertyAmmo1, kPropertyEssence, kPropertyGhostTimer, kPropertyGustTimer, kPropertyMinionTimer,
        kPropertyResurrectionTimer, kPropertyTreeTimer, kPropertyTeleportTimer, kPropertyStrangleTimer, kPropertyWeaponAccuracy,
        kPropertyVitality, kPropertyDamageTaken, kPropertyDamageType, kPropertyClearedBody, kPropertyHarden, kPropertyChapter1,
        kPropertyChapter2, kPropertyChapter3, kPropertyChapter4, kPropertyChapter5, kPropertyChapter6, kPropertyChapter7,
        kPropertySitAware, kPropertyAttackMinion, kPropertyPippingOut, kPropertyUnaware, kPropertyHasFlag, kPropertyAmmo2,
        kPropertyAmmo3
    };

    static void RegisterClass();                                       // 0x00779620
    // Empties the list of the load-outs that characters of the AI use already.
    static void ClearLoadOutsInUse();                                  // 0x00779340
    static bool IsLoadOutInUse(const ResourceId& id);                  // 0x00775d40
    LoadOutPref* LoadLoadOutPref(const ResourceId& id);                // 0x00777c60  0 for g_noResource
    static void UnregisterClass();                                     // 0x007793d0
    static void* Create(HandlePool pool);                              // 0x00779440

    srAI(ClassData* classData);                                        // 0x00778be0
    virtual ~srAI();                                                   // 0x00779170
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00779770
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00772260
    virtual void Shutdown();                                           // 0x007721b0
    virtual void Restart();                                            // 0x0076ffd0
    virtual void OnJustBeenShot(const Adept::ReceiverMessage* message);    // 0x00774010
    virtual void OnAnimFailed(const Adept::ReceiverMessage* message);      // 0x00770110
    virtual void OnMagicCast(const Adept::ReceiverMessage* message);       // 0x00773400
    virtual void OnTechActivated(const Adept::ReceiverMessage* message);   // 0x007735b0
    virtual void OnKilled(const Adept::ReceiverMessage* message);          // 0x00770100
    virtual void OnEnemyEngaged(const Adept::ReceiverMessage* message);    // 0x00774070
    virtual void PrepareStep();                                        // 0x00773730
    virtual bool Update();                                             // 0x00775c50
    virtual void FinishStep();                                         // 0x00770050
    virtual void Vf36();                                               // 0x007725b0
    virtual bool Vf38();                                               // 0x007790f0
    virtual bool Vf3C();                                               // 0x00773330  whether there is nothing to fight
    virtual void Vf3E();                                               // 0x00777da0
    virtual void GetDebugText(SharedWString& text, bool showsStates);  // 0x007700f0
    virtual bool IsActiveThisStep();                                   // 0x00770ca0
    virtual void Vf44(ResourceId line);                                // 0x00770c60
    virtual bool Vf45();                                               // 0x00779120
    virtual bool Vf46();                                               // 0x00779110
    virtual void Vf47();                                               // 0x00779100
    virtual void Vf48();                                               // 0x00779130
    virtual double Vf49();                                             // 0x007730d0  a time of the player
    virtual bool Vf4A();                                               // 0x00773130  asks the player
    virtual void Vf4B();                                               // 0x00773190  calls the player
    virtual void CreateBlackboard();                                   // 0x00771280
    virtual float Vf57();                                              // 0x00774800  asks the squad
    virtual int GetPropertyId(const SharedWString& name, int& id);     // 0x007741e0
    virtual float GetProperty(int id, int unknown);                    // 0x00771720
    virtual void SetProperty(int id, float value, int variable);       // 0x00771990
    virtual void SetSquad(gaia::Squad* squad);                         // 0x00774610
    virtual void SelectGoals(bool isFirst);                            // 0x00770040
    virtual void AddState(gaia::State* state);                         // 0x00771320
    virtual void RemoveState(gaia::State* state);                      // 0x00771350
    virtual void SetSpeed(const Vec3& speed);                          // 0x00775350
    virtual const ResourceId& GetUnknown178();                         // 0x00771bb0
    virtual void CreateStimulus();                                     // 0x00771160
    virtual void CreateEmotion();                                      // 0x007711f0
    virtual bool Vf81();                                               // 0x00775170  whether an enemy has the artifact
    // The range of distances at which the weapon in the hand is good.
    virtual FloatRange& Vf82();                                        // 0x00770180
    virtual bool Vf83();                                               // 0x00770000
    virtual gaia::PathFlags GetPathFlags();                            // 0x00770d50
    virtual void CreateEntity();                                       // 0x00771100
    virtual void UpdateMovement(float speed);                          // 0x00778390
    virtual void UpdateMovementAndTurn(float speed, bool isFull);      // 0x007783e0
    virtual float Vf8B();                                              // 0x00772940
    virtual bool Vf8C();                                               // 0x007732c0  whether it is the character of a person
    virtual void UpdateTargets();                                      // 0x007788b0
    virtual gaia::Threat* CreateThreatFromObject(const Vec3& object, float radius, float unknown);   // 0x00771060
    virtual gaia::Threat* CreateThreatFromPlace(const Vec3& place, const TeamId& team, float radius, int level);   // 0x00770fc0
    virtual gaia::Threat* CreateThreatFromCharacter(Adept::Entity* character);   // 0x007731f0
    virtual void CollectObstacles(gaia::AIMap::PositionList& obstacles);   // 0x00779cf0
    virtual void Vf9C(gaia::AIMap::PositionList& obstacles);           // 0x0077a8e0
    virtual bool Vf9D();                                               // 0x007725d0  whether nobody of its own team is in the way
    virtual double GetNoticeDelay(gaia::Threat* threat);               // 0x00771570
    // The groups it belongs to, when they are of the kinds of Shadowrun.
    virtual ObjectHandle<srEncounter>& GetSrEncounter();               // 0x00779140
    virtual ObjectHandle<srPlatoon>& GetSrPlatoon();                   // 0x00779150
    virtual ObjectHandle<srSquad>& GetSrSquad();                       // 0x00779160
    // Gives the goal to State_MoveTo.
    virtual void MoveTo(const Vec3& place);                            // 0x00770f20
    // Whether it is aware of the character; 0 stands for the one of the first living person.
    virtual bool HasNoticed(const Node* character);                    // 0x00777b90
    virtual bool VfA4() { return false; }                              // slot 0xa4 (+0x290)

    // Looks up in which area of the map it stands.
    void UpdateMapArea();                                              // 0x00770d80

    // Magic and tech in the quick slots of the character, at most one in a second.
    bool CanUseSlot(int slot);                                         // 0x00770e20
    bool UseSlot(int slot);                                            // 0x00772cb0
    bool CanUseTech(int tech);                                         // 0x00770e90
    bool UseTech(int tech);                                            // 0x00770ed0
    // Whether there is time for it and the character can look there; isSure leaves out the time.
    bool CanActAt(bool isSure, const Vec3& place);                     // 0x007729f0
    bool ActAt(const Vec3& place);                                     // 0x00772c40
    // The same when the place is neither too near nor too far away. Returns true also when ActAt did nothing.
    bool TryActAt(const Vec3& place, gaia::Threat* target, bool isSure);   // 0x007759d0

    // Calls to the team mates.
    void CallOutArea();                                                // 0x00770cf0
    void CallOut(int order);                                           // 0x00772760
    void CallOutGoToArea(int area);                                    // 0x007727f0
    void CallOutHere(int order);                                       // 0x00772870

    // Whether the end of the way is too far from here, or near is good enough with isNear.
    bool IsWayTooLong(bool isNear);                                    // 0x00771390
    bool HasFullyNoticedTarget();                                      // 0x00774190
    int CountTargets(bool unknown1, bool unknown2);                    // 0x00773040
    int ChooseWeapon();                                                // 0x007737f0
    // Lets the squad change how much a state wants to run.
    float ApplySquadWeight(gaia::State* state, float desire, const Vec3& place);   // 0x00774780
    // What the state is about to start its way with.
    void TellSquad(gaia::State* state, gaia::AIMap::PositionList& obstacles);   // 0x00774860
    // The orders of a script, see State_Obey.
    bool HasOrders();                                                  // 0x00773640
    void SetOrders(ObeyCommandList* orders);                           // 0x007736a0
    const ObjectHandle<ObeyCommandList>& GetOrders() const { return m_orders; }
    // For a summoned minion: the character of its magician.
    void SetMagician(Adept::Entity* magician, srPlayer* player);       // 0x00775040
    // INLINE: 00770bb0 ?HasMagician@srAI@sr@@QBE_NXZ
    bool HasMagician() const { return ((const NodeHandle&)m_magician).GetIndex() != 0; }
    Adept::Entity* GetMagician();                                      // 0x00775100

    bool HasUnknown368();                                              // 0x00770060
    // The name is a guess.
    // INLINE: 00838060 ?GetNearDistance@srAI@sr@@QBEMXZ
    float GetNearDistance() const { return m_distances.m_low; }
    // Comes the enemy nearer it does not wait any longer with its reaction to magic.
    const float& GetReactionDistance() const { return m_farReaction.m_distance; }
    // How long after a call to the platoon the character shows its mood in another way. The name is open.
    // INLINE: 00959000 ?GetUnknown484@srAI@sr@@QBEMXZ
    float GetUnknown484() const { return m_unknown47C[2]; }
    // What a hologram adds to the nearness of a threat.
    float GetHologramNearness() const { return m_unknown488; }
    void SetUnknown40C(int value);                                     // 0x007700a0
    void SetUnknown348(int value);                                     // 0x00770080
    void SetPush(const Vec3& direction);                               // 0x00770030

    // One step along the path. Gives out the direction, when it is asked for; returns whether it could go on.
    bool SteerAlongPath(Angles* direction);                            // 0x00775e80
    // The name is a guess; only that one more small function stands between is seen in CollectObstacles.
    const TeamId& GetOwnTeam() { return GetTeam(); }
    bool IsNearArea(ObjectList<gaia::AreaOfOperation>& areas);         // 0x00777ae0
    // Whether its load-out preference wants the thing at all.
    bool Wants(ResourceId item);                                       // 0x007785e0
    bool Wants(const Weapon* weapon);                                  // 0x00778660

    static void WriteResourceIds(IO::Stream* stream, const ResourceIds& ids);

    // A roll or a step to the side.
    bool Dodge(const Vec3& place, int mode);                           // 0x007748d0
    bool SideStep();                                                   // 0x00774bb0
    // Takes note of what stands close in front of it.
    void NoteObstaclesAhead();                                         // 0x00775660
    // Tells those threats that are fully noticed to start again.
    void ForgetVehementThreats();                                      // 0x00775bd0
    // With the target that it had before the threats were updated.
    void UpdateTargetAwareness(srThreat* lastTarget);                  // 0x00772cf0
    void SetHologramPlace(const Vec3& place);                          // 0x00770f50
    void SetUpCharacter(Biped* character);                             // 0x00777f40
    void SetLoadOutPref(LoadOutPref* pref);                            // 0x007794a0
    // Draws one of its load-out preferences that suits the team and is not in use, by their chances.
    void ChooseLoadOutPref(const TeamId& team);                        // 0x0077adb0
    // The name of the squad that it belongs to, when it comes into the game by itself.
    const SharedWString& GetSquadName() const { return m_squadName; }
    void ReleaseLoadOutPref();                                         // 0x00770f80
    float GetWeight(ResourceId item);                                  // 0x00778540
    float GetWeight(const Weapon* weapon);                        // 0x007785b0

    LoadOutPref* GetLoadOutPref() const { return m_loadOutPref; }
    // Notes when it has changed the weapon.
    void SetWeaponTime(double time) { m_weaponTime = time; }

    // The character of a player has an AI, too.
    const ObjectHandle<srPlayer>& GetPlayer() const { return m_player; }
    const ObjectHandle<gaia::AreaOfOperation>& GetMapArea() const { return m_mapArea; }
    // INLINE: 0076fce0 ?GetSrEntity@srAI@sr@@QBEPAVsrAIEntity@2@XZ
    srAIEntity* GetSrEntity() const { return (srAIEntity*)m_entity; }
    srAIStimulus* GetSrStimulus() const { return (srAIStimulus*)m_stimulus; }
    srAIEmotion* GetSrEmotion() const { return (srAIEmotion*)m_emotion; }
    // Two marks of its load-out preference, false without one.
    bool GetLoadOutUnknown5E() const;                                  // 0x007700b0
    bool GetLoadOutUnknown5D() const;                                  // 0x007700d0
    bool GetUnknown404() const;                                        // 0x007701a0
    // Whether it has rounds left for the weapon in the hand.
    bool GetUnknown16A() const;                                        // 0x00770150
    bool HasRoundsInMagazine() const;                                  // 0x00770120
    bool HasRounds() const;                                            // 0x00770160
    // INLINE: 00770b80 ?SetMagicianPlace@srAI@sr@@QAEXABUVec3@@@Z
    void SetMagicianPlace(const Vec3& place) { m_magicianPlace = place; }
    // INLINE: 00800120 ?GetMagicianPlace@srAI@sr@@QAEAAUVec3@@XZ
    Vec3& GetMagicianPlace() { return m_magicianPlace; }
    // INLINE: 0089e760 ?SetUnknown2E7@srAI@sr@@QAEX_N@Z
    void SetUnknown2E7(bool value) { m_unknown2E7 = value; }
    // The body is in SrBotPlayer.cpp, the only user: it needs the whole class srPlayer.
    inline void SetPlayer(const srPlayer& player);
    const ResourceId& GetLoadOutPrefId() const { return m_loadOutPrefId; }
    // INLINE: 00843390 ?SeesArtifact@srAI@sr@@QBE_NXZ
    bool SeesArtifact() const { return m_seesArtifact; }
    // INLINE: 00843b90 ?GetArtifactOwner@srAI@sr@@QBEPAVAI@gaia@@XZ
    gaia::AI* GetArtifactOwner() const { return m_artifactOwner.LookUp(); }

    static Adept::ReceiverClassData* s_class;                          // 0x019541bc
    static ResourceIds* s_loadOutsInUse;                               // 0x019541b8

protected:
    // The message that a character has used magic or tech.
    struct AbilityEvent
    {
        unsigned short m_user;                                         // +0x00  its place in the handle table
        int            m_ability;                                      // +0x04
    };
    // How it reacts to an opponent who uses magic.
    struct MagicReaction
    {
        FloatRange  m_delay;                                           // +0x00
        TimedChance m_chance;                                          // +0x08
        float       m_distance;                                        // +0x18
    };
    double                    m_unknown288;                            // +0x288
    Adept::PlayerIdentifier   m_playerId;                              // +0x290
    ObjectHandle<srPlayer>    m_player;                                // +0x2e0
    bool                      m_unknown2E4;                            // +0x2e4
    bool                      m_unknown2E5;                            // +0x2e5
    bool                      m_waitsForCharacter;                     // +0x2e6
    bool                      m_unknown2E7;                            // +0x2e7
    double                    m_unknown2E8;                            // +0x2e8
    double                    m_unknown2F0;                            // +0x2f0
    ObjectHandle<srEncounter> m_srEncounter;                           // +0x2f8
    ObjectHandle<srPlatoon>   m_srPlatoon;                             // +0x2fc
    ObjectHandle<srSquad>     m_srSquad;                               // +0x300
    int                       m_voice;                                 // +0x304  -1 for none
    double                    m_unknown308;                            // +0x308
    int                       m_unknown310;                            // +0x310
    int                       m_unknown314;                            // +0x314
    double                    m_unknown318;                            // +0x318
    ObjectHandle<gaia::AreaOfOperation> m_mapArea;                     // +0x320  where it stands
    gaia::State*              m_hologramState;                         // +0x324
    int                       m_order;                                 // +0x328  the last one that it has called out
    double                    m_slotTime;                              // +0x330  of the last use of a slot
    double                    m_techTime;                              // +0x338
    LoadOutPref*              m_loadOutPref;                           // +0x340
    ResourceIds               m_loadOutPrefs;                          // +0x344
    ResourceId                m_loadOutPrefId;                         // +0x358
    bool                      m_unknown360;                            // +0x360
    FloatRange                m_weaponRange;                           // +0x364  used when there is no weapon
    FloatRange                m_unknown36C;                            // +0x36c
    FloatRange                m_unknown374;                            // +0x374
    double                    m_unknown380;                            // +0x380
    double                    m_actTime;                               // +0x388
    FloatRange                m_distances;                             // +0x390
    FloatRange                m_distancesSquared;                      // +0x398
    float                     m_unknown3A0;                            // +0x3a0
    Vec3                      m_actPlace;                              // +0x3a4
    MagicReaction             m_farReaction;                           // +0x3b0
    MagicReaction             m_nearReaction;                          // +0x3cc
    ResourceIds               m_magics;                                // +0x3e8
    bool                      m_unknown3F8;                            // +0x3f8
    ResourceIds               m_techs;                                 // +0x3fc
    ResourceId                m_firstWeapon;                           // +0x410
    ResourceId                m_secondWeapon;                          // +0x418
    double                    m_weaponTime;                            // +0x420  when it has changed the weapon
    ResourceIds               m_voices;                                // +0x428
    SharedWString             m_squadName;                             // +0x438
    ResourceId                m_motionId;                              // +0x440
    ObjectHandle<Node>        m_motion;                                // +0x448  its own way to move
    ObjectHandle<Adept::Entity> m_magician;                            // +0x44c  of a minion
    ObjectHandle<srPlayer>    m_magicianPlayer;                        // +0x450
    Vec3                      m_magicianPlace;                         // +0x454
    float                     m_unknown460;                            // +0x460
    Vec3                      m_unknown464;                            // +0x464
    float                     m_noticeFactors[3];                      // +0x470  for characters, holograms and minions
    float                     m_unknown47C[3];                         // +0x47c
    float                     m_unknown488;                            // +0x488
    bool                      m_seesArtifact;                          // +0x48c
    ObjectHandle<gaia::AI>    m_artifactOwner;                         // +0x490
    ObjectList<Biped>         m_noticedPlayers;                        // +0x494  the characters of players
    ObjectHandle<ObeyCommandList> m_orders;                                // +0x4a4
};
}
