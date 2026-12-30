// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teams_State.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084c920-0x0084cc8a in the exe.
#include "teams_State.h"
#include "AreaOfOperation.h"
#include "Bot_Resurrection.h"
#include "SrClassGroup.h"
#include "SrSquad.h"

namespace sr
{
Adept::ReceiverClassData* teams_State::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f55b5c

// FUNCTION: 0084c920 ?UnregisterClass@teams_State@sr@@SAXXZ
void teams_State::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084c940 ??1teams_State@sr@@UAE@XZ
// FUNCTION: 0084c970 ??_Gteams_State@sr@@UAEPAXI@Z
teams_State::~teams_State() {}

// FUNCTION: 0084c950 ?Tell@teams_State@sr@@UAEXPAVsrAI@2@PAVState@gaia@@AAVPositionList@AIMap@5@@Z
void teams_State::Tell(srAI* character, gaia::State* state, gaia::AIMap::PositionList& obstacles) {}

// FUNCTION: 0084c9a0 ?Load@teams_State@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teams_State::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084c9d0 ?Save@teams_State@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teams_State::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 0084c9e0 ?RegisterClass@teams_State@sr@@SAXXZ
void teams_State::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teams_State", gaia::State::s_class, kClassGroupShadowrun, 575, 2, s_versions, 0, 0, 0);
}

// FUNCTION: 0084cae0 ??0teams_State@sr@@QAE@PAVClassData@@@Z
teams_State::teams_State(ClassData* classData) : gaia::State(classData) {}

// Remembers the squad, too.
// FUNCTION: 0084cb00 ?SetOwner@teams_State@sr@@UAEXPBVAI@gaia@@@Z
void teams_State::SetOwner(const gaia::AI* owner)
{
    m_squad = (const srSquad*)owner;
    State::SetOwner(owner);
}

// Halves the wish for something that leads away from the areas of the squad; resurrection is not affected.
// FUNCTION: 0084cb30 ?ApplyWeight@teams_State@sr@@UAEMPAVsrAI@2@PAVState@gaia@@MABUVec3@@@Z
float teams_State::ApplyWeight(srAI* character, gaia::State* state, float desire, const Vec3& place)
{
    if (place != gaia::GetNowhere() && m_squad.Get() && !state->IsA(Bot_Resurrection::s_class))
    {
        bool isAway = true;
        srSquad* squad = m_squad.Get();
        ObjectList<gaia::AreaOfOperation>::Iterator it(squad->GetAreas());
        gaia::AreaOfOperation* area = it.Get();
        if (area)
        {
            do
            {
                ++it;
                if (area->Contains(place, squad->Vf57()))
                    isAway = false;
                area = it.Get();
            } while (area);
            if (isAway)
                return desire * 0.5;
        }
    }
    return desire;
}
}
// INLINE: 0084c960 ??$IsA@Vteams_State@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teams_State>() const;
