// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrAIEmotion.cpp - the name is ours, the exe does not give the original one away.
// The mood of an AI of Shadowrun and some of the animations that show it. The functions are at 0x00959010-0x009591d0 in the
// exe; ShowMood (0x00959200) is not done yet.
#include "SrAIEmotion.h"
#include "SrAI.h"

namespace sr
{
// FUNCTION: 00959010 ??0srAIEmotion@sr@@QAE@PAVsrAI@1@@Z
srAIEmotion::srAIEmotion(srAI* owner)
    : gaia::AIEmotion(owner)
{
}

// Each of the four numbers starts an animation, unless the character does that already.
// FUNCTION: 00959040 ?Vf03@srAIEmotion@sr@@UAEXH@Z
void srAIEmotion::Vf03(int unknown)
{
    srAIEntity* entity = (srAIEntity*)m_owner->GetEntity();
    switch (unknown)
    {
    case 0:
        if (!entity->m_unknown16E)
            entity->PlayAction(3, 1, 1, 1.0f, 1.0f);
        break;
    case 1:
        if (!entity->m_unknown16F)
            entity->PlayAction(4, 2, 1, 1.0f, 1.0f);
        break;
    case 2:
        if (!entity->m_unknown173)
            entity->PlayAction(0, 6, 1, 1.0f, 1.0f);
        break;
    case 3:
        if (!entity->m_unknown170)
            entity->PlayAction(5, 3, 1, 1.0f, 1.0f);
        break;
    }
    gaia::AIEmotion::Vf03(unknown);
}

// Plays an animation when the first value changes to 2, then goes on as the base class.
// FUNCTION: 00959130 ?Vf05@srAIEmotion@sr@@UAEXHH@Z
void srAIEmotion::Vf05(int unknown1, int unknown2)
{
    if (m_unknown1C[2] != unknown1)
    {
        switch (unknown1)
        {
        case 2:
            ((srAIEntity*)m_owner->GetEntity())->PlayAction(11, 3, 1, 1.0f, 1.0f);
            break;
        }
    }
    gaia::AIEmotion::Vf05(unknown1, unknown2);
}

// The event 15, see srAIStimulus::OnThreatEvent, is noted as a cause without more.
// FUNCTION: 00959180 ?OnEvent@srAIEmotion@sr@@UAEXHPAVThreat@gaia@@@Z
void srAIEmotion::OnEvent(int event, gaia::Threat* threat)
{
    if (event != 15)
        gaia::AIEmotion::OnEvent(event, threat);
    else
        AddCause(0x2000, threat);
}
}

// Made by the compiler:
// FUNCTION: 009591d0 ??_GsrAIEmotion@sr@@UAEPAXI@Z
