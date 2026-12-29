// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Ammo.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00815800-0x008165b3 in the exe.
#include "Bot_Ammo.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "GaiaMission.h"
#include "SrAI.h"
#include "SrAbilities.h"
#include "SrProjectile.h"
#include "SrWeapon.h"
#include "WeaponModel.h"
#include "WeightedDistance.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Ammo::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f50734
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103524
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_Ammo::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_Ammo::OnNoPath },
};

inline void srAIEntity::NoteUnreachable(const Projectile* item) { m_unreachableItems += item; }

// The time of an AI. Here the exe compares it like a class with one double in it; the other files have it as a double.
struct OwnTime
{
    OwnTime(double value) : m_value(value) {}
    OwnTime(const OwnTime& other) : m_value(other.m_value) {}
    bool operator>(OwnTime other) const { return m_value > other.m_value; }

    double m_value;
};

static inline void CopyPlace(Vec3& place, const Matrix4x3& transform)
{
    place.x = transform.position.x;
    place.y = transform.position.y;
    place.z = transform.position.z;
}

inline double Bot_Ammo::GetDesireAt(srAI* owner, const Matrix4x3& transform)
{
    float weight = m_unknown2C;
    return owner->ApplySquadWeight(this, weight, transform.position);
}

// FUNCTION: 00815800 ?UnregisterClass@Bot_Ammo@sr@@SAXXZ
void Bot_Ammo::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00815820 ??1Bot_Ammo@sr@@UAE@XZ
// FUNCTION: 00815940 ??_GBot_Ammo@sr@@UAEPAXI@Z
Bot_Ammo::~Bot_Ammo() {}

// FUNCTION: 00815830 ?Enter@Bot_Ammo@sr@@UAEXXZ
void Bot_Ammo::Enter() { State::Enter(); }

// FUNCTION: 00815840 ?Shutdown@Bot_Ammo@sr@@UAEXXZ
void Bot_Ammo::Shutdown() {}

// FUNCTION: 00815850 ?OnReachedDestination@Bot_Ammo@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Ammo::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 00815860 ?Vf41@Bot_Ammo@sr@@UAEXHH@Z
void Bot_Ammo::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 00815970 ?Load@Bot_Ammo@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Ammo::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008159a0 ?Save@Bot_Ammo@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Ammo::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00815a80 ??0Bot_Ammo@sr@@QAE@PAVClassData@@@Z
Bot_Ammo::Bot_Ammo(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_priority = 1;
    m_unknown2C = 1000.0f;
    m_failTime = -10.0f;
}

// Rates how much a bot wants to fetch rounds: grenades when it has not all of them, else the nearest rounds for its two weapons, by how
// empty their reserves are and which one it likes more.
// FUNCTION: 00815ad0 ?GetDesire@Bot_Ammo@sr@@UAENXZ
double Bot_Ammo::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (OwnTime(m_failTime + 10.0) > (const OwnTime&)owner->GetOwnTime())
        return 0.0f;
    m_item = 0;
    m_itemIndex = -1;
    float best = 100.0f;
    Stock grenades = entity->m_grenades;
    if (grenades.m_count < grenades.m_max && entity->GetNumNearbyItems() > 0)
    {
        for (int i = 0; i < entity->GetNumNearbyItems(); ++i)
        {
            if (entity->GetItemDistance(i) < best)
            {
                Projectile* item = entity->GetNearbyItem(i);
                if (item && item->CanBePickedUp())
                {
                    m_item = ObjectHandle<Projectile>(*item);
                    best = entity->GetItemDistance(i);
                    m_itemIndex = i;
                }
            }
        }
        if (m_itemIndex != -1)
        {
            return GetDesireAt(owner, m_item.Get()->GetTransform());
        }
    }
    float desires[2];
    desires[1] = 0.0f;
    desires[0] = 0.0f;
    float first = owner->GetWeight(entity->m_weaponIds[0]);
    float second = owner->GetWeight(entity->m_weaponIds[1]);
    int liked = first > second ? 0 : 1;
    Weapon* weapons[2];
    const WeaponModel* models[2] = { 0, 0 };
    float shares[2];
    for (int i = 0; i < 2; ++i)
    {
        Weapon* weapon = entity->FindRoundsFor(i);
        weapons[i] = weapon;
        if (weapon == 0)
            continue;
        const WeaponModel*& model = models[i];
        model = entity->GetWeaponModel(i);
        if (model == 0)
            continue;
        float& share = shares[i];
        share = (float)entity->m_reserves[i] / (float)entity->m_maxReserves[i];
        if (share < model->GetBotRounds().m_high)
        {
            if (share < model->GetBotRounds().m_low)
                desires[i] = m_unknown2C;
            else
            {
                float fraction = model->GetBotRounds().GetFraction(share);
                desires[i] = fraction * m_unknown2C;
            }
            if (i != liked)
                desires[i] *= 0.75;
        }
    }
    if (desires[0] == desires[1] && desires[0] == 0.0f)
        return 0.0f;
    if (desires[0] < desires[1])
    {
        m_hand = 1;
        Weapon* weapon = weapons[1];
        if (!m_isActive)
            m_weapon = weapon;
        Vec3 place(weapon->GetTransform().position);
        if (gaia::GetWeightedDistanceSquared(place, owner->GetTransform().position) < 25.0)
            desires[1] *= 2.0;
        return owner->ApplySquadWeight(this, desires[1], place);
    }
    else
    {
        m_hand = 0;
        Weapon* weapon = weapons[0];
        if (!m_isActive)
            m_weapon = weapon;
        Vec3 place(weapon->GetTransform().position);
        if (gaia::GetWeightedDistanceSquared(place, owner->GetTransform().position) < 25.0)
            desires[0] *= 2.0;
        return owner->ApplySquadWeight(this, desires[0], place);
    }
}

