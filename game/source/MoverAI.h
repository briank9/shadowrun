// The AI of a single character. It keeps lists of all that the character has noticed (see Threat.h), feels what happens to it
// (AIStimulus, AIEmotion) and moves it along paths (AIMovement). The names of most functions and members are ours.
#pragma once

#include "AI.h"
#include "AIEmotion.h"
#include "AIEntity.h"
#include "AIMap.h"
#include "AIMovement.h"
#include "AIStimulus.h"
#include "AreaOfOperation.h"
#include "Threat.h"

struct FloatRange;

namespace gaia
{
// A sound that the AI characters around can hear.
struct SoundData
{
    SoundData();
    // INLINE: 006a54c0 ??0SoundData@gaia@@QAE@HABUVec3@@UTeamId@@HM@Z
    SoundData(int loudness, const Vec3& place, TeamId team, int level, float radius) : m_team(0xff)
    {
        m_loudness = loudness;
        (Vec3&)m_place = place;
        m_team = team;
        m_level = level;
        m_radius = radius;
    }
    // INLINE: 005bf9b0 ??4SoundData@gaia@@QAEAAU01@ABU01@@Z
    SoundData& operator=(const SoundData& other)
    {
        m_loudness = other.m_loudness;
        m_place.x = other.m_place.x;
        m_place.y = other.m_place.y;
        m_place.z = other.m_place.z;
        m_team = other.m_team;
        m_level = other.m_level;
        m_radius = other.m_radius;
        return *this;
    }

    int                 m_loudness;                                    // +0x00  1 to 5
    Adept::MessagePlace m_place;                                       // +0x04
    TeamId              m_team;                                        // +0x10  of the one who made it
    int                 m_level;                                       // +0x14  the level of the threat, see Threat::GetLevel
    float               m_radius;                                      // +0x18  how exact the place is
};

class MoverAI : public AI
{
public:
    typedef std::vector<Threat*, HeapAllocator<Threat*> > Threats;

    // A shot has hit the character.
    struct HitData
    {
        HitData();
        HitData(const HitData& other)
            : m_from(other.m_from), m_team(other.m_team), m_damage(other.m_damage), m_kind(other.m_kind), m_attacker(other.m_attacker)
        {
        }

        // 0x008c9830
        HitData(const Vec3& from, const TeamId& team, float damage, int kind, Adept::Entity* attacker) : m_team(0xff), m_attacker(0)
        {
            m_from = from;
            m_team = team;
            m_damage = damage;
            m_kind = kind;
            m_attacker = attacker;
        }
        // Without the place that it came from.
        // 0x008daf00
        HitData(float damage, const Adept::Entity* attacker, int kind) : m_team(0xff), m_attacker(0)
        {
            m_from = Vec3::NullVector();
            m_damage = damage;
            m_attacker = attacker;
            m_kind = kind;
        }
        // 0x008c97f0, checked in SrBipedGlue.cpp
        HitData& operator=(const HitData& other)
        {
            m_from = other.m_from;
            m_team = other.m_team;
            m_damage = other.m_damage;
            m_attacker = other.m_attacker;
            m_kind = other.m_kind;
            return *this;
        }

        Adept::MessagePlace         m_from;                            // +0x00
        TeamId                      m_team;                            // +0x0c
        float                       m_damage;                          // +0x10
        int                         m_kind;                            // +0x14
        ObjectHandle<Adept::Entity> m_attacker;                        // +0x18
    };

    static void RegisterClass();
    static void UnregisterClass();

