// What an AI character knows about somebody or something it has noticed: another character, an object or the place of a sound.
// Only what the files here use so far. The names of the members are guesses.
#pragma once

#include "AISearch.h"
#include "GameMath.h"
#include "GameMemory.h"
#include "ObjectHandle.h"
#include "TeamId.h"

namespace Adept { class Entity; }
namespace sr { class State_Panic; }
namespace gaia
{
class AI;
class MoverAI;

class Threat
{
    friend class sr::State_Panic;                                      // Enter reads m_objectId itself
    friend class AIEmotion;

public:
    // What Evaluate says.
    enum Verdict { kKnown, kUnknown, kGone };
    enum Kind { kKindNone, kKindEnemy, kKindAlly, kKindNeutral, kKindPlace = 6, kKindHologram, kKindMinion, kKindZombie };
    enum { kLevelNone = 14, kNumTurns = 15 };

    Threat(MoverAI* owner, Adept::Entity* character);                             // 0x005d0380
    Threat(MoverAI* owner, const Vec3& place, const TeamId& team, float radius, int level);   // 0x005d0460
    Threat(MoverAI* owner, const Vec3& object, float radius, float unknown);   // 0x005d0720
    ~Threat();                                                         // 0x005ce5a0

    virtual void UpdatePlace();                                        // 0x005d0b00
    // Finds its level. Returns a Verdict.
    virtual int  UpdateAwareness(bool unknown);                        // 0x005d0ec0
    virtual const wchar_t* GetKindText(int kind);                      // 0x005ce7b0
    // The nearer, the more. Threats of the same level are sorted by it.
    virtual float GetNearness();                                       // 0x005ce6e0
    virtual bool Vf04();                                               // 0x005ce650
    virtual bool Vf05();                                               // 0x005ce660  whether Evaluate is due in every step
    virtual int  Evaluate(bool unknown);                               // 0x005d0da0  a Verdict
    virtual void UpdateTargetState();                                  // 0x005d0b80
    virtual void Merge(Threat* threat);                                // 0x005d1630
    virtual bool IsActive();                                           // 0x005ce670
    virtual bool Vf0A();                                               // 0x005ce680
    virtual void Vf0B();                                               // 0x005d0150
    virtual bool HasPlace();                                           // 0x005cffb0
    virtual float Vf0D(const TeamId& team);                            // 0x005ce690

    // Not all threats are looked at in every step, they take turns.
    // INLINE: 005bd780 ?IsDue@Threat@gaia@@QAE_N_N@Z
    bool IsDue(bool isForced) { return isForced || s_turn == m_turn; }
    // INLINE: 005bd7a0 ?IsMoreImportant@Threat@gaia@@QAE_NPAV12@@Z
    bool IsMoreImportant(Threat* other)
    {
        if (m_isKnown != other->m_isKnown)
            return m_isKnown;
        if (m_level == other->m_level)
            return GetNearness() > other->GetNearness();
        return m_level < other->m_level;
    }

    bool IsVisible();                                                  // 0x005ce750
    bool SeesOwner();                                                  // 0x005ce760
    bool IsBetterKnown(Threat* other);                                 // 0x005ce770
    void MarkUpdated();                                                // 0x005cf340
    const wchar_t* GetName();                                          // 0x005cfb60
    bool IsAbout(Adept::Entity* character);                                 // 0x005cfc00
    bool IsSameSubject(Threat* other);                                 // 0x005cfc70
    void SetLinkedThreat(Threat* threat, float time);                  // 0x005cfe80
    // Its value at +0x460 goes on from there. The name is a guess.
    void SetUnknown460(float value);                                   // 0x005cfae0
    // Whether the time is over since it was first asked.
    bool IsExpired(double time);                                       // 0x005cfe00
    // How long somebody waits for that already.
    double GetWaitingTime();                                           // 0x005cfdd0
    // How long the threat counts from now on.
    void SetLifetime(float time);                                      // 0x005cff30
    // The next threat gets its turn, see IsDue.
    static void AdvanceTurn();                                         // 0x005ce580
    // Sets the mark at +0x495, and notes the time when it was not set before.
    void SetUnknown495(bool value);                                    // 0x005cefd0
    // Sets back what it knows about how the threat was noticed. The name is a guess.
    void ResetNotice();                                                // 0x005ce6a0
    void MakeKnown();                                                  // 0x005d1740

