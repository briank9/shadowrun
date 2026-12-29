// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Teleport.cpp - the name is ours, the exe does not give the original one away.
// The magic that takes the character to another place at once.
// The functions are at 0x00877080-0x00879422 in the exe.
// Not here: the empty 0x00877130 and the small copies 0x00877170, 0x00877180 and 0x00877190.
#include "Teleport.h"
#include "AI.h"
#include "ClassData.h"
#include "DirectionFrame.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "OrderFormProjectile.h"
#include "OrderFormSrEvent.h"
#include "RandomFloat.h"
#include "RandomNumber.h"
#include "ShaderBallValues.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "SrWorld.h"
#include "TeleportModel.h"
#include "Upwards.h"
#include <float.h>
#include <math.h>

namespace sr
{
Adept::ComponentClassData* Teleport::s_class;

// The same numbers as a Vec3, but cl copies them as a block, as the exe does it here.
struct Way
{
    float x, y, z;

    float Length() const
    {
        float square = x * x + y * y + z * z;
        return (float)sqrt(square);
    }
    Way operator-(const Vec3& from) const
    {
        Way way;
        way.x = x - from.x;
        way.y = y - from.y;
        way.z = z - from.z;
        return way;
    }
    Way GetDirection() const
    {
        float scale = 1.0f / Length();
        Way direction;
        direction.x = x * scale;
        direction.y = y * scale;
        direction.z = z * scale;
        return direction;
    }
    operator const Vec3&() const { return *(const Vec3*)this; }
};

static inline void SetNoTurn(Matrix4x3& matrix)
{
    float zero = g_zero, one = g_one;
    matrix.x.x = one;
    matrix.x.y = zero;
    matrix.x.z = zero;
    matrix.y.x = zero;
    matrix.y.y = one;
    matrix.y.z = zero;
    matrix.z.x = zero;
    matrix.z.y = zero;
    matrix.z.z = one;
    matrix.position.x = zero;
    matrix.position.y = zero;
    matrix.position.z = zero;
}

static inline Vec3 GetOpposite(const Vec3& v)
{
    Vec3 opposite;
    opposite.x = -v.x;
    opposite.y = -v.y;
    opposite.z = -v.z;
    return opposite;
}

static double Square(double value) { return value * value; }
static inline float GetSquare(const Vec3& v) { return (float)(Square(v.y) + Square(v.x) + Square(v.z)); }
static inline float GetLength(const Vec3& v) { return (float)sqrt(GetSquare(v)); }

static inline float GetY(const Vec3& v) { return v.y; }
static inline float GetZ(const Vec3& v) { return v.z; }

static inline void SetSum(Vec3& out, const Vec3& a, const Vec3& b)
{
    out.x = a.x + b.x;
    out.y = a.y + b.y;
    out.z = a.z + b.z;
}

static inline void Subtract(Vec3& v, const Vec3& other)
{
    v.x -= other.x;
    v.y -= other.y;
    v.z -= other.z;
}

static inline float GetRandomBetween(float low, float high)
{
    float share = RandomFloat();
    return share * (high - low) + low;
}

static inline bool IsNowhere(const Vec3& place) { return place.x == FLT_MAX && place.y == FLT_MAX && place.z == FLT_MAX; }

static const unsigned short s_versions[] = { 0 };   // 0x00f583c8

// FUNCTION: 00877080 ?UnregisterClass@Teleport@sr@@SAXXZ
void Teleport::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008770a0 ??1Teleport@sr@@UAE@XZ
// FUNCTION: 00877300 ??_GTeleport@sr@@UAEPAXI@Z
Teleport::~Teleport() {}

// FUNCTION: 00877120 ?SaveNew@Teleport@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Teleport::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Magic::SaveNew(stream, model); }

// Goes on to ActPending through the table of virtual functions, so that the move does not wait for the next step.
// FUNCTION: 00877140 ?ActPendingNow@Teleport@sr@@UAEXXZ
void Teleport::ActPendingNow() { ActPending(); }

// FUNCTION: 00877150 ?ActAt@Teleport@sr@@UAEXPBUVec3@@0_NPAVWorld@Havok@@@Z
void Teleport::ActAt(const Vec3* place, const Vec3* up, bool isForced, Havok::World* world) {}

// Notes that the character is to be moved in the next step.
// FUNCTION: 00877160 ?TakeEffect@Teleport@sr@@UAEX_N@Z
void Teleport::TakeEffect(bool isAttached) { m_isMovePending = true; }

// FUNCTION: 008771a0 ??0Teleport@sr@@QAE@PAVClassData@@@Z
Teleport::Teleport(ClassData* classData) : Magic(classData), m_newProjectile1(0), m_newProjectile2(0)
{
    m_direction = Upwards();
    m_hasProjectile1 = false;
    m_hasProjectile2 = false;
    m_isMovePending = false;
    m_count = 0;
    m_goal = Vec3::Origin();
    m_effectDelay = 0.0f;
    m_isEffectPending = false;
}

// FUNCTION: 00877330 ?Create@Teleport@sr@@SAPAXW4HandlePool@@@Z
void* Teleport::Create(HandlePool pool) { return new (pool) Teleport(s_class); }

// FUNCTION: 00877360 ?Load@Teleport@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Teleport::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Magic::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00877390 ?Save@Teleport@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Teleport::Save(IO::Stream* stream, ErrorList* errors) { Magic::Save(stream, errors); }

// FUNCTION: 008773f0 ?RegisterClass@Teleport@sr@@SAXXZ
void Teleport::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Teleport", Magic::s_class, kClassGroupShadowrun, 80, 0, s_versions, 0, 0,
                                           Create);
}

