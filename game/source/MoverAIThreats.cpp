// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MoverAIThreats.cpp - the name is ours, the exe does not give the original one away.
// Two functions of MoverAI, 0x005c0830 and 005c5160, in a file of their own because the exe calls them where cl would build them in
// (MoverAI::RebuildAreas, MoverAI::OnHeardSound).
#include "Entity.h"
#include "MoverAI.h"
#include "Threat.h"

namespace gaia
{
// FUNCTION: 005c0830 ?HasUrgentThreat@MoverAI@gaia@@QAE_NXZ
bool MoverAI::HasUrgentThreat()
{
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        if ((*i)->GetLevel() <= 2)
            return true;
    }
    return false;
}

// Makes the AI take note of a place, such as that of a sound.
// FUNCTION: 005c5160 ?NotePlace@MoverAI@gaia@@QAEPAVThreat@2@ABUVec3@@ABUTeamId@@MHPAV32@M@Z
Threat* MoverAI::NotePlace(const Vec3& place, const TeamId& team, float radius, int level, Threat* linkedThreat, float time)
{
    if (m_isAsleep)
        return 0;
    Threat* threat = CreateThreatFromPlace(place, team, radius, level);
    if (threat == 0)
        return 0;
    if (linkedThreat)
        threat->SetLinkedThreat(linkedThreat, time);
    Threat* result = AddThreat(threat);
    if (result != threat)
        delete threat;
    return result;
}
}