    // Where it is, seen from the owner. The frame of Bot_Team::Update (0x008155d0) is aligned for it.
    struct __declspec(align(16)) Offset
    {
        Offset() { Clear(); }
        // From the place and the direction of a viewer to a point.
        // 0x00815210
        Offset(const Matrix4x3& viewer, const Vec3& point)
        {
            Clear();
            Set(viewer, point);
        }
        void Clear();                                                  // 0x005f8db0
        Offset& operator=(const Offset& other);                        // 0x005d0a40
        void Set(const Matrix4x3& viewer, const Vec3& point);          // 0x005f9820
        // Whether the point is in front of the viewer; 3 asks for less than 22.5 degrees, 0 for nothing.
        bool IsInFront(int sideways, int upwards);                     // 0x005f8eb0
        float GetYaw();                                                // 0x005f91a0
        float GetPitch();                                              // 0x005f9270
        float GetDistance()
        {
            if (m_hasDistance)
                return m_distance;
            float distance = sqrtf(m_distanceSquared);
            m_distance = distance;
            m_hasDistance = true;
            return distance;
        }

        // The same, built into the function that calls it.
        __forceinline float LookUpDistance()
        {
            float distance;
            if (m_hasDistance)
                distance = m_distance;
            else
            {
                distance = (float)sqrt((double)m_distanceSquared);
                m_distance = distance;
                m_hasDistance = true;
            }
            return distance;
        }

        float m_unknown00[2];                                          // +0x00
        mutable float m_distance;                                              // +0x08  only when it was asked for
        float m_distanceSquared;                                       // +0x0c
        // The same as GetDistance, for the callers that do not contain it.
        float CallGetDistance() const;                                 // 0x005cea10
        // 0x00598ba0
        Angles GetAngles() const
        {
            Angles angles(m_unknown6C);
            return Angles(angles.pitch, angles.yaw, angles.roll);
        }

        // 0x00802640, the exe calls it everywhere
        __declspec(noinline) Angles GetUnknownAngles() const
        {
            Angles angles(m_unknown78);
            return Angles(angles.pitch, angles.yaw, angles.roll);
        }

        float m_flatDistance;                                          // +0x10  only when it was asked for
        float m_unknown14;                                             // +0x14
        float m_unknown18;                                             // +0x18
        bool  m_unknown1C;                                             // +0x1c
        bool  m_unknown1D;                                             // +0x1d
        mutable bool m_hasDistance;                                            // +0x1e
        bool  m_hasFlatDistance;                                       // +0x1f
        bool  m_unknown20;                                             // +0x20
        bool  m_unknown21;                                             // +0x21
        float m_unknown24[3];                                          // +0x24
        float m_viewer[4][3];                                          // +0x30  place and direction, as in Matrix4x3
        Vec3  m_point;                                                 // +0x60
        Vec3  m_unknown6C;                                             // +0x6c
        Vec3  m_unknown78;                                             // +0x78
        bool  m_unknown84;                                             // +0x84
    };

