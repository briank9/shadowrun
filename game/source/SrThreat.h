// What an AI of Shadowrun knows about somebody: beside what gaia::Threat has, whether it is a hologram, a minion or a zombie, its
// health and what it does just now. The names of the members are guesses.
#pragma once

#include "Threat.h"

namespace sr
{
class Biped;
class BipedModel;
class srAI;

class srThreat : public gaia::Threat
{
public:
    // The character is the game object, not its AI: Threat has the wrong type there.
    srThreat(srAI* owner, gaia::AI* character);                        // 0x00958c70
    srThreat(srAI* owner, const Vec3& place, const TeamId& team, float radius, int level);   // 0x00957420
    srThreat(srAI* owner, const Vec3& object, float radius, float unknown);   // 0x009574f0

    virtual void UpdatePlace();                                        // 0x00957660
    virtual int  UpdateAwareness(bool unknown);                        // 0x009589c0
    virtual const wchar_t* GetKindText(int kind);                      // 0x00957390
    virtual double GetNearness();                                      // 0x00957840
    // Whether it is a minion.
    // INLINE: 009574c0 ?Vf04@srThreat@sr@@UAE_NXZ
    virtual bool Vf04() { return m_unknown4D0[1]; }
    virtual bool Vf05();                                               // 0x00958470
    virtual int  Evaluate(bool unknown);                               // 0x00958240
    virtual void UpdateTargetState();                                  // 0x00958080
    // INLINE: 009574e0 ?IsActive@srThreat@sr@@UAE_NXZ
    virtual bool IsActive() { return m_unknown4D0[8]; }
    // One of the flags that it keeps about its object.
    // INLINE: 009574d0 ?Vf0A@srThreat@sr@@UAE_NXZ
    virtual bool Vf0A() { return m_unknown4D0[11]; }
    virtual void Vf0B();                                               // 0x00958000
    virtual bool HasPlace();                                           // 0x00957fb0
    virtual float Vf0D(const TeamId& team);                            // 0x009575a0

    void SetReactionDelays(float delay1, float delay2);                // 0x009575c0

    bool GetUnknown4D0() const { return m_unknown4D0[0]; }
    bool GetUnknown4D2() const { return m_unknown4D0[2]; }
    bool GetUnknown4D5() const { return m_unknown4D0[5]; }
    bool GetUnknown4DD() const { return m_unknown4D0[13]; }
    bool GetUnknown4DE() const { return m_unknown4D0[14]; }
    bool GetUnknown4D4() const { return m_unknown4D0[4]; }
    bool GetUnknown4D6() const { return m_unknown4D0[6]; }
    bool GetUnknown4D7() const { return m_unknown4D0[7]; }
    const Vec3& GetAimPlace() const { return m_aimPlace; }
    bool GetUnknown4D9() const { return m_unknown4D0[9]; }
    bool GetUnknown4DA() const { return m_unknown4D0[10]; }
    bool GetUnknown4DC() const { return m_unknown4D0[12]; }
    void SetUnknown4D8(bool value) { m_unknown4D0[8] = value; }
    // Forgets the shot and the other thing that OnJustBeenShot takes back. The names are guesses.
    void ClearUnknown4DD() { m_unknown4D0[13] = false; m_unknown4D0[14] = false; }
    float GetHealthShare() const { return m_health / m_maxHealth; }
    // The same, rounded by the caller.
    double GetExactHealthShare() const { return m_health / m_maxHealth; }

private:
    void Classify(Biped* character, const BipedModel* model);          // 0x00957da0

    // 0 hologram, 1 minion, 2 zombie, 3 the minion of the owner itself, 4 a character, 5 that of a player, 6 a minion or one with a
    // certain weapon, 7 gliding, 8 dead, 9 to 12 what the AI of the character knows about it, 13 and 14 the reaction to it waits.
    bool   m_unknown4D0[16];                                           // +0x4d0
    float  m_health;                                                   // +0x4e0
    float  m_maxHealth;                                                // +0x4e4
    float  m_unknown4E8;                                               // +0x4e8  a share of the nearness of a mere place
    Vec3   m_chestPlace;                                               // +0x4ec  the name is a guess
    Vec3   m_aimPlace;                                                 // +0x4f8  where a shot should go; the name is a guess
    double m_reactionTime;                                             // +0x508  when the waiting began
    double m_reactionDelay1;                                           // +0x510
    double m_reactionDelay2;                                           // +0x518
};
}