    MoverAI(ClassData* classData);
    virtual ~MoverAI();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void Restart();
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnObjectDestroyed(const Adept::ReceiverMessage* message);
    virtual void OnJustBeenShot(const Adept::ReceiverMessage* message);
    virtual void OnJustHitTarget(const Adept::ReceiverMessage* message);
    virtual void OnHeardSound(const Adept::ReceiverMessage* message);
    virtual void OnTookDamage(const Adept::ReceiverMessage* message);
    virtual void OnDangerZone(const Adept::ReceiverMessage* message);
    virtual void OnSetAlignment(const Adept::ReceiverMessage* message);
    virtual void OnAnimDone(const Adept::ReceiverMessage* message);
    virtual void OnKilled(const Adept::ReceiverMessage* message);
    virtual void OnJustClearedBody(const Adept::ReceiverMessage* message);
    virtual void HandleMessages();
    virtual void PrepareStep();
    virtual bool Update();
    virtual void FinishStep();
    virtual void Vf36();
    virtual void Vf3E();
    virtual void SetTeam(const TeamId& team);
    virtual void GetDebugText(SharedWString& text, bool showsStates);
    // INLINE: 005c4650 ?Vf41@MoverAI@gaia@@UAEXHH@Z
    virtual void Vf41(int unknown1, int unknown2) {}
    virtual bool IsActiveThisStep();
    virtual const TeamId& GetTeam();
    virtual void SetBlocked(bool isBlocked);
    // INLINE: 005c4590 ?CountAlive@MoverAI@gaia@@UAEHXZ
    virtual int CountAlive() { return 1; }
    // INLINE: 005c45a0 ?CountPlanned@MoverAI@gaia@@UAEHXZ
    virtual int CountPlanned() { return 1; }
    virtual float GetHealthShare();
    // INLINE: 005c45b0 ?GetTotalHealthShare@MoverAI@gaia@@UAEMXZ
    virtual float GetTotalHealthShare() { return GetHealthShare(); }
    virtual float GetAverageHealth();
    // INLINE: 005c45c0 ?GetTotalHealth@MoverAI@gaia@@UAEMXZ
    virtual float GetTotalHealth() { return GetAverageHealth(); }
    virtual float GetTotalMaxHealth();
    virtual float GetMoodShare(int mood);
    virtual bool IsAnyoneAlive();
    virtual void Vf64(float unknown);
    virtual void SetSquad(Squad* squad);
    virtual void OnTargetLost(AI* target);
    virtual const Matrix4x3& GetTransform();
    virtual const Matrix4x3& Vf74();
    virtual const Vec3& Vf75();
    virtual const Vec3& Vf76();
    virtual float Vf77();
    virtual float Vf78();
    virtual void TurnTo(const Vec3& direction);
    virtual bool IsNearCharacter(AI* other, float distance, bool isFlat);
    virtual bool IsNear(const Vec3& place, float distance, bool isFlat);

    // INLINE: 005c4580 ?GetUnknown178@MoverAI@gaia@@UAEABUResourceId@@XZ
    virtual const ResourceId& GetUnknown178() { return m_unknown178; }
    virtual void CreateStimulus();
    virtual void CreateEmotion();
    // INLINE: 005c45d0 ?Vf81@MoverAI@gaia@@UAE_NXZ
    virtual bool Vf81() { return false; }
    // The range of distances at which the weapon in the hand is good.
    virtual FloatRange& Vf82() = 0;
    // INLINE: 005c45e0 ?Vf83@MoverAI@gaia@@UAE_NXZ
    virtual bool Vf83() { return true; }
    // INLINE: 005c45f0 ?GetPathFlags@MoverAI@gaia@@UAE?AUPathFlags@2@XZ
    virtual PathFlags GetPathFlags() { return g_noPathFlags; }
    virtual void CreateEntity();
    virtual void ReleaseCharacter();
    virtual void SetCharacterByName(const SharedWString& name);
    virtual void SetCharacter(Adept::Entity* character);
    // Sets the speed along the path.
    virtual void UpdateMovement(float speed);
    virtual void UpdateMovementAndTurn(float speed, bool isFull);
    // INLINE: 005c4600 ?Vf8B@MoverAI@gaia@@UAEMXZ
    virtual float Vf8B() { return 9999.0f; }
    // INLINE: 005c4610 ?Vf8C@MoverAI@gaia@@UAE_NXZ
    virtual bool Vf8C() { return false; }
    virtual void UpdateTargets();
    virtual Threat* CreateThreatFromObject(const Vec3& object, float radius, float unknown);
    virtual Threat* CreateThreatFromPlace(const Vec3& place, const TeamId& team, float radius, int level);
    virtual Threat* CreateThreatFromCharacter(Adept::Entity* character);
    virtual void ReturnToStartStates();
    virtual Threat* GetFirstAlly();
    // The target is the most important threat, unless a script has set one. onlyKnown: nothing it may not react to yet.
    virtual Threat* GetTarget(bool onlyKnown);
    virtual Threat* GetEnemyTarget();
    // The same, but one that it can see is better.
    virtual Threat* GetVisibleTarget(bool onlyKnown);
    virtual Threat* GetVisibleEnemyTarget();
    // INLINE: 005c4680 ?BeginThreats@MoverAI@gaia@@UBE?AV?$_Vector_const_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@XZ
    virtual Threats::const_iterator BeginThreats() const { return m_threats.begin(); }
    // INLINE: 005c4660 ?BeginThreats@MoverAI@gaia@@UAE?AV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@XZ
    virtual Threats::iterator BeginThreats() { return m_threats.begin(); }
    // INLINE: 005c4690 ?EndThreats@MoverAI@gaia@@UBE?AV?$_Vector_const_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@XZ
    virtual Threats::const_iterator EndThreats() const { return m_threats.end(); }
    // INLINE: 005c4670 ?EndThreats@MoverAI@gaia@@UAE?AV?$_Vector_iterator@PAVThreat@gaia@@V?$HeapAllocator@PAVThreat@gaia@@@@@std@@XZ
    virtual Threats::iterator EndThreats() { return m_threats.end(); }
    // The places that are in the way.
    // INLINE: 005c4620 ?CollectObstacles@MoverAI@gaia@@UAEXAAVPositionList@AIMap@2@@Z
    virtual void CollectObstacles(AIMap::PositionList& obstacles) {}
    // INLINE: 005c4630 ?Vf9C@MoverAI@gaia@@UAEXAAVPositionList@AIMap@2@@Z
    virtual void Vf9C(AIMap::PositionList& obstacles) {}
    // INLINE: 005c4640 ?Vf9D@MoverAI@gaia@@UAE_NXZ
    virtual bool Vf9D() { return true; }
    // How long after it has noticed somebody it may react.
    virtual double GetNoticeDelay(Threat* threat);

