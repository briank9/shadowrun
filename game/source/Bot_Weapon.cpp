// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Weapon.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00814320-0x0081502f in the exe.
#include "Bot_Weapon.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "SrWeapon.h"
#include "WeaponModel.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Weapon::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f504bc
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x011034b4
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_Weapon::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_Weapon::OnNoPath },
};

static inline void CopyPlace(Vec3& place, const Matrix4x3& transform)
{
    place.x = transform.position.x;
    place.y = transform.position.y;
    place.z = transform.position.z;
}

// FUNCTION: 00814320 ?UnregisterClass@Bot_Weapon@sr@@SAXXZ
void Bot_Weapon::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00814340 ??1Bot_Weapon@sr@@UAE@XZ
// FUNCTION: 00814480 ??_GBot_Weapon@sr@@UAEPAXI@Z
Bot_Weapon::~Bot_Weapon() {}

// Enters the state; it has neither chosen nor taken a weapon yet.
// FUNCTION: 00814350 ?Enter@Bot_Weapon@sr@@UAEXXZ
void Bot_Weapon::Enter()
{
    State::Enter();
    m_isTaken = false;
    m_isWanted = false;
}

// Leaves the state and forgets the weapon it wanted.
// FUNCTION: 00814370 ?Leave@Bot_Weapon@sr@@UAEXXZ
void Bot_Weapon::Leave()
{
    State::Leave();
    m_isTaken = false;
    m_isWanted = false;
}

// FUNCTION: 00814390 ?Shutdown@Bot_Weapon@sr@@UAEXXZ
void Bot_Weapon::Shutdown() {}

// FUNCTION: 008143a0 ?OnReachedDestination@Bot_Weapon@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Weapon::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 008144b0 ?Load@Bot_Weapon@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Weapon::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008144e0 ?Save@Bot_Weapon@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Weapon::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00814550 ??0Bot_Weapon@sr@@QAE@PAVClassData@@@Z
Bot_Weapon::Bot_Weapon(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_priority = 1;
    m_unknown2C = 1000.0f;
    m_isTaken = false;
    m_isWanted = false;
    m_failTime = 0.0f;
}

// Rates how much a bot wants a weapon that lies near: compares the weapons with its own two and their rounds.
// FUNCTION: 008145a0 ?GetDesire@Bot_Weapon@sr@@UAENXZ
double Bot_Weapon::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (m_failTime + 5.0 > owner->GetOwnTime())
        return 0.0f;
    if (m_isTaken)
        return 0.0f;
    int count = entity->GetNumNearbyWeapons();
    if (count == 0)
        return 0.0f;
    if (entity->m_unknown1E3)
        return 0.0f;
    ResourceId ids[2];
    const WeaponModel* models[2];
    float shares[2];
    float values[2];
    bool isEmpty[2];
    Weapon* bestWeapon = 0;
    float best = 0.0f;
    values[1] = 0.0f;
    values[0] = 0.0f;
    for (int i = 0; i < 2; ++i)
    {
        models[i] = entity->GetWeaponModel(i);
        if (models[i])
        {
            ids[i] = entity->m_weaponIds[i];
            shares[i] = (float)entity->m_reserves[i] / (float)entity->m_maxReserves[i];
            float value = owner->GetWeight(entity->m_weaponIds[i]);
            values[i] = value;
            if (shares[i] < models[i]->GetBotRounds().m_low)
                values[i] = value * 0.75;
            if (shares[i] < 0.001)
                isEmpty[i] = true;
        }
    }
    for (int i = 0; i < count; ++i)
    {
        float distanceSquared = entity->GetWeaponDistance(i);
        Weapon* weapon = entity->GetNearbyWeapon(i);
        if (!weapon)
            continue;
        ResourceId id = weapon->GetModelId();
        float value = owner->GetWeight(weapon);
        if (value <= 0.0f)
            continue;
        if (value <= values[0] && value <= values[1])
            continue;
        if (id == ids[0])
            continue;
        if (id == ids[1])
            continue;
        float distance = (float)sqrt((double)distanceSquared);
        float desire = m_unknown2C * 0.5 + value;
        if (distance > 100.0)
            desire = desire * 0.5;
        else
            desire = (1.0 - distance / 200.0) * desire;
        if (desire > best)
        {
            bestWeapon = weapon;
            best = desire;
        }
    }
    m_nextWeapon = bestWeapon;
    if (bestWeapon)
        return owner->ApplySquadWeight(this, best, bestWeapon->Vf49(0).position);
    return 0.0f;
}

