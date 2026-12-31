// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MoverAIThreats.cpp - the name is ours, the exe does not give the original one away.
// Three functions of MoverAI, 0x005c0830, 005c4e00 and 005c5160, in a file of their own because the exe calls them where cl would build them in
// (MoverAI::RebuildAreas, MoverAI::OnHeardSound), and where AddThreat calls push_back.
#include "Entity.h"
#include "MoverAI.h"
#include "Threat.h"

// Only declared, so that cl calls it as the exe does.
template <> void std::vector<gaia::Threat*, HeapAllocator<gaia::Threat*> >::push_back(gaia::Threat* const& threat);   // 0x005c4020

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

// A text about it is put together, but it goes nowhere: only the output is gone from the released game.
// FUNCTION: 005c4e00 ?AddThreat@MoverAI@gaia@@QAEPAVThreat@2@PAV32@@Z
Threat* MoverAI::AddThreat(Threat* threat)
{
    AI* character = threat->GetCharacter().LookUp();
    if (character && m_ignored.Contains(character))
        return 0;
    Threat* added = threat;
    for (Threats::iterator i = m_threats.begin(); i != m_threats.end(); ++i)
    {
        Threat* known = *i;
        if (known->IsSameSubject(added))
        {
            known->Merge(added);
            return known;
        }
        if (added->GetLinkedThreat() == 0 && !added->IsAlive() && added->GetKind() != Threat::kKindPlace)
        {
            if (known->GetLinkedThreat() == 0 && !known->IsAlive() && known->GetKind() != Threat::kKindPlace && known->GetNumLinks() == 0
                && !known->IsActive())
            {
                if (!added->IsBetterKnown(known))
                    known->Merge(added);
                return known;
            }
        }
        else if (added->GetKind() == Threat::kKindPlace)
        {
            if (added->GetLevel() == 14)
            {
                const Vec3& nowhere = GetNowhere();
                if (added->GetPlace().position == nowhere)
                    return 0;
            }
        }
    }
    if (added->IsAlive())
    {
        for (Threats::iterator i = m_unnoticed.begin(); i != m_unnoticed.end(); ++i)
        {
            Threat* known = *i;
            if (known->IsSameSubject(added))
            {
                known->Merge(added);
                return known;
            }
        }
    }
    SharedWString text(L"new threat - ");
    text + added->GetName();
    m_threats.push_back(threat);
    return added;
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