    bool CanJumpTo(const Vec3& place, const FloatRange& range, const float& height, float* distance, float* rise, Array<Vec3>* points);
    // Tests with rays. They return the number of the test, or -1 with isSame when there is nothing to test.
    int RequestPlaceCheck(const Vec3& from, const Vec3& place, bool isUpright, bool* isSame);
    int RequestSightCheck(const Vec3& from, const unsigned short& targetId, const Vec3& place, bool isUpright, bool* isSame);
    int GetSightCheckResult(int number);
    int GetPlaceCheckResult(int number);

    AIMovement* GetMovement();
    void SetUnknown1C0(float value);
    // Where the character wants to look, as long as the time of it has not run out.
    // The squares of two distances up to which it notices others; the first one is that for sight, the second one for sounds.
    // INLINE: 005ce520 ?GetUnknown1DCSquared@MoverAI@gaia@@QBEMXZ
    float GetUnknown1DCSquared() const { return m_unknown1DC * m_unknown1DC; }
    // INLINE: 005ce540 ?GetUnknown1E8Squared@MoverAI@gaia@@QBEMXZ
    float GetUnknown1E8Squared() const { return m_unknown1E8 * m_unknown1E8; }
    float GetNoticeRadius() const { return m_noticeRadius; }
    // Asks the character to look at a place for the given time.
    // INLINE: 00802ec0 ?LookAt@MoverAI@gaia@@QAEXABUVec3@@ABM@Z
    void LookAt(const Vec3& place, const float& time)
    {
        m_lookPlace = place;
        m_lookTime = time;
    }
    bool GetDirectionToPoint(Angles& direction);
    float GetTurnSpeedFactor(bool isTurning);

    int CountThreats(int minAwareness);
    // except is not counted, and is the middle of the circle when it is given.
    bool HasAlliesNear(Threat* except, float radius, int count);
    bool HasEnemiesNear(Threat* except, float radius, int count);
    int CountActiveThreats();
    bool IsFullyAwareOfAny();
    bool HasUrgentThreat();
    void SetScriptTarget(AI* target);
    void StopIgnoring(AI* character);
    void Ignore(AI* character);
    // Pays attention to everybody again.
    // INLINE: 00825160 ?StopIgnoringAll@MoverAI@gaia@@QAEXXZ
    void StopIgnoringAll() { m_ignored.Clear(); }
    ObjectList<AI>& GetIgnored() { return m_ignored; }
    // INLINE: 005ce570 ?IsIgnoring@MoverAI@gaia@@QAE_NPAVAI@2@@Z
    bool IsIgnoring(AI* character) { return m_ignored.Contains(character); }
    // INLINE: 005ce560 ?GetScriptTargetCharacter@MoverAI@gaia@@QAEAAV?$ObjectHandle@VAI@gaia@@@@XZ
    ObjectHandle<AI>& GetScriptTargetCharacter() { return m_scriptTargetCharacter; }
    bool KnowsThreatAt(Vec3 place);
    // Finds what this AI knows about the character; with all also when it has not become aware of it.
    Threat* FindThreat(AI* character, bool all);
    bool HasThreatAbout(Adept::Entity* character);
    void MakeThreatKnown(AI* character);
    void TellAllies(Threat* threat);
    void RemoveOldThreats();
    void ClearThreats();
    void MoveThreatToFront(Adept::Entity* character, bool isKnown, bool makesKnown);
    // Returns the threat that is in the list then, which can be another one about the same.
    Threat* AddThreat(Threat* threat);
    Threat* NoteCharacter(Adept::Entity* character, Threat* linkedThreat, float time);
    Threat* NotePlace(const Vec3& place, const TeamId& team, float radius, int level, Threat* linkedThreat, float time);
    Threat* NoteObject(const Vec3& object, float radius, float unknown);
    // Deletes it in the next step.
    void RetireThreat(Threat* threat);
    void SortThreats();

