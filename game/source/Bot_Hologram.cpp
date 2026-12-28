// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Hologram.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008190a0-0x008196b7 in the exe.
#include "Bot_Hologram.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Hologram::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f50e6c

inline Vec3& AsVector(Adept::MessagePlace& place) { return (Vec3&)place; }

// FUNCTION: 008190a0 ?UnregisterClass@Bot_Hologram@sr@@SAXXZ
void Bot_Hologram::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008190c0 ??1Bot_Hologram@sr@@UAE@XZ
// FUNCTION: 00819100 ??_GBot_Hologram@sr@@UAEPAXI@Z
Bot_Hologram::~Bot_Hologram() {}

// FUNCTION: 008190d0 ?GetDesire@Bot_Hologram@sr@@UAENXZ
double Bot_Hologram::GetDesire() { return 0.0f; }

// FUNCTION: 008190e0 ?Shutdown@Bot_Hologram@sr@@UAEXXZ
void Bot_Hologram::Shutdown() {}

// FUNCTION: 00819130 ?Load@Bot_Hologram@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Hologram::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00819160 ?Save@Bot_Hologram@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Hologram::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00819170 ??0Bot_Hologram@sr@@QAE@PAVClassData@@@Z
Bot_Hologram::Bot_Hologram(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 0;
    m_priority = 2;
    m_chance.SetChance(0.5f);
    m_chance.SetInterval(1.0f);
    m_unknown2C = 1000.0f;
}

// Turns the bot to its target, picks a place in front of the target and sends the hologram there.
// FUNCTION: 008191d0 ?Update@Bot_Hologram@sr@@UAE_NXZ
bool Bot_Hologram::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetVisibleTarget(true);
    if (target)
    {
        Angles angles(target->LookUpOffset().m_unknown6C);
        Vec3 direction;
        direction = (const Vec3&)angles;
        owner->TurnTo(direction);
        if (target->LookUpOffset().IsInFront(3, 0))
        {
            // Copied as it is, like the places in messages.
            Adept::MessagePlace way = (const Adept::MessagePlace&)target->LookUpOffset().m_unknown6C;
            AsVector(way) *= 1.0f / AsVector(way).Length();
            float distance = target->LookUpOffset().GetDistance();
            if (distance > 9.0f)
                AsVector(way) *= distance - 6.0f;
            else
                AsVector(way) *= distance;
            Vec3 place;
            place = owner->GetTransform().position;
            place += AsVector(way);
            gaia::AIMap::Cell cell;
            gaia::AIMap::Data* map = gaia::g_worldAI->GetMap()->GetData();
            map->FindOpenCellNear(place, 0, &cell);
            if (cell.IsValid() && map->IsCellUsable(&cell))
            {
                map->FindStandingLayer(&cell, &cell, 1, 1);
                place = cell.m_place;
                owner->UseTech(13);
            }
        }
    }
    return true;
}

// FUNCTION: 00819540 ?Create@Bot_Hologram@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Hologram::Create(HandlePool pool) { return new (pool) Bot_Hologram(s_class); }

// FUNCTION: 008195c0 ?RegisterClass@Bot_Hologram@sr@@SAXXZ
void Bot_Hologram::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Hologram", gaia::State::s_class, kClassGroupShadowrun, 479, 2, s_versions, Create, 0, 0);
}
}
// INLINE: 008190f0 ??$IsA@VBot_Hologram@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Hologram>() const;