    // INLINE: 005bd810 ?IsHeard@Threat@gaia@@QBE_NXZ
    bool IsHeard() const { return m_isHeard; }
    // Where the owner believes it to be.
    // INLINE: 005bd820 ?GetPlace@Threat@gaia@@QAEABUMatrix4x3@@XZ
    const Matrix4x3& GetPlace() { return IsVisible() || m_isHeard ? m_realPlace : m_lastPlace; }
    // The same, built into the function that calls it, as in ObjectHandle::LookUp.
    __forceinline const Matrix4x3& LookUpPlace() { return IsVisible() || m_isHeard ? m_realPlace : m_lastPlace; }
    // The same for another point of it, perhaps the head.
    const Matrix4x3& GetUnknown80();                                   // 0x00770ab0
    __forceinline const Matrix4x3& LookUpUnknown80() { return IsVisible() || m_isHeard ? m_unknown80 : m_unknownB0; }
    // INLINE: 005bd850 ?GetRealPlace@Threat@gaia@@QBEABUMatrix4x3@@XZ
    const Matrix4x3& GetRealPlace() const { return m_realPlace; }
    // Where the owner was at that time.
    const Matrix4x3& GetOwnerPlace() const { return m_unknown50; }
    // INLINE: 005bd860 ?GetOffset@Threat@gaia@@QAEABUOffset@12@XZ
    const Offset& GetOffset() { return IsVisible() || m_isHeard ? m_realOffset : m_lastOffset; }
    const Offset& GetOwnerOffset() const { return m_ownerOffset; }
    // INLINE: 005bd890 ?GetTeam@Threat@gaia@@QAEAAUTeamId@@XZ
    TeamId& GetTeam() { return m_team; }
    // INLINE: 005bd8a0 ?GetObjectId@Threat@gaia@@QBEABGXZ
    const unsigned short& GetObjectId() const { return m_objectId; }
    // INLINE: 005bd8b0 ?GetLevel@Threat@gaia@@QBEHXZ
    int GetLevel() const { return m_level; }
    // How it moves.
    const Vec3& GetVelocity() const { return m_velocity; }
    float GetHeight() const { return m_height; }
    const Vec3& GetUnknown15C() const { return m_unknown15C; }
    int GetSize() const { return m_size; }
    // INLINE: 00770a90 ?GetUnknown440@Threat@gaia@@QBE_NXZ
    bool GetUnknown440() const { return m_unknown440; }
    bool GetUnknown441() const { return m_unknown441; }
    // INLINE: 005ce490 ?GetUnknown45C@Threat@gaia@@QBEMXZ
    float GetUnknown45C() const { return m_unknown45C; }
    // Another threat points to this one, or does so no longer, see SetLinkedThreat.
    // INLINE: 005ce4b0 ?AddLink@Threat@gaia@@QAEXXZ
    void AddLink() { m_numLinks++; }
    // INLINE: 005ce4c0 ?RemoveLink@Threat@gaia@@QAEXXZ
    void RemoveLink() { m_numLinks--; }
    double GetUnknown478() const { return m_unknown478; }
    double GetUnknown480() const { return m_unknown480; }
    Offset& GetUnknown3B0() { return m_unknown3B0; }
    Offset& GetOwnerOffset() { return m_ownerOffset; }
    // INLINE: 00770ae0 ?GetUnknown290@Threat@gaia@@QBEABUOffset@12@XZ
    const Offset& GetUnknown290() const { return m_unknown290; }
    // The same as GetOffset, for the functions that change it.
    __forceinline Offset& LookUpOffset() { return IsVisible() || m_isHeard ? m_realOffset : m_lastOffset; }
    bool GetUnknown490() const { return m_unknown490; }
    // INLINE: 005ce4a0 ?GetUnknown495@Threat@gaia@@QBE_NXZ
    bool GetUnknown495() const { return m_unknown495; }
    bool GetUnknown4CF() const { return m_unknown4CF; }
    // INLINE: 00770aa0 ?GetUnknown460@Threat@gaia@@QBEMXZ
    float GetUnknown460() const { return m_unknown460; }
    // INLINE: 005bd8c0 ?GetKind@Threat@gaia@@QBEHXZ
    int GetKind() const { return m_kind; }
    // INLINE: 005bd8d0 ?IsAlive@Threat@gaia@@QBE_NXZ
    bool IsAlive() const { return m_isAlive; }
    // INLINE: 005bd8e0 ?IsKnown@Threat@gaia@@QBE_NXZ
    bool IsKnown() const { return m_isKnown; }
    // INLINE: 005bd8f0 ?SetKnown@Threat@gaia@@QAEXXZ
    void SetKnown() { m_isKnown = true; }
    // INLINE: 005bd900 ?SetKnown@Threat@gaia@@QAEX_N@Z
    void SetKnown(bool isKnown) { m_isKnown = isKnown; }
    // INLINE: 00770b10 ?GetUnknown493@Threat@gaia@@QBE_NXZ
    bool GetUnknown493() const { return m_unknown493; }
    // INLINE: 00770b20 ?SetUnknown493@Threat@gaia@@QAEXXZ
    void SetUnknown493() { m_unknown493 = true; }
    void SetUnknown4CE() { m_unknown4CE = true; }
    // How it can move along a path. The name is a guess.
    const PathFlags& GetPathFlags() const { return m_pathFlags; }
    // INLINE: 005bd910 ?GetNoticeTime@Threat@gaia@@QBENXZ
    double GetNoticeTime() const { return m_noticeTime; }
    // INLINE: 005bd920 ?GetUnknown446@Threat@gaia@@QBE_NXZ
    bool GetUnknown446() const { return m_unknown446; }
    // INLINE: 005bd930 ?HasChanged@Threat@gaia@@QBE_NXZ
    bool HasChanged() const { return m_hasChanged; }
    // INLINE: 005bd940 ?GetUnknown447@Threat@gaia@@QBE_NXZ
    bool GetUnknown447() const { return m_unknown447; }
    // INLINE: 005bd950 ?GetAwareness@Threat@gaia@@QBEHXZ
    int GetAwareness() const { return m_awareness; }
    // INLINE: 005bd960 ?GetLinkedThreat@Threat@gaia@@QBEPAV12@XZ
    Threat* GetLinkedThreat() const { return m_linkedThreat.m_threat; }
    // INLINE: 005bd970 ?GetNumLinks@Threat@gaia@@QBEHXZ
    int GetNumLinks() const { return m_numLinks; }
    ObjectHandle<AI> GetCharacter() const { return m_character; }
    __forceinline AI* FindCharacter() const
    {
        ObjectHandle<AI> handle = m_character;
        return handle.LookUp();
    }

    // Finds a level by its name, for example "immediate 1".
    static bool FindLevel(const SharedWString& name, int* level);      // 0x005d0180
    static bool GetLevelName(SharedWString& name, int level);          // 0x005ce840

protected:
    void Init(MoverAI* owner);                                         // 0x005ceb00
    void ReadCharacter(Adept::Entity* character);                           // 0x005cf050
    // Notes what the owner sees of it now.
    void UpdateOffsets();                                              // 0x005cf3a0

