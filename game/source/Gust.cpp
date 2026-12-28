// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Gust.cpp - the name is ours, the exe does not give the original one away.
// The magic that blows others away.
// The functions are at 0x00868870-0x00868d5c in the exe; some inline functions of Magic.h stand among them.
// Not here: the empty 0x00868910.
#include "Gust.h"
#include "AdeptEntityManager.h"
#include "AICoreObject.h"
#include "AIMap.h"
#include "AIMapData.h"
#include "AnglesCode.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "Stream.h"
#include "WorldAI.h"

namespace sr
{
Adept::ComponentClassData* Gust::s_class;

static Vec3 Subtract(const Vec3& a, const Vec3& b)
{
    Vec3 difference = a;
    difference.x -= b.x;
    difference.y -= b.y;
    difference.z -= b.z;
    return difference;
}
static float GetLength(Vec3 v) { return sqrtf(v.y * v.y + v.x * v.x + v.z * v.z); }

struct DirectionTo : Angles
{
    __forceinline void Set(const Vec3& from, const Vec3& to)
    {
        Vec3 offset = Subtract(to, from);
        SetFromDirection(offset);
        roll = GetLength(offset);
    }
};

static const unsigned short s_versions[] = { 0 };   // 0x00f5777c

// FUNCTION: 00868870 ?UnregisterClass@Gust@sr@@SAXXZ
void Gust::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00868890 ??0Gust@sr@@QAE@PAVClassData@@@Z
Gust::Gust(ClassData* classData) : Magic(classData) {}

// FUNCTION: 008688b0 ?Create@Gust@sr@@SAPAXW4HandlePool@@@Z
void* Gust::Create(HandlePool pool) { return new (pool) Gust(s_class); }

// FUNCTION: 008688f0 ??1Gust@sr@@UAE@XZ
// FUNCTION: 00868950 ??_GGust@sr@@UAEPAXI@Z
Gust::~Gust() {}

// FUNCTION: 00868900 ?SaveNew@Gust@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Gust::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Magic::SaveNew(stream, model); }

// FUNCTION: 00868980 ?Load@Gust@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Gust::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Magic::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 008689b0 ?Save@Gust@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Gust::Save(IO::Stream* stream, ErrorList* errors) { Magic::Save(stream, errors); }

// FUNCTION: 008689c0 ?RegisterClass@Gust@sr@@SAXXZ
void Gust::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Gust", Magic::s_class, kClassGroupShadowrun, 120, 0, s_versions, 0, 0,
                                           Create);
}

// Takes the character off his rope and tells the bots about it.
// FUNCTION: 00868ac0 ?TakeEffect@Gust@sr@@UAEX_N@Z
void Gust::TakeEffect(bool isAttached)
{
    Magic::TakeEffect(isAttached);
    Biped* owner = (Biped*)m_owner.LookUp();
    owner->StopGrapple();
    int number = GetNumber();
    Adept::ReceiverDataMessageOf<std::pair<unsigned short, int> > message(23, 0, 0, std::pair<unsigned short, int>(owner->GetHandleIndex(), number));
    Adept::SendToListeners(&message, Adept::AICoreObject::s_class);
}

// Ends the time in which others cannot hurt the character (HasTimedEffect), then fires as every magic does.
// FUNCTION: 00868b70 ?FireAlong@Gust@sr@@UAEXPBUVec3@@0@Z
void Gust::FireAlong(const Vec3* from, const Vec3* to)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    owner->SetHasTimedEffect(false);
    Magic::FireAlong(from, to);
}

// Warns the bots of the place, more when somebody could be blown down a ledge there.
// FUNCTION: 00868bd0 ?ActAt@Gust@sr@@UAEXPBUVec3@@0_NPAVWorld@Havok@@@Z
void Gust::ActAt(const Vec3* place, const Vec3* up, bool isForced, Havok::World* world)
{
    if (isForced && g_entityManager->m_decidesTeams)
    {
        Biped* owner = (Biped*)m_owner.Get();
        DirectionTo direction;
        const Vec3& from = owner->Vf4A().position;
        direction.Set(from, *place);
        if (gaia::g_worldAI->GetMap()->GetData()->IsLedgeNear(*place, 0, direction))
        {
            Adept::DangerZoneMessageData zone(15.0f, *place, 3.0f, 3, false, owner->GetTeam());
            Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData> message(20, 0, 0, zone);
            Adept::SendToListeners(&message, Adept::AICoreObject::s_class);
        }
        else
        {
            Adept::DangerZoneMessageData zone(15.0f, *place, 2.0f, 2, false, owner->GetTeam());
            Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData> message(20, 0, 0, zone);
            Adept::SendToListeners(&message, Adept::AICoreObject::s_class);
        }
    }
    Magic::ActAt(place, up, isForced, world);
}
}
