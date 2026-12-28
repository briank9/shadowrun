// What an AI of Shadowrun knows about somebody. Only what the files here use so far; the class comes when its file is built.
// The names of the members are guesses.
#pragma once

#include "Threat.h"

namespace sr
{
class srAI;

class srThreat : public gaia::Threat
{
public:
    srThreat(srAI* owner, gaia::AI* character);                        // 0x00958c70
    srThreat(srAI* owner, const Vec3& place, const TeamId& team, float radius, int level);   // 0x00957420
    srThreat(srAI* owner, Adept::Entity* object, float radius, float unknown);   // 0x009574f0

    bool GetUnknown4D4() const { return m_unknown4D0[4]; }
    bool GetUnknown4D6() const { return m_unknown4D0[6]; }
    bool GetUnknown4D9() const { return m_unknown4D0[9]; }
    bool GetUnknown4DA() const { return m_unknown4D0[10]; }
    // Forgets the shot and the other thing that OnJustBeenShot takes back. The names are guesses.
    void ClearUnknown4DD() { m_unknown4D0[13] = false; m_unknown4D0[14] = false; }
    float GetHealthShare() const { return m_health / m_maxHealth; }

private:
    bool  m_unknown4D0[16];                                            // +0x4d0
    float m_health;                                                    // +0x4e0
    float m_maxHealth;                                                 // +0x4e4
    char  m_unknown4E8[0x38];                                          // +0x4e8
};
}