    // Whether that is the character of the owner itself.
    bool IsOwnersCharacter(Adept::Entity* character);                  // 0x005cfda0

    // Another threat, which counts how many point to it.
    struct Link
    {
        Link() : m_threat(0) {}
        // INLINE: 005ce4d0 ??1Link@Threat@gaia@@QAE@XZ
        ~Link()
        {
            if (m_threat)
                m_threat->m_numLinks--;
        }
        Link& operator=(Threat* threat)
        {
            if (m_threat)
                m_threat->m_numLinks--;
            m_threat = threat;
            if (threat)
                threat->m_numLinks++;
            return *this;
        }

        Threat* m_threat;                                              // +0x00
    };

    static int s_turn;                                                 // 0x01279de8
    static int s_nextTurn;                                             // 0x01279de4  for the next new threat

    int                   m_turn;                                      // +0x10
    ObjectHandle<MoverAI> m_owner;                                     // +0x14
    ObjectHandle<Adept::Entity> m_object;                              // +0x18  the character itself or an object
    ObjectHandle<AI>      m_character;                                 // +0x1c  0 for an object or a place
    Matrix4x3             m_unknown20;                                 // +0x20
    Matrix4x3             m_unknown50;                                 // +0x50
    Matrix4x3             m_unknown80;                                 // +0x80
    Matrix4x3             m_unknownB0;                                 // +0xb0
    Matrix4x3             m_realPlace;                                 // +0xe0
    Matrix4x3             m_lastPlace;                                 // +0x110
    TeamId                m_ownerTeam;                                 // +0x140
    TeamId                m_team;                                      // +0x144
    bool                  m_isAlive;                                   // +0x148
    bool                  m_unknown149;                                // +0x149
    Vec3                  m_velocity;                                  // +0x14c  the name is a guess
    float                 m_height;                                    // +0x158  of its feet below the place
    Vec3                  m_unknown15C;                                // +0x15c  a place, or GetNowhere()
    int                   m_size;                                      // +0x168
    unsigned short        m_objectId;                              // +0x16c
    Offset                m_realOffset;                                // +0x170
    Offset                m_lastOffset;                                // +0x200
    Offset                m_unknown290;                                // +0x290
    Offset                m_ownerOffset;                               // +0x320  the name is a guess
    Offset                m_unknown3B0;                                // +0x3b0
    bool                  m_unknown440;                                // +0x440
    bool                  m_unknown441;                                // +0x441
    bool                  m_isVisible;                                 // +0x442
    bool                  m_seesOwner;                                 // +0x443
    bool                  m_isHeard;                                   // +0x444
    bool                  m_unknown445;                                // +0x445
    bool                  m_unknown446;                                // +0x446
    bool                  m_unknown447;                                // +0x447
    int                   m_checkTurn;                                 // +0x448  0 to 3; characters of players are looked for only at 0
    int                   m_ownerCheck;                                // +0x44c  the tests with rays that are at work, -1 for none:
    int                   m_placeCheck;                                // +0x450  what m_unknown440, m_isVisible and
    int                   m_sightCheck;                                // +0x454  m_seesOwner get when they are done
    float                 m_unknown458;                                // +0x458
    float                 m_unknown45C;                                // +0x45c
    float                 m_unknown460;                                // +0x460
    float                 m_unknown464;                                // +0x464
    int                   m_level;                                     // +0x468  from 0, immediate, to 14, none
    int                   m_kind;                                      // +0x46c
    PathFlags             m_pathFlags;                                 // +0x470
    double                m_unknown478;                                // +0x478
    double                m_unknown480;                                // +0x480
    double                m_noticeTime;                                // +0x488
    bool                  m_unknown490;                                // +0x490
    bool                  m_unknown491;                                // +0x491
    bool                  m_isKnown;                                   // +0x492  the owner may react to it
    bool                  m_unknown493;                                // +0x493
    bool                  m_hasChanged;                                // +0x494
    bool                  m_unknown495;                                // +0x495
    double                m_unknown498;                                // +0x498  since when somebody waits for the mark at +0x495; 0 for nobody
    double                m_unknown4A0;                                // +0x4a0  when the mark was set
    double                m_heardTime;                                 // +0x4a8
    int                   m_awareness;                                 // +0x4b0  0 to 4
    int                   m_numLinks;                                  // +0x4b4  how many threats have a link to this one
    double                m_lifeStart;                                 // +0x4b8
    double                m_lifetime;                                  // +0x4c0
    Link                  m_linkedThreat;                              // +0x4c8
    bool                  m_hasLifetime;                               // +0x4cc
    bool                  m_unknown4CD;                                // +0x4cd
    bool                  m_unknown4CE;                                // +0x4ce
    bool                  m_unknown4CF;                                // +0x4cf
};
}