// Tells whether a weapon is of the same kind as the second weapon of the bot.
// FUNCTION: 00814900 ?IsSecondWeaponKind@Bot_Weapon@sr@@AAE_NPBVWeapon@2@@Z
bool Bot_Weapon::IsSecondWeaponKind(const Weapon* weapon)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (weapon->GetModelId() == owner->GetSrEntity()->m_weaponIds[1])
        return true;
    return false;
}

// FUNCTION: 00814970 ?Create@Bot_Weapon@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Weapon::Create(HandlePool pool) { return new (pool) Bot_Weapon(s_class); }

// FUNCTION: 008149e0 ?RegisterClass@Bot_Weapon@sr@@SAXXZ
void Bot_Weapon::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Weapon", gaia::State::s_class, kClassGroupShadowrun, 557, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Sends a bot to the weapon it wants and notes whether it likes that one more than its own.
// FUNCTION: 00814ae0 ?StartMove@Bot_Weapon@sr@@AAEXXZ
void Bot_Weapon::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    Weapon* weapon = m_weapon.LookUp();
    if (weapon)
    {
        Vec3 place;
        CopyPlace(place, weapon->GetTransform());
        gaia::AIMap::PositionList obstacles;
        owner->CollectObstacles(obstacles);
        const Matrix4x3& own = owner->GetTransform();
        owner->GetMovement()->Start(own.position, place, 6, owner->GetPathFlags(), obstacles, 2.0f, 0, 0, 0);
        float value = owner->GetWeight(entity->m_weaponIds[0]);
        if (value < owner->GetWeight(weapon))
            m_isWanted = true;
    }
}

// Walks there, frees its hands and picks the weapon up.
// FUNCTION: 00814d10 ?Update@Bot_Weapon@sr@@UAE_NXZ
bool Bot_Weapon::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    Weapon* weapon = m_weapon.LookUp();
    Weapon* next = m_nextWeapon.LookUp();
    if (next != weapon)
    {
        m_weapon = next;
        m_nextWeapon = 0;
        weapon = next;
        StartMove();
    }
    else if (!owner->GetMovement()->GetState())
        StartMove();
    if (weapon)
    {
        const Vec3& place = Vec3(weapon->Vf49(0).position);
        Vec3 position = owner->GetTransform().position;
        position.y -= owner->GetEntity()->m_unknown14C;
        if ((place - position).Length() < 2.0f)
        {
            if (!m_isWanted)
            {
                entity->m_unknown29E = true;
                m_isWanted = true;
            }
            else if (entity->m_isTechBusy)
                owner->SetUnknown348(4);
            else if (entity->m_unknown1E7)
            {
                entity->m_weaponToTake = weapon;
                m_isTaken = true;
            }
        }
    }
    float speed = GetSpeed(owner->GetTeam());
    owner->UpdateMovement(speed);
    return true;
}

// Gives the weapon up and remembers that it cannot be reached.
// FUNCTION: 00814f90 ?OnNoPath@Bot_Weapon@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Weapon::OnNoPath(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetMovement()->GetPath()->GetError())
    {
        m_failTime = (float)owner->GetOwnTime();
        Weapon* weapon = m_weapon.Get();
        if (weapon)
        {
            owner->GetSrEntity()->NoteUnreachable(weapon);
            m_weapon = 0;
            m_nextWeapon = 0;
        }
    }
}
}
// INLINE: 00814400 ??_9Bot_Weapon@sr@@$BFM@AE
// INLINE: 00814410 ??_9Bot_Weapon@sr@@$BGA@AE
// INLINE: 00814470 ??$IsA@VBot_Weapon@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Weapon>() const;