    // The place in the area that is closest to the given one.
    Vec3 GetPlaceInArea(const Vec3& place, AreaOfOperation* area);
    void RebuildAreas();                                           // 0x005c4a50
    AreaOfOperation* GetCurrentArea();
    AreaOfOperation* GetMainArea();
    bool IsPlaceInArea(const Vec3& place);

    AIEntity* GetEntity() const { return m_entity; }
    // INLINE: 005eff00 ?CanMove@MoverAI@gaia@@QBE_NXZ
    bool CanMove() const { return m_canMove; }
    void SetCanMove(bool canMove) { m_canMove = canMove; }
    AIStimulus* GetStimulus() const { return m_stimulus; }
    AIEmotion* GetEmotion() const { return m_emotion; }
    float GetUnknown1BC() const { return m_unknown1BC; }
    const float& GetLowHealth() const { return m_lowHealth; }

    static Adept::ReceiverClassData* s_class;                          // 0x01279d84

protected:
    void StopMoving(int reason);
    void NoteSound(const SoundData& sound, TeamId team);
    __forceinline bool MoveOn(const Vec3& target, AIMap::PositionList& obstacles)
    {
        const Matrix4x3& transform = GetTransform();
        return m_movement->Update(transform.position, target, &obstacles, &m_isStuck);
    }
    void DeleteThreats();
    // INLINE: 005bdba0 ?IsMoreImportant@MoverAI@gaia@@KA_NPAVThreat@2@0@Z
    static bool IsMoreImportant(Threat* a, Threat* b) { return a->IsMoreImportant(b); }

    ResourceId       m_unknown178;                                     // +0x178
    AIStimulus*      m_stimulus;                                       // +0x180
    AIEmotion*       m_emotion;                                        // +0x184
    AreaOfOperation* m_area;                                           // +0x188  copies of all boxes of the areas of the squad
    AreaOfOperation* m_mainArea;                                       // +0x18c
    AreaOfOperation* m_alertArea;                                      // +0x190  used while there is an urgent threat
    bool             m_usesFirstGoals;                                // +0x194  what the squad said when the copies were made
    bool             m_isAlert;                                        // +0x195
    int              m_areaVersion;                                    // +0x198
    bool             m_hasStarted;                                     // +0x19c
    bool             m_unknown19D;                                     // +0x19d
    // The animations for a roll or a step to the side: how far a target may be beside their directions, and the direction of the
    // ones to the side. The names of the last five are guesses.
    float            m_dodgeAngle;                                     // +0x1a0
    float            m_dodgeTolerance;                                 // +0x1a4
    float            m_sideStepAngle;                                  // +0x1a8
    int              m_unknown1AC;                                     // +0x1ac
    float            m_dodgeLength;                                    // +0x1b0
    float            m_sideStepLength;                                 // +0x1b4
    float            m_lowHealth;                                      // +0x1b8  below it the mood changes
    float            m_unknown1BC;                                     // +0x1bc  a second share of the health; at or below it the mood hears of it
    Vec3             m_unknown1C0;                                     // +0x1c0
    bool             m_canMove;                                        // +0x1cc
    bool             m_isStuck;                                        // +0x1cd
    bool             m_hasTargetChanged;                               // +0x1ce
    AIMovement*      m_movement;                                       // +0x1d0
    SharedWString    m_characterName;                                  // +0x1d4
    AIEntity*        m_entity;                                         // +0x1d8
    float            m_unknown1DC;                                     // +0x1dc
    float            m_unknown1E0;                                     // +0x1e0
    float            m_unknown1E4;                                     // +0x1e4
    float            m_unknown1E8;                                     // +0x1e8
    float            m_noticeRadius;                                   // +0x1ec  nothing farther away gets known by itself
    float            m_unknown1F0[10];                                 // +0x1f0
    Vec3             m_lookPlace;                                      // +0x218
    float            m_lookTime;                                       // +0x224
    Threats          m_threats;                                        // +0x228  the most important ones first
    Threats          m_unnoticed;                                      // +0x238  what is there but it has not become aware of
    Threats          m_retired;                                        // +0x248
    double           m_sortTime;                                       // +0x258
    Names            m_ignoredNames;                                   // +0x260
    SharedWString    m_scriptTargetName;                               // +0x270
    ObjectList<AI>   m_ignored;                                        // +0x274
    ObjectHandle<AI> m_scriptTargetCharacter;                          // +0x284
};
}
