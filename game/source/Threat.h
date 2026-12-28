// What an AI character knows about somebody or something it has noticed: another character, an object or the place of a sound.
// Only what the files here use so far. The names of the members are guesses.
#pragma once

#include "GameMath.h"
#include "GameMemory.h"
#include "ObjectHandle.h"
#include "TeamId.h"

namespace Adept { class Entity; }
namespace gaia
{
class AI;
class MoverAI;

class Threat
{
public:
    // What Evaluate says.
    enum Verdict { kKnown, kUnknown, kGone };
    enum Kind { kKindNone, kKindEnemy, kKindAlly, kKindPlace = 6 };
    enum { kLevelNone = 14 };

    Threat(MoverAI* owner, AI* character);                             // 0x005d0380
    Threat(MoverAI* owner, const Vec3& place, const TeamId& team, float radius, int level);   // 0x005d0460
    Threat(MoverAI* owner, Adept::Entity* object, float radius, float unknown);   // 0x005d0720
    ~Threat();                                                         // 0x005ce5a0

    virtual void UpdatePlace();                                        // 0x005d0b00
    virtual void UpdateAwareness();                                    // 0x005d0ec0
    virtual const wchar_t* GetKindText();                              // 0x005ce7b0
    // The nearer, the more. Threats of the same level are sorted by it.
    virtual double GetNearness();                                      // 0x005ce6e0
    virtual bool Vf04();                                               // 0x005ce650
    virtual bool Vf05();                                               // 0x005ce660  whether Evaluate is due in every step
    virtual int  Evaluate(bool unknown);                               // 0x005d0da0  a Verdict
    virtual void UpdateTargetState();                                  // 0x005d0b80
    virtual void Merge(Threat* threat);                                // 0x005d1630
    virtual bool IsActive();                                           // 0x005ce670
    virtual bool Vf0A();                                               // 0x005ce680
    virtual void Vf0B();                                               // 0x005d0150
    virtual bool HasPlace();                                           // 0x005cffb0
    virtual float Vf0D();                                              // 0x005ce690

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
    bool IsAbout(AI* character);                                       // 0x005cfc00
    bool IsSameSubject(Threat* other);                                 // 0x005cfc70
    void SetLinkedThreat(Threat* threat, float time);                  // 0x005cfe80
    void MakeKnown();                                                  // 0x005d1740

    // Where it is, seen from the owner.
    struct Offset
    {
        Vec3  m_direction;                                             // +0x00
        float m_distanceSquared;                                       // +0x0c
        // 0x00598ba0
        Angles GetAngles() const
        {
            Angles angles(m_unknown6C);
            return Angles(angles.pitch, angles.yaw, angles.roll);
        }

        char  m_unknown10[0x5c];                                       // +0x10
        Vec3  m_unknown6C;                                             // +0x6c
        char  m_unknown78[0x18];                                       // +0x78
    };

    // INLINE: 005bd810 ?IsHeard@Threat@gaia@@QBE_NXZ
    bool IsHeard() const { return m_isHeard; }
    // Where the owner believes it to be.
    // INLINE: 005bd820 ?GetPlace@Threat@gaia@@QAEABUMatrix4x3@@XZ
    const Matrix4x3& GetPlace() { return IsVisible() || m_isHeard ? m_realPlace : m_lastPlace; }
    // The same, built into the function that calls it, as in ObjectHandle::LookUp.
    __forceinline const Matrix4x3& LookUpPlace() { return IsVisible() || m_isHeard ? m_realPlace : m_lastPlace; }
    // INLINE: 005bd850 ?GetRealPlace@Threat@gaia@@QBEABUMatrix4x3@@XZ
    const Matrix4x3& GetRealPlace() const { return m_realPlace; }
    // INLINE: 005bd860 ?GetOffset@Threat@gaia@@QAEABUOffset@12@XZ
    const Offset& GetOffset() { return IsVisible() || m_isHeard ? m_realOffset : m_lastOffset; }
    const Offset& GetOwnerOffset() const { return m_ownerOffset; }
    // INLINE: 005bd890 ?GetTeam@Threat@gaia@@QAEAAUTeamId@@XZ
    TeamId& GetTeam() { return m_team; }
    // INLINE: 005bd8a0 ?GetObjectId@Threat@gaia@@QBEABGXZ
    const unsigned short& GetObjectId() const { return m_objectId; }
    // INLINE: 005bd8b0 ?GetLevel@Threat@gaia@@QBEHXZ
    int GetLevel() const { return m_level; }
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
    Threat* GetLinkedThreat() const { return m_linkedThreat; }
    // INLINE: 005bd970 ?GetNumLinks@Threat@gaia@@QBEHXZ
    int GetNumLinks() const { return m_numLinks; }
    ObjectHandle<AI> GetCharacter() const { return m_character; }
    __forceinline AI* FindCharacter() const
    {
        ObjectHandle<AI> handle = m_character;
        return handle.LookUp();
    }

private:
    static int s_turn;                                                 // 0x01279de8

    int                   m_turn;                                      // +0x10
    ObjectHandle<MoverAI> m_owner;                                     // +0x14
    unsigned              m_unknown18;                                 // +0x18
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
    char                  m_unknown14A[0x22];                          // +0x14a
    unsigned short        m_objectId;                              // +0x16c
    Offset                m_realOffset;                                // +0x170
    Offset                m_lastOffset;                                // +0x200
    Offset                m_unknown290;                                // +0x290
    Offset                m_ownerOffset;                               // +0x320  the name is a guess
    char                  m_unknown3B0[0x92];                          // +0x3b0
    bool                  m_isVisible;                                 // +0x442
    bool                  m_seesOwner;                                 // +0x443
    bool                  m_isHeard;                                   // +0x444
    bool                  m_unknown445;                                // +0x445
    bool                  m_unknown446;                                // +0x446
    bool                  m_unknown447;                                // +0x447
    char                  m_unknown448[0x20];                          // +0x448
    int                   m_level;                                     // +0x468  from 0, immediate, to 14, none
    int                   m_kind;                                      // +0x46c
    double                m_unknown470[3];                             // +0x470
    double                m_noticeTime;                                // +0x488
    bool                  m_unknown490;                                // +0x490
    bool                  m_unknown491;                                // +0x491
    bool                  m_isKnown;                                   // +0x492  the owner may react to it
    bool                  m_unknown493;                                // +0x493
    bool                  m_hasChanged;                                // +0x494
    bool                  m_unknown495;                                // +0x495
    double                m_unknown498[3];                             // +0x498
    int                   m_awareness;                                 // +0x4b0  0 to 4
    int                   m_numLinks;                                  // +0x4b4  how many threats have a link to this one
    double                m_unknown4B8[2];                             // +0x4b8
    Threat*               m_linkedThreat;                              // +0x4c8
    char                  m_unknown4CC[4];                             // +0x4cc
};
}