// Starts the teleport when there is enough essence. Bots say themselves where they want to go.
// FUNCTION: 008774f0 ?Use@Teleport@sr@@UAEXABUVec3@@@Z
void Teleport::Use(const Vec3& target)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    Adept::AIInterface* ai = owner->GetAI().LookUp();
    if (ai && ai->Vf38())
    {
        const Vec3& position = owner->Vf49(0).position;
        m_direction.x = target.x - position.x;
        m_direction.y = target.y - position.y;
        m_direction.z = target.z - position.z;
        float square = m_direction.x * m_direction.x + m_direction.y * m_direction.y + m_direction.z * m_direction.z;
        float length = (float)sqrt(square);
        float scale = 1.0 / length;
        m_direction.x *= scale;
        m_direction.y *= scale;
        m_direction.z *= scale;
        m_goal = target;
    }
    if (owner->IsActionAllowed(0))
    {
        if (m_state == kReady)
        {
            MagicModel* model = GetModelByCall();
            // The cost is mixed with the lower half of the number; which of the two is the key makes no difference.
            const KeyedNumber& key = (const KeyedNumber&)model->GetId().m_low;
            if (owner->HasEssence((float)key.Get((const unsigned&)model->m_essenceCost)))
            {
                TakeCost(owner, model);
                m_isEffectPending = true;
                m_effectDelay = 0.1f;
                TellCastStart();
                PlayCastAnimation(owner, model->m_castAnimation1, model->m_castAnimation2, model->m_castTime);
                m_state = kCasting;
                SetTime(model->m_castTime);
            }
            else
            {
                srPlayer* player = owner->GetPlayer().Get();
                if (player)
                    player->OnEssenceMissing(model->m_essenceCost.Get(model->GetId().m_low));
                PlayFailedEffect(true);
            }
        }
        else if (m_state == kActive)
            Finish();
        else if (m_state == kRecharging)
            PlayFailedEffect(true);
    }
    else
        PlayFailedEffect(true);
    owner->StopGrapple();
}

