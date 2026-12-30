// What an AI character has felt: damage, attackers, danger zones and changes in what it knows about others.
// Only what the files here use so far. Many names are guesses.
#pragma once

#include "GameMath.h"
#include "GaiaHeap.h"
#include <vector>

namespace Adept { class Entity; }
namespace gaia
{
class AI;
class MoverAI;
class Threat;

// A place that AI characters leave, such as that of a grenade.
struct DangerZone
{
    DangerZone(float time, const Vec3& place, float radius, int level, bool unknown)   // 0x005f6390
        : m_time(time), m_place(place), m_radius(radius), m_level(level), m_unknown18(unknown) {}

    float m_time;                                                      // +0x00  until it ends
    Vec3  m_place;                                                     // +0x04
    float m_radius;                                                    // +0x10
    int   m_level;                                                     // +0x14
    bool  m_unknown18;                                                 // +0x18
};

class AIStimulus
{
public:
    typedef std::vector<DangerZone*, GaiaAllocator<DangerZone*> > DangerZones;

    AIStimulus(MoverAI* owner);                                        // 0x005f70c0
    virtual ~AIStimulus();                                             // 0x005f6dc0

    virtual void Reset();                                              // 0x005f6e60
    virtual void OnDamage(float damage, Threat* attacker, int kind);   // 0x005f63d0
    virtual bool WasHurtWithin(float time);                            // 0x005f6500
    virtual bool Vf04(float unknown1, float unknown2);                 // 0x005f5f80
    virtual Threat* GetLastAttacker();                                 // 0x005f6890
    virtual bool Vf06(unsigned short id);                    // 0x005f5fd0
    virtual int  Vf07();                                               // 0x005f5fc0
    virtual float Vf08();                                              // 0x005f6e40
    virtual int  Vf09();                                               // 0x005f6e50
    virtual void OnHit(Threat* threat);                                // 0x005f5f50
    virtual void NoteCharacter(AI* character, int unknown);            // 0x005f5f60
    virtual void Vf0C();                                               // 0x005f64d0
    virtual bool Vf0D();                                               // 0x005f64e0
    virtual void OnFriendEvent0E(Threat* threat);                      // 0x005f69e0
    virtual void OnFriendEvent0F(Threat* threat);                      // 0x005f6a90
    virtual void Vf10();                                               // 0x005f6000
    virtual void Vf11();                                               // 0x005f6020
    virtual void Vf12(Threat* threat);                                 // 0x005f6040
    virtual void Vf13(Threat* threat);                                 // 0x005f6060
    virtual void Vf14();                                               // 0x005f6080
    virtual void OnAwarenessChanged(Threat* threat, int awareness);    // 0x005f6530
    virtual bool Vf16(float time);                                     // 0x005f65a0
    virtual bool Vf17(float time);                                     // 0x005f65d0
    virtual void OnClose(Threat* threat);                              // 0x005f60a0  the name is a guess
    virtual void OnNoticed(Threat* threat);                            // 0x005f60d0
    virtual void OnFriendEvent1A(Threat* threat);                      // 0x005f6110
    virtual void Update();                                             // 0x005f6ef0

    // The level says how dangerous it is.
    void AddDangerZone(float time, const Vec3& place, float radius, int level, bool unknown);   // 0x005f73c0
    bool FindDangerZone(const Vec3& place, int level, bool* mark);     // 0x005f6900

    // When it last had to do with an enemy. The name is a guess.
    // INLINE: 00836bf0 ?GetAlarmTime@AIStimulus@gaia@@QBENXZ
    double GetAlarmTime() const { return m_alarmTime; }

    // The object that hurt it last. The name is a guess.
    unsigned short GetAttackerId() const { return m_attackerId; }
    const DangerZones& GetDangerZones() const { return m_dangerZones; }

protected:
    MoverAI* m_owner;                                                  // +0x08
    float    m_lastDamage;                                             // +0x0c
    float    m_damage;                                                 // +0x10  of all hits; it fades with time
    double   m_damageTime;                                             // +0x18  of the last hit
    double   m_alarmTime;                                              // +0x20
    double   m_noticeTime;                                             // +0x28  when it last noticed a character fully
    double   m_loseTime;                                               // +0x30  when it last lost an enemy; both names are guesses
    double   m_updateTime;                                             // +0x38
    unsigned short m_attackers[5];                                     // +0x40  the last ones, the latest first
    unsigned short m_attackerId;                                       // +0x4a
    DangerZones m_dangerZones;                                         // +0x4c
    double   m_unknown60;                                              // +0x60  a moment, see Vf0C
};
}
