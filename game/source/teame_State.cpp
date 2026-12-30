// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teame_State.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00853b10-0x00853d18 in the exe.
#include "teame_State.h"
#include "Application.h"
#include "SrAI.h"
#include "SrAIEntity.h"
#include "SrClassGroup.h"
#include "SrEncounter.h"

namespace sr
{
Adept::ReceiverClassData* teame_State::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f568bc

// FUNCTION: 00853b10 ?UnregisterClass@teame_State@sr@@SAXXZ
void teame_State::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00853b30 ??1teame_State@sr@@UAE@XZ
// FUNCTION: 00853b60 ??_Gteame_State@sr@@UAEPAXI@Z
teame_State::~teame_State() {}

// FUNCTION: 00853b90 ?Load@teame_State@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teame_State::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00853bc0 ?Save@teame_State@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teame_State::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00853bd0 ?RegisterClass@teame_State@sr@@SAXXZ
void teame_State::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teame_State", gaia::State::s_class, kClassGroupShadowrun, 576, 2, s_versions, 0, 0, 0);
}

// FUNCTION: 00853cd0 ??0teame_State@sr@@QAE@PAVClassData@@@Z
teame_State::teame_State(ClassData* classData) : gaia::State(classData) {}

// Remembers the encounter, too.
// FUNCTION: 00853cf0 ?SetOwner@teame_State@sr@@UAEXPBVAI@gaia@@@Z
void teame_State::SetOwner(const gaia::AI* owner)
{
    m_encounter = (const srEncounter*)owner;
    State::SetOwner(owner);
}

// Only happens on some levels of difficulty of the other team, unless it is forced.
// FUNCTION: 00853d20 ?FillHelpers@teame_State@sr@@IAEXPAVsrPlatoon@2@HH_N@Z
void teame_State::FillHelpers(srPlatoon* source, int helper1, int helper2, bool isForced)
{
    srEncounter* encounter = m_encounter.LookUp();
    srPlatoon* first = (srPlatoon*)encounter->GetMembers().GetAt(helper1);
    srPlatoon* second = (srPlatoon*)encounter->GetMembers().GetAt(helper2);
    first->SetTask(srPlatoon::kPhaseHelper);
    second->SetTask(srPlatoon::kPhaseHelper);
    first->UpdateLinkedCharacter();
    second->UpdateLinkedCharacter();
    TeamId other(encounter->GetTeam().m_value == 0);
    int level = g_application->GetTeamValue(*(const int*)&other);
    if (level < 2 || level == 5 || isForced)
    {
        Vec3 place;
        float radius;
        bool isSet;
        first->Vf81(&place, &radius, &isSet);
        if (place == gaia::GetNowhere())
            MoveBots(source, first);
        else
        {
            int numLeft = source->CountBots(true);
            int numHelpers = first->CountBots(true);
            while (numLeft > 0 && numHelpers < 2)
            {
                numHelpers++;
                numLeft--;
                srAI* bot = source->FindNearestBot(place, 3);
                if (!bot)
                    break;
                if (bot->GetSrEntity()->m_unknown1E3)
                    break;
                first->AddMember(bot);
            }
        }
        second->Vf81(&place, &radius, &isSet);
        if (place == gaia::GetNowhere())
            MoveBots(source, second);
        else
        {
            int numLeft = source->CountBots(true);
            int numHelpers = second->CountBots(true);
            while (numLeft > 0 && numHelpers < 2)
            {
                numHelpers++;
                numLeft--;
                srAI* bot = source->FindNearestBot(place, 3);
                if (!bot)
                    break;
                if (bot->GetSrEntity()->m_unknown1E3)
                    break;
                second->AddMember(bot);
            }
        }
    }
}
}
// INLINE: 00853b50 ??$IsA@Vteame_State@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teame_State>() const;