// Plays the effect of the cast, turned to where the character will go.
// FUNCTION: 00877820 ?PlayStartEffect@Teleport@sr@@AAEXXZ
void Teleport::PlayStartEffect()
{
    Biped* user = (Biped*)m_owner.LookUp();
    Adept::AIInterface* ai = user->GetAI().LookUp();
    if (!ai || !ai->Vf38())
        m_direction = user->GetTeleportDirection();
    const ResourceId& effect = GetModel()->m_castEffect;
    if (!(effect == g_noResource))
    {
        Biped* owner = (Biped*)m_owner.Get();
        TellEffect(0);
        DirectionFrame place = (const DirectionFrame&)owner->GetElement()->GetWorldPlace();
        place.TurnAxis(m_direction, 2, 1, 0);
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, owner->GetMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        Biped* source = owner;
        order->SetAttachments((Node*)owner->GetCell(), source, owner, 0, 0, 0, 0, true, 0);
        order->m_team = owner->GetTeam();
        order->Submit();
    }
}

// Without a target it goes 1000 m along the direction in which he looks.
// FUNCTION: 00877b10 ?AimAt@Teleport@sr@@UAEXPBUVec3@@@Z
void Teleport::AimAt(const Vec3* target)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    GetModel();
    Vec3 from;
    owner->GetEyePosition(from);
    Vec3 to;
    if (!IsNowhere(*target))
        to = *target;
    else
    {
        Vec3 direction;
        owner->GetLookDirection(direction);
        Vec3 way = direction * 1000.0f;
        to.x = way.x + from.x;
        to.y = way.y + from.y;
        to.z = way.z + from.z;
    }
    TellAim(&from, &to);
    Magic::FireAlong(&from, &to);
}

// Draws streaks from random joints of the body back along the way.
// FUNCTION: 00877ca0 ?DrawSegments@Teleport@sr@@AAEXPAVTeleportModel@2@PAVBiped@2@ABUVec3@@@Z
void Teleport::DrawSegments(TeleportModel* model, Biped* owner, const Vec3& way)
{
    float least = model->m_unknown14C.m_first;
    ResourceId effect = model->m_unknown140;
    float most = model->m_unknown14C.m_second;
    int count = model->m_unknown148;
    float size = RandomFloat() * (most - least) + least;
    int numJoints = owner->GetNumJoints();
    if (effect != g_noResource && size > 0.0f && count > 0)
    {
        do
        {
            int joint = RandomNumber() % (numJoints - 1) + 1;
            Vec3 to = owner->GetJoint(joint)->GetWorldPlace().position;
            Vec3 from = GetDifference(to, way);
            ((srWorld*)g_physicsWorld)->AddSegment(effect, 0, -1, to, 0, -1, from, size);
        } while (--count);
    }
}

// The body dissolves while he casts and comes back while the magic recharges.
// FUNCTION: 00877e40 ?ChangeDrawing@Teleport@sr@@UAE_NPAVSnapshot@Elemental@@PAVElement@4@PAVParameterScope@4@PAPAV64@PAH@Z
bool Teleport::ChangeDrawing(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope,
                             Elemental::ParameterScope** replacement, int* number)
{
    bool isChanged = false;
    if (m_state == kCast || m_state == kRecharging)
    {
        TeleportModel* model = ((const NodeReference<TeleportModel>&)m_model).Get();
        float castProgress = GetCastProgress();
        float rechargeProgress = GetRechargeProgress();
        Elemental::ShaderBallValues* ball;
        float progress;
        if (m_state == kCast)
        {
            ball = (Elemental::ShaderBallValues*)model->GetShaderBall1();
            progress = castProgress;
        }
        else
        {
            ball = (Elemental::ShaderBallValues*)model->GetShaderBall2();
            progress = 1.0 - rechargeProgress;
        }
        if (ball)
        {
            Elemental::ParameterScope* own = snapshot->OpenScope(scope, element, false);
            if (own)
            {
                ball->SetTextures(snapshot);
                int count = ball->GetCount();
                for (int i = 0; i < count; i++)
                {
                    if (!own->AddVector4(snapshot, ball->GetNumbers()[i].m_number, ball->GetValues()[i]))
                        return false;
                }
                ((Adept::JointElement*)element)->SetCharge(progress);
                *replacement = own;
                *number = 15;
                isChanged = true;
                own->EnsureSorted(snapshot);
            }
        }
    }
    return isChanged;
}