// FUNCTION: 00815f90 ?Create@Bot_Ammo@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Ammo::Create(HandlePool pool) { return new (pool) Bot_Ammo(s_class); }

// FUNCTION: 00816000 ?RegisterClass@Bot_Ammo@sr@@SAXXZ
void Bot_Ammo::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Ammo", gaia::State::s_class, kClassGroupShadowrun, 491, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Sends a bot to the thing it wants to take ammunition from.
// FUNCTION: 00816100 ?StartMove@Bot_Ammo@sr@@AAEXXZ
void Bot_Ammo::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    Projectile* item = m_item.LookUp();
    if (item)
    {
        Vec3 place;
        CopyPlace(place, item->GetTransform());
        gaia::AIMap::PositionList obstacles;
        gaia::AreaOfOperation* area = ((gaia::gaiaMission*)g_mission)->FindAreaAt(place, 1.0f, 0);
        owner->CollectObstacles(obstacles);
        const Matrix4x3& from = owner->GetTransform();
        owner->GetMovement()->Start(from.position, place, 10, owner->GetPathFlags(), obstacles, 1.5f, 0, area, 0);
    }
    else
    {
        Weapon* weapon = m_weapon.Get();
        if (!weapon)
            return;
        Vec3 place;
        CopyPlace(place, weapon->GetTransform());
        gaia::AIMap::PositionList obstacles;
        gaia::AreaOfOperation* area = ((gaia::gaiaMission*)g_mission)->FindAreaAt(place, 1.0f, 0);
        owner->CollectObstacles(obstacles);
        const Matrix4x3& from = owner->GetTransform();
        owner->GetMovement()->Start(from.position, place, 10, owner->GetPathFlags(), obstacles, 1.5f, 0, area, 0);
    }
}

// Goes on to the rounds it has chosen, or to nearer ones for the same weapon.
// FUNCTION: 008163f0 ?Update@Bot_Ammo@sr@@UAE_NXZ
bool Bot_Ammo::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (owner->GetMovement()->GetState() == 0)
        StartMove();
    else if (m_itemIndex != -1)
    {
        Projectile* item = m_item.Get();
        if (item == 0)
            return true;
        if (!item->CanBePickedUp())
            return true;
    }
    else
    {
        Weapon* weapon = m_weapon.Get();
        Weapon* nearest = entity->FindRoundsFor(m_hand);
        if (weapon && nearest == weapon)
        {
            if (owner->GetMovement()->GetState() == 0)
                StartMove();
        }
        else
        {
            m_weapon = nearest;
            StartMove();
        }
    }
    float speed = GetSpeed(owner->GetTeam());
    owner->UpdateMovement(speed);
    return true;
}

// No way to the ammunition: notes the time and puts the item on the list of those the bot cannot reach.
// FUNCTION: 00816510 ?OnNoPath@Bot_Ammo@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Ammo::OnNoPath(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_failTime = (float)owner->GetOwnTime();
    if (m_itemIndex != -1)
    {
        Projectile* item = m_item.Get();
        if (item)
        {
            owner->GetSrEntity()->NoteUnreachable(item);
            m_item = 0;
        }
    }
    else
    {
        Weapon* weapon = m_weapon.Get();
        if (weapon)
        {
            owner->GetSrEntity()->NoteUnreachable(weapon);
            m_weapon = 0;
        }
    }
}
}
// INLINE: 008158c0 ??_9Bot_Ammo@sr@@$BFM@AE
// INLINE: 008158d0 ??_9Bot_Ammo@sr@@$BGA@AE
// INLINE: 00815930 ??$IsA@VBot_Ammo@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Ammo>() const;