// Counts down the delay of the start effect and plays it when the time is up; the rest is done by the base class.
// FUNCTION: 00877fb0 ?Update@Teleport@sr@@UAEXM@Z
void Teleport::Update(float deltaTime)
{
    if (m_isEffectPending)
    {
        m_effectDelay -= deltaTime;
        if (m_effectDelay <= 0.0f)
        {
            m_isEffectPending = false;
            PlayStartEffect();
        }
    }
    Magic::Update(deltaTime);
}

// Throws projectiles from random points of the body, one lot along the way and one back.
// FUNCTION: 00878010 ?ThrowProjectiles@Teleport@sr@@AAEXPAVTeleportModel@2@PAVBiped@2@ABUVec3@@2@Z
void Teleport::ThrowProjectiles(TeleportModel* model, Biped* owner, const Vec3& way, const Vec3& start)
{
    if (model->m_unknown128 != g_noResource || model->m_unknown130 != g_noResource)
    {
        Vec3 first, second;
        float radius;
        owner->GetBodyCapsule(0, &first, &second, &radius);
        if (!m_hasProjectile1 && model->m_unknown128 != g_noResource)
        {
            ErrorList errors;
            Adept::ComponentModel::GetShared(model->m_unknown128, &errors)->SaveNewEntity(&m_newProjectile1);
            m_hasProjectile1 = true;
        }
        if (!m_hasProjectile2 && model->m_unknown130 != g_noResource)
        {
            ErrorList errors;
            Adept::ComponentModel::GetShared(model->m_unknown130, &errors)->SaveNewEntity(&m_newProjectile2);
            m_hasProjectile2 = true;
        }
        Matrix4x3 forward;
        SetNoTurn(forward);
        ((DirectionFrame&)forward).TurnAxis(way, 2, 1, 0);
        Matrix4x3 back;
        SetNoTurn(back);
        ((DirectionFrame&)back).TurnAxis(GetOpposite(way), 2, 1, 0);
        for (int i = 0; i < model->m_unknown124; ++i)
        {
            float share = GetRandomBetween(0.0f, 1.7f);
            float rest = g_one - share;
            Vec3 point;
            point[0] = first[0] * rest + second[0] * share;
            point[1] = first[1] * rest + second[1] * share;
            point[2] = first[2] * rest + second[2] * share;
            Adept::RootJointElement* element = owner->GetElementHandle().LookUp();
            Subtract(point, element->GetWorldPlace().position);
            Vec3 from;
            SetSum(from, start, point);
            RandomNumber();
            Subtract(from, way);
            Matrix4x3 place = forward;
            place.position = from;
            Vec3 to;
            // The two small functions decide in which order cl loads the numbers.
            to.x = from.x + way.x;
            to.y = GetY(from) + GetY(way);
            to.z = GetZ(from) + GetZ(way);
            if (m_hasProjectile1)
            {
                OrderFormProjectile* order = new OrderFormProjectile(model->m_unknown128, (HandlePool)3, &m_newProjectile1, &place, false, 0, 0,
                                                                     Projectile::PlaceProjectile);
                order->SetSourceMagic(this, 1, false);
                order->SetTargetObject(0, to);
                order->Submit();
            }
            place = back;
            place.position = to;
            to = from;
            if (m_hasProjectile2)
            {
                OrderFormProjectile* order = new OrderFormProjectile(model->m_unknown130, (HandlePool)3, &m_newProjectile2, &place, false, 0, 0,
                                                                     Projectile::PlaceProjectile);
                order->SetSourceMagic(this, 1, false);
                order->SetTargetObject(0, to);
                order->Submit();
            }
        }
    }
}

// Moves the character as far as he can go and plays the effects at both ends. It fails when he does not get away from his place.
// FUNCTION: 00878970 ?ActPending@Teleport@sr@@UAEXXZ
void Teleport::ActPending()
{
    if (m_isMovePending)
    {
        Biped* owner = (Biped*)m_owner.Get();
        TeleportModel* model = ((const NodeReference<TeleportModel>&)m_model).GetByCall();
        Matrix4x3 last = owner->GetElement()->GetWorldPlace();
        Way target = (const Way&)m_goal;
        if (owner->TeleportAlong(owner->GetBipedModelReference().GetByCall(), &m_direction, (Vec3*)&target, model->m_unknown184, 0.0f, 0))
        {
            srPlayer* player = owner->GetPlayer().Get();
            if (player && player->Vf13())
                player->Vf34(17);
            Way way = target - last.position;
            if (!(way.Length() < 0.1f))
            {
                Way direction = way.GetDirection();
                Matrix4x3 place;
                place = last;
                ((DirectionFrame&)place).TurnAxis(direction, 2, 1, 0);
                if (owner->IsControlledHere())
                    m_count = (m_count + 1) & 7;
                const ResourceId& active = model->m_activeEffect;
                if (!(active == g_noResource) && !m_activeEffect.IsWaiting())
                {
                    m_activeEffect.m_object = 0;
                    OrderFormsrEvent* order = new OrderFormsrEvent(active, owner->GetMaterial(), (HandlePool)3, 0, &place, &m_activeEffect,
                                                                   0, CreateSrEvent);
                    Biped* source = owner;
                    order->SetAttachments((Node*)owner->GetCell(), source, owner, 0, 0, 0, 0, false, 0);
                    order->m_team = owner->GetTeam();
                    order->Submit();
                }
                ThrowProjectiles(model, owner, way, owner->GetElement()->GetWorldPlace().position);
                DrawSegments(model, owner, way);
                const ResourceId& arrival = model->m_unknown138;
                if (!(arrival == g_noResource))
                {
                    place.position = owner->GetElement()->GetWorldPlace().position;
                    OrderFormsrEvent* order = new OrderFormsrEvent(arrival, MaterialId(14), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
                    Biped* source = owner;
                    order->SetAttachments((Node*)owner->GetCell(), source, owner, 0, 0, 0, 0, false, 0);
                    order->m_team = owner->GetTeam();
                    order->Submit();
                }
                m_isMovePending = false;
                return;
            }
        }
        PlayFailedEffect(true);
        m_isCostReturned = true;
    }
    m_isMovePending = false;
}

// Plays the effects at both ends, the projectiles and the streaks for a teleport from start to target, without moving anybody.
// Is called when another machine has reported the teleport, see Biped::ApplyRemoteTeleport.
// FUNCTION: 00878e90 ?ShowEffects@Teleport@sr@@QAEXUVec3@@0@Z
void Teleport::ShowEffects(Vec3 start, Vec3 target)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    TeleportModel* model = ((const NodeReference<TeleportModel>&)m_model).Get();
    Vec3 way(target);
    Subtract(way, start);
    Vec3 direction;
    if (way.IsNear(Vec3::Zero(), Vec3::Epsilon()))
    {
        direction = owner->GetAimDirection();
        direction.x = -direction.x;
        direction.y = -direction.y;
        direction.z = -direction.z;
    }
    else
    {
        direction = way;
        direction *= 1.0f / GetLength(direction);
    }
    DirectionFrame place;
    place.SetIdentity();
    place.position = start;
    place.TurnAxis(direction, 2, 1, 0);
    if (model->m_activeEffect != g_noResource)
    {
        if (!m_activeEffect.IsWaiting())
        {
            m_activeEffect.m_object = 0;
            OrderFormsrEvent* order = new OrderFormsrEvent(model->m_activeEffect, owner->GetMaterial(), (HandlePool)3, 0, &place, &m_activeEffect,
                                                           0, CreateSrEvent);
            Biped* source = owner;
            order->SetAttachments((Node*)owner->GetCell(), source, owner, 0, 0, 0, 0, false, 0);
            order->m_team = owner->GetTeam();
            order->Submit();
        }
    }
    ThrowProjectiles(model, owner, way, target);
    DrawSegments(model, owner, way);
    if (model->m_unknown138 != g_noResource)
    {
        place.position = target;
        OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknown138, MaterialId(14), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        Biped* source = 0;
        order->SetAttachments((Node*)owner->GetCell(), source, 0, 0, 0, 0, 0, false, 0);
        order->m_team = owner->GetTeam();
        order->Submit();
    }
}
}
