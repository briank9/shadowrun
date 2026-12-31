// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Damage.cpp - the name is ours, the exe does not give the original one away.
// What a weapon, an effect or a phenomenon does to the objects that it hits. The functions are at 0x008eac50-0x008ef26f in the exe.
// Left out: Explode (0x008ee680), only the order of a few additions and the registers of two variables differ.
// Not here either: the empty 0x008eac70 and 0x008eace0; small copies at 0x008ead20-0x008ead60 whose types nobody knows; 0x008ead70
// (a product of two vectors, value by value). 0x008eab50 registers SimpleMesh.
#include "Damage.h"
#include "AdeptJointElement.h"
#include "AnglesCode.h"
#include "Application.h"
#include "ErrorList.h"
#include "FixedArray.h"
#include "FloatRange.h"
#include "HitData.h"
#include "LineSegment.h"
#include "NetworkMessage.h"
#include "PhysicsReadLock.h"
#include "RayCaster.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrObjectKinds.h"
#include "SrPlayer.h"
#include "Stream.h"
#include "World.h"

// Writes the kind of a damage with all 32 bits. The name is not used.
// FUNCTION: 008eb140 ?WriteDamageType@Bitstream@Memory@@QAEXPB_WK@Z
void Memory::Bitstream::WriteDamageType(const wchar_t* name, unsigned long type)
{
    unsigned long value = type;
    WriteBits(value, 32);
}

// Reads the kind of a damage. The name is not used.
// FUNCTION: 008eb160 ?ReadDamageType@Bitstream@Memory@@QAEXPB_WAAK@Z
void Memory::Bitstream::ReadDamageType(const wchar_t* name, unsigned long& type)
{
    unsigned long value = 0;
    ReadBits(value, 32);
    type = value;
}

// FUNCTION: 008eb190 ??0HitData@@QAE@XZ
HitData::HitData() : m_direction(Vec3::NoDirection())
{
    m_damage = 0.0f;
    m_unknown40 = false;
    m_kind = 0;
    m_attacker = 0;
    m_unknown34 = 0.0f;
    m_unknown38 = 0.0f;
    m_unknown43 = false;
    m_unknown41 = false;
    m_mode = 0;
    m_unknown4C = 0.0f;
    m_unknown44 = 0.0f;
    m_effect1 = g_noResource;
    m_effect2 = g_noResource;
}

namespace sr
{
NodeClassData* Damage::s_class;

// The direction that points straight up.
// INLINE: 0053d440 ?UpDirection@sr@@YAABUVec3@@XZ
// INSTANTIATE: const Vec3& (*useUpDirection)() = sr::UpDirection;
inline const Vec3& UpDirection()
{
    static const Vec3 up(0.0f, 1.0f, 0.0f);                            // 0x0127994c
    return up;
}

// The same as Vec3::IsNear, but with the three numbers by value; PushObject matches only with this one.
inline bool IsWithin(float a, float b, float tolerance) { return AbsoluteValue(a - b) <= tolerance; }
inline bool IsWithin(const Vec3& a, const Vec3& b, const Vec3& tolerance)
{
    return IsWithin(a.x, b.x, tolerance.x) && IsWithin(a.y, b.y, tolerance.y) && IsWithin(a.z, b.z, tolerance.z);
}

// The number that keeps a ray from hitting the object itself.
__forceinline unsigned short GetFilterGroup(Havok::Collidable* object)
{
    unsigned short group = 0;
    if (object && object->IsA(Havok::Collidable::s_class))
    {
        Havok::Glue* glue = object->GetGlueHandle().Get();
        if (glue)
            group = glue->GetFilterGroup();
    }
    return group;
}

__forceinline void Subtract(Vec3& out, const Vec3& a, const Vec3& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
}

// s and t together are 1.
inline void Mix(Vec3& out, const Vec3& a, const Vec3& b, float t, float s)
{
    out.x = a.x * s + b.x * t;
    out.y = a.y * s + b.y * t;
    out.z = a.z * s + b.z * t;
}

// How large a part of the way 0.3 is.
__forceinline float GetStartFraction(float length)
{
    float t = 0.0f;
    if (length > 0.0f)
    {
        t = 0.3f / length;
        if (t < 0.0f)
            t = 0.0f;
        else if (t > 1.0f)
            t = 1.0f;
    }
    return t;
}

// The same; the two halves of IsExposed need one each.
__forceinline void SetStartFraction(float& t, float length)
{
    t = 0.0f;
    if (length > 0.0f)
    {
        t = 0.3f / length;
        if (t < 0.0f)
            t = 0.0f;
        else if (t > 1.0f)
            t = 1.0f;
    }
}

inline Vec3 GetPlace(const Matrix4x3& matrix) { return matrix.position; }

inline void SetToUnit(Vec3& out, const Vec3& v)
{
    float scale = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    out.x = v.x * scale;
    out.y = v.y * scale;
    out.z = v.z * scale;
}

// The same as v * factor, but it matches only in this form.
inline Vec3 GetProduct(const Vec3& v, float factor)
{
    Vec3 product;
    product.x = v.x * factor;
    product.y = v.y * factor;
    product.z = v.z * factor;
    return product;
}

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11 };   // 0x00f5dd00

// FUNCTION: 008eac50 ?UnregisterClass@Damage@sr@@SAXXZ
void Damage::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008eb3d0 ??0Damage@sr@@QAE@PAVClassData@@@Z
Damage::Damage(ClassData* classData) : IO::Cachable(classData)
{
    m_isStoppedByWalls = false;
    m_heals = false;
    m_givesEssence = false;
    m_sparesAttacker = false;
    m_sparesOther = false;
    m_unknown49 = false;
    m_reportsNoDamage = false;
    m_reportsNoEssence = false;
    m_ignoresFactor7D = false;
    m_ignoresFactor7E = false;
    m_ignoresFactor80 = false;
    m_unknown50 = false;
    m_unknown52 = false;
    m_unknown51 = true;
    m_unknown53 = true;
    m_unknown4C = true;
    m_damage = 0;
    m_force = 0;
    m_unseenFactor = 1.0f;
    m_modeFactors[0] = 1.0f;
    m_modeFactors[1] = 1.0f;
    m_modeFactors[2] = 1.0f;
    m_showsAttacker = false;
    m_kind = 0;
    m_isExplosion = false;
    m_sparesFriends = false;
    m_sparesEnemies = false;
    m_sparesPeople = false;
    m_sparesBots = false;
    m_unknown68[0] = 0.0f;
    m_unknown68[1] = 0.0f;
    m_unknown68[2] = 0.0f;
    m_unknown74 = 0.0f;
}

// The order in the file is that of the newest version.
// FUNCTION: 008eb490 ?Save@Damage@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Damage::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_isStoppedByWalls);
        IO::Write(stream, m_kind);
        IO::Write(stream, m_heals);
        IO::Write(stream, m_isExplosion);
        IO::Write(stream, m_sparesAttacker);
        IO::Write(stream, m_sparesOther);
        IO::Write(stream, m_reportsNoDamage);
        IO::Write(stream, m_ignoresFactor7D);
        IO::Write(stream, m_ignoresFactor7E);
        IO::Write(stream, m_unknown50);
        {
            bool isThere = false;
            if (m_damage.Get())
            {
                isThere = true;
                IO::Write(stream, isThere);
                m_damage.Get()->SaveWithLength(stream, errors);
            }
            else
                IO::Write(stream, isThere);
        }
        int size = m_damages.GetSize();
        IO::Write(stream, size);
        for (int i = 0; i < size; i++)
            m_damages[i].LookUp()->SaveWithLength(stream, errors);
        IO::Write(stream, m_givesEssence);
        IO::Write(stream, m_reportsNoEssence);
        IO::Write(stream, m_unknown4C);
        IO::Write(stream, m_sparesFriends);
        IO::Write(stream, m_sparesEnemies);
        IO::Write(stream, m_sparesPeople);
        IO::Write(stream, m_sparesBots);
        {
            bool isThere = false;
            if (m_force.LookUp())
            {
                isThere = true;
                IO::Write(stream, isThere);
                m_force.LookUp()->SaveWithLength(stream, errors);
            }
            else
                IO::Write(stream, isThere);
        }
        size = m_forces.GetSize();
        IO::Write(stream, size);
        for (int i = 0; i < size; i++)
            m_forces[i].LookUp()->SaveWithLength(stream, errors);
        IO::Write(stream, m_unknown51);
        IO::Write(stream, m_unknown52);
        IO::Write(stream, m_unknown49);
        IO::Write(stream, m_unknown53);
        IO::Write(stream, m_unseenFactor);
        IO::Write(stream, m_ignoresFactor80);
        IO::Write(stream, m_modeFactors[0]);
        IO::Write(stream, m_modeFactors[1]);
        IO::Write(stream, m_unknown74);
        IO::Write(stream, m_unknown68[0]);
        IO::Write(stream, m_unknown68[1]);
        IO::Write(stream, m_modeFactors[2]);
        IO::Write(stream, m_unknown68[2]);
        IO::Write(stream, m_showsAttacker);
    }
}

// FUNCTION: 008eb890 ??1Damage@sr@@UAE@XZ
// FUNCTION: 008ec570 ??_GDamage@sr@@UAEPAXI@Z
Damage::~Damage()
{
    MaterialDamage* damage = m_damage.LookUp();
    if (damage)
        damage->Release();
    int size = m_damages.GetSize();
    for (int i = 0; i < size; i++)
        m_damages[i].LookUp()->Release();
    MaterialForce* force = m_force.LookUp();
    if (force)
        force->Release();
    size = m_forces.GetSize();
    for (int i = 0; i < size; i++)
        m_forces[i].LookUp()->Release();
}

// FUNCTION: 008ec540 ?Create@Damage@sr@@SAPAXW4HandlePool@@@Z
void* Damage::Create(HandlePool pool) { return new (pool) Damage(s_class); }

// The angle of the push is a mixture of the direction of the hit and that of the settings. When the hit has no direction the object is
// pushed away from the point. A character that must not be pushed stays where it is. The result is always false.
// FUNCTION: 008eba60 ?PushObject@Damage@sr@@AAE_NPAVObject@2@PAVCollidable@Havok@@HMABUVec3@@22I_NMM@Z
bool Damage::PushObject(Object* attacker, Havok::Collidable* target, int mode, float amount, const Vec3& point, const Vec3& direction,
                        const Vec3& origin, unsigned material, bool setsVelocity, float strength, float factor)
{
    MaterialForce* general = m_force.LookUp();
    MaterialForce* force = general;
    int size = m_forces.GetSize();
    for (int i = 0; i < size; i++)
    {
        MaterialForce* candidate = m_forces[i].LookUp();
        if (candidate->IsForMaterial(material))
        {
            force = candidate;
            break;
        }
    }
    if (!force)
        return false;
    Vec3 unit;
    if (IsWithin(direction, Vec3::Zero(), Vec3::Epsilon()))
    {
        Vec3 away = Vec3(target->GetElementHandle().LookUp()->GetWorldPlace().position) - point;
        if (IsWithin(away, Vec3::Zero(), Vec3::Epsilon()))
            unit = UpDirection();
        else
            SetToUnit(unit, away);
    }
    else
        SetToUnit(unit, direction);
    if (force->m_isFlat)
    {
        unit.y = 0.0f;
        if (IsWithin(unit, Vec3::Zero(), Vec3::Epsilon()))
            unit.z = 1.0f;
    }
    Angles angles;
    angles.SetFromDirection(unit);
    Angles forceAngles;
    forceAngles.SetFromDirection(force->m_direction);
    float pitch = (1.0f - force->m_directionShare) * angles.pitch + force->m_directionShare * forceAngles.pitch;
    Matrix4x3 rotation;
    rotation.SetIdentity();
    ((Matrix3x3&)rotation).SetFromAngles(Angles(pitch, angles.yaw, 0.0f));
    const Vec3& axis = Vec3(rotation.z);
    float speed = (1.0f - strength) * force->m_impulse.m_low + force->m_impulse.m_high * strength;
    Vec3 impulse = GetProduct(axis, speed);
    impulse.x = force->m_axisFactors.x * impulse.x;
    impulse.y = force->m_axisFactors.y * impulse.y;
    impulse.z = force->m_axisFactors.z * impulse.z;
    if (!target->IsA(Biped::s_class) || !((Biped*)target)->GetUnknown9C9((const BipedModel*)target->GetModelReference().Get()))
    {
        Havok::WorldWriteLock lock;
        if (setsVelocity)
            target->ScaleVelocity(force->m_velocityFactors);
        target->ApplyImpulseAtPoint(impulse, point, force->m_hasLimit, force->m_limit);
    }
    return false;
}

// Loads the settings; members that an older file does not have keep the values of the constructor.
// FUNCTION: 008ec5a0 ?Load@Damage@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Damage::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (key.IsFromVersion(6))
        IO::Read(stream, m_isStoppedByWalls);
    IO::Read(stream, m_kind);
    IO::Read(stream, m_heals);
    IO::Read(stream, m_isExplosion);
    IO::Read(stream, m_sparesAttacker);
    IO::Read(stream, m_sparesOther);
    IO::Read(stream, m_reportsNoDamage);
    IO::Read(stream, m_ignoresFactor7D);
    IO::Read(stream, m_ignoresFactor7E);
    IO::Read(stream, m_unknown50);
    bool hasDamage;
    IO::Read(stream, hasDamage);
    if (hasDamage)
        m_damage = (MaterialDamage*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
    int size;
    IO::Read(stream, size);
    m_damages.Resize(size);
    for (int i = 0; i < size; i++)
    {
        ObjectHandle<MaterialDamage>& damage = m_damages[i];
        damage = (MaterialDamage*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
    }
    IO::Read(stream, m_givesEssence);
    IO::Read(stream, m_reportsNoEssence);
    IO::Read(stream, m_unknown4C);
    IO::Read(stream, m_sparesFriends);
    if (key.IsFromVersion(5))
        IO::Read(stream, m_sparesEnemies);
    IO::Read(stream, m_sparesPeople);
    IO::Read(stream, m_sparesBots);
    bool hasForce;
    IO::Read(stream, hasForce);
    if (hasForce)
        m_force = (MaterialForce*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
    IO::Read(stream, size);
    m_forces.Resize(size);
    for (int i = 0; i < size; i++)
    {
        ObjectHandle<MaterialForce>& force = m_forces[i];
        force = (MaterialForce*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
    }
    IO::Read(stream, m_unknown51);
    IO::Read(stream, m_unknown52);
    if (key.IsFromVersion(9))
        IO::Read(stream, m_unknown49);
    if (key.IsFromVersion(5))
        IO::Read(stream, m_unknown53);
    if (key.IsFromVersion(4))
        IO::Read(stream, m_unseenFactor);
    if (key.IsFromVersion(7))
    {
        IO::Read(stream, m_ignoresFactor80);
        IO::Read(stream, m_modeFactors[0]);
        IO::Read(stream, m_modeFactors[1]);
        if (!key.IsFromVersion(8))
        {
            int unused;
            IO::Read(stream, unused);
        }
        IO::Read(stream, m_unknown74);
    }
    if (key.IsFromVersion(8))
    {
        IO::Read(stream, m_unknown68[0]);
        IO::Read(stream, m_unknown68[1]);
    }
    if (key.IsFromVersion(10))
    {
        IO::Read(stream, m_modeFactors[2]);
        IO::Read(stream, m_unknown68[2]);
    }
    else
    {
        m_modeFactors[2] = m_modeFactors[1];
        m_unknown68[2] = m_unknown68[1];
    }
    if (key.IsFromVersion(11))
        IO::Read(stream, m_showsAttacker);
}

// The rays go to the head, the feet, the middle and to both sides of it. The start of each ray is 0.3 closer to the target.
// FUNCTION: 008ecb40 ?IsExposed@Damage@sr@@SA_NPAVObject@2@PAVCollidable@Havok@@ABUVec3@@2@Z
bool Damage::IsExposed(Object* attacker, Havok::Collidable* target, const Vec3& direction, const Vec3& origin)
{
    if (target && target->IsA(Biped::s_class))
    {
        PhysicsReadLock lock;
        Vec3 a, b;
        float radius;
        ((Biped*)target)->GetBodyCapsule(((const NodeReference<BipedModel>&)target->GetModelReference()).GetByCall(), &a, &b, &radius);
        Vec3 top = a;
        Vec3 bottom = GetPlace(target->GetTransform());
        bottom.y += 0.2f;
        Vec3 side;
        side.SetCross(direction, UpDirection());
        Vec3 middle = bottom;
        middle.y = bottom.y + (top.y - bottom.y) * 0.5f;
        Vec3 right, left;
        right.x = middle.x + side.x * radius * 0.3f;
        right.y = middle.y + side.y * radius * 0.3f;
        right.z = middle.z + side.z * radius * 0.3f;
        left.x = middle.x - side.x * radius * 0.3f;
        left.y = middle.y - side.y * radius * 0.3f;
        left.z = middle.z - side.z * radius * 0.3f;
        unsigned short group = GetFilterGroup(attacker);
        Vec3 ends[5] = { middle, right, top, left, bottom };
        Vec3 starts[5];
        for (int i = 0; i < 5; i++)
        {
            float length = 0.0f;
            const Vec3& from = origin;
            Vec3 way;
            Subtract(way, ends[i], from);
            const Vec3& epsilon = Vec3::Epsilon();
            const Vec3& zero = Vec3::Zero();
            if (!way.IsNear(zero, epsilon))
                length = sqrtf(way.Dot(way));
            float t = GetStartFraction(length);
            const Vec3& end = ends[i];
            const Vec3& start = origin;
            Mix(starts[i], start, end, t, g_one - t);
        }
        Havok::GroupRayCaster rays(5);
        rays.SetFilter(0, 5, group);
        rays.SetFilter(1, 5, group);
        rays.SetFilter(2, 5, group);
        rays.SetFilter(3, 5, group);
        rays.SetFilter(4, 5, group);
        rays.SetRay(0, starts[0], ends[0]);
        rays.SetRay(1, starts[1], ends[1]);
        rays.SetRay(2, starts[2], ends[2]);
        rays.SetRay(3, starts[3], ends[3]);
        rays.SetRay(4, starts[4], ends[4]);
        g_physicsWorld->CastRays(rays);
        for (int i = 0; i < 5; i++)
        {
            Vec3 point;
            rays.GetHitPoint(i, point);
            if ((point - ends[i]).LengthSquared() < 0.25f)
                return true;
        }
        return false;
    }
    if (target && target->IsA(Weapon::s_class))
    {
        PhysicsReadLock lock;
        if (((Weapon*)target)->CanBePickedUp())
        {
            Vec3 bottom = GetPlace(target->GetTransform());
            Vec3 top = bottom;
            top.y += 0.8f;
            Vec3 side;
            side.SetCross(direction, UpDirection());
            Vec3 middle = bottom;
            middle.y = bottom.y + (top.y - bottom.y) * 0.5f;
            Vec3 right, left;
            right.x = middle.x + side.x * 0.3f;
            right.y = middle.y + side.y * 0.3f;
            right.z = middle.z + side.z * 0.3f;
            left.x = middle.x - side.x * 0.3f;
            left.y = middle.y - side.y * 0.3f;
            left.z = middle.z - side.z * 0.3f;
            unsigned short group = GetFilterGroup(attacker);
            Vec3 ends[5] = { middle, right, top, left, bottom };
            Vec3 starts[5];
            for (int i = 0; i < 5; i++)
            {
                float length = 0.0f;
                const Vec3& from = origin;
                Vec3 way;
                Subtract(way, ends[i], from);
                const Vec3& epsilon = Vec3::Epsilon();
                const Vec3& zero = Vec3::Zero();
                if (!way.IsNear(zero, epsilon))
                    length = way.Length();
                float t;
                SetStartFraction(t, length);
                const Vec3& end = ends[i];
                Vec3& start = starts[i];
                Mix(start, origin, end, t, g_one - t);
            }
            Havok::GroupRayCaster rays(5);
            rays.SetFilter(0, 5, group);
            rays.SetFilter(1, 5, group);
            rays.SetFilter(2, 5, group);
            rays.SetFilter(3, 5, group);
            rays.SetFilter(4, 5, group);
            rays.SetRay(0, starts[0], ends[0]);
            rays.SetRay(1, starts[1], ends[1]);
            rays.SetRay(2, starts[2], ends[2]);
            rays.SetRay(3, starts[3], ends[3]);
            rays.SetRay(4, starts[4], ends[4]);
            g_physicsWorld->CastRays(rays);
            for (int i = 0; i < 5; i++)
            {
                Vec3 point;
                rays.GetHitPoint(i, point);
                if ((point - ends[i]).LengthSquared() < 0.25f)
                    return true;
            }
            return false;
        }
    }
    return true;
}

// Works out what the hit does to one object: damage by material and distance, the push, the effects, and whether it counts for the
// player who has done it. Returns whether the object was hurt.
// FUNCTION: 008edaa0 ?ApplyToObject@Damage@sr@@QAE_NPAVObject@2@PAVCollidable@Havok@@HMABUVec3@@22IIMM_NM3@Z
bool Damage::ApplyToObject(Object* attacker, Havok::Collidable* target, int mode, float amount, const Vec3& point, const Vec3& direction,
                           const Vec3& origin, unsigned material, unsigned part, float strength, float factor, bool isChosen,
                           float choice, bool setsVelocity)
{
    bool isAI = false;
    bool isPerson = false;
    if (target)
    {
        bool seesAttacker = true;
        int numShares = 1;
        if (target->IsA(Biped::s_class))
        {
            srPlayer* player = ((Biped*)target)->GetPlayer().Get();
            srAI* ai = (srAI*)target->GetAI().Get();
            if (player)
            {
                if (((Biped*)target)->IsState6OrAllowed())
                    seesAttacker = true;
                else
                    seesAttacker = player->IsCharacterSeen(attacker);
                if (player->IsHuman())
                    isPerson = true;
                else
                    isAI = true;
            }
            else if (ai)
            {
                seesAttacker = ai->HasNoticed(attacker);
                isAI = true;
            }
            if (m_sparesBots && ((Biped*)target)->IsBot())
                return false;
            if (m_sparesPeople && ((Biped*)target)->IsHumanPlayer())
                return false;
            if (((Biped*)target)->IsProtected())
                return false;
        }
        if (m_sparesAttacker && attacker == target)
            return false;
        if (m_isStoppedByWalls && !IsExposed(attacker, target, direction, origin))
            return false;
        if (target->IsA(Biped::s_class))
        {
            ((Biped*)target)->GetPlayer().Get();
            if (m_kind == kKindShared)
            {
                ((Biped*)target)->CountHit();
                numShares = ((Biped*)target)->GetNumHits();
            }
        }
        TeamId team(1);
        if (attacker)
        {
            team = attacker->GetTeam();
            if (m_sparesFriends
                && (team.GetRelation(target->GetTeam()) == kRelationAlly || team.GetRelation(target->GetTeam()) == kRelationNeutral))
                return false;
            if (m_sparesEnemies && team.GetRelation(target->GetTeam()) == kRelationEnemy)
                return false;
        }
        if (!target->IsA(Object::s_class))
        {
            PushObject(attacker, target, mode, amount, point, direction, origin, material, setsVelocity, strength, factor);
            return false;
        }
        Object* object = (Object*)target;
        Adept::ComponentModel* model = object->GetModelReference().GetByCall();
        MaterialDamage* general = m_damage.Get();
        MaterialDamage* damage = general;
        int size = m_damages.GetSize();
        for (int i = 0; i < size; i++)
        {
            MaterialDamage* candidate = m_damages[i].Get();
            if (candidate->IsInList(material))
            {
                damage = candidate;
                break;
            }
        }
        if (!damage)
            return false;
        float partFactor = 1.0f;
        if (general)
        {
            float value;
            if (general->FindValue(part, &value))
                partFactor = value;
        }
        {
            float value;
            if (damage->FindValue(part, &value))
                partFactor = value;
        }
        Biped* attackingBiped = 0;
        if (attacker && attacker->IsA(Biped::s_class))
            attackingBiped = (Biped*)attacker;
        if (m_showsAttacker && !seesAttacker && target->IsA(Biped::s_class))
        {
            srPlayer* player = ((Biped*)target)->GetPlayer().Get();
            if (player && attackingBiped)
                player->MarkSeen(attackingBiped);
        }
        float unseenFactor = 1.0f;
        if (!seesAttacker)
        {
            unseenFactor = m_unseenFactor;
            if (isPerson && m_unseenFactor > 1.0f && attackingBiped && !attackingBiped->IsHumanPlayer())
            {
                unseenFactor = g_application->GetFactor(0x16, team) * (m_unseenFactor - 1.0f) + 1.0f;
                if (unseenFactor < 0.0f)
                    unseenFactor = 0.0f;
            }
        }
        if (m_kind == kKindUnknown13 && isPerson && attackingBiped && !attackingBiped->IsHumanPlayer())
            unseenFactor *= g_application->GetFactor(0x17, team);
        float modeFactor = 1.0f;
        float unknown68 = 0.0f;
        switch (mode)
        {
        case 1:
        case 2:
            modeFactor = m_modeFactors[0];
            unknown68 = m_unknown68[0];
            break;
        case 5:
        case 6:
            modeFactor = m_modeFactors[2];
            unknown68 = m_unknown68[2];
            break;
        case 3:
        case 4:
            modeFactor = m_modeFactors[1];
            unknown68 = m_unknown68[1];
            break;
        }
        if (strength < 0.0f)
            strength = 0.0f;
        else if (strength > 1.0f)
            strength = 1.0f;
        float most = damage->m_fullDamage.m_high * strength + damage->m_leastDamage.m_high * (1.0f - strength);
        float health = damage->m_fullDamage.m_low * strength + damage->m_leastDamage.m_low * (1.0f - strength);
        if (health > most)
            health = most;
        if (isChosen)
            health = (g_one - choice) * health + most * choice;
        else
            health = GetRandomFloat(health, most);
        // How hard the game is.
        if (attacker && ((const NodeHandle&)attacker->GetAI()).GetIndex())
        {
            bool isFromPerson = attacker->IsA(Biped::s_class) && ((Biped*)attacker)->IsHumanPlayer();
            if (!isFromPerson)
            {
                if (isAI)
                    health *= g_application->GetFactor(0, team);
                else if (isPerson)
                    health *= g_application->GetFactor(1, team);
            }
            else if (isAI)
                health *= g_application->GetFactor(0xf, target->GetTeam());
        }
        float unknown24 = damage->m_unknown24 * modeFactor * factor;
        float unknown28 = damage->m_unknown28 * modeFactor * factor;
        float essence = damage->m_essence.m_high * strength + damage->m_essence.m_low * (1.0f - strength);
        essence *= modeFactor;
        essence *= factor;
        health *= unseenFactor;
        health *= modeFactor * amount;
        health *= partFactor;
        health *= factor;
        float share = 1.0f / numShares;
        health *= share;
        if (!m_ignoresFactor7D)
            health *= object->GetNormalHealth();
        if (!m_ignoresFactor7E)
            health *= object->Vf7E();
        if (!m_ignoresFactor80)
            health *= object->Vf80();
        HitData hit;
        hit.m_damage = health;
        hit.m_point = point;
        hit.m_direction = direction;
        hit.m_unknown40 = m_unknown50;
        hit.m_kind = m_kind;
        hit.m_attacker = attacker;
        hit.m_unknown34 = unknown24;
        hit.m_unknown38 = unknown28;
        hit.m_part = part;
        hit.m_unknown42 = m_unknown51;
        hit.m_unknown41 = m_unknown49;
        hit.m_unknown43 = m_unknown52;
        hit.m_mode = mode;
        hit.m_unknown4C = unknown68;
        hit.m_unknown44 = m_unknown74;
        if (seesAttacker)
        {
            hit.m_effect1 = damage->m_effects[0];
            hit.m_effect2 = damage->m_effects[1];
        }
        else if (!isPerson || !attacker || (attackingBiped && attackingBiped->IsHumanPlayer())
                 || g_application->GetFactor(0x16, team) > 0.0f)
        {
            hit.m_effect1 = damage->m_effects[2];
            hit.m_effect2 = damage->m_effects[3];
        }
        bool hasEffect = false;
        if (health > 0.0f || m_reportsNoDamage || mode)
        {
            if (!m_heals)
            {
                if (object->TakeHit(model, &hit))
                    hasEffect = true;
            }
            else
            {
                if (object->Heal((const ObjectModel*)model, &hit) || m_kind == 1)
                    hasEffect = true;
            }
        }
        if ((essence > 0.0f || m_reportsNoEssence) && target->IsA(Biped::s_class))
        {
            Biped* biped = (Biped*)target;
            if (!m_givesEssence)
            {
                if (m_unknown4C && biped->RegeneratesEssence())
                {
                    biped->UseEssence(essence, true, m_unknown53);
                    hasEffect = true;
                }
                else if (biped->UseEssence(essence, true, m_unknown53))
                    hasEffect = true;
            }
            else
            {
                if (m_unknown4C)
                {
                    biped->AddEssence(essence, false);
                    hasEffect = true;
                }
                else if (biped->AddEssence(essence, false))
                    hasEffect = true;
            }
        }
        object->Vf70(model, &hit);
        PushObject(attacker, target, mode, amount, point, direction, origin, material, setsVelocity, strength, factor);
        return hasEffect;
    }
    return false;
}

// FUNCTION: 008ee580 ?RegisterClass@Damage@sr@@SAXXZ
void Damage::RegisterClass()
{
    s_class = new NodeClassData(L"sr::Damage", IO::Cachable::s_class, kClassGroupShadowrun, 49, 11, s_versions, Create);
}

// Applies the settings with the given number to an object, or to everything around the point when they are those of an explosion.
// FUNCTION: 008ef0b0 ?Apply@Damage@sr@@SA_NPAVObject@2@PAVCollidable@Havok@@HMABUResourceId@@ABUVec3@@33MPAVCurve@PixelStorm@@IIMM_NM5@Z
bool Damage::Apply(Object* attacker, Havok::Collidable* target, int mode, float amount, const ResourceId& id, const Vec3& point,
                   const Vec3& direction, const Vec3& origin, float radius, PixelStorm::Curve* curve, unsigned material, unsigned part,
                   float strength, float factor, bool isChosen, float choice, bool setsVelocity)
{
    if (id == g_noResource)
        return false;
    ErrorList errors;
    Damage* damage = (Damage*)IO::GetCachable(id, &errors);
    if (damage->m_isExplosion)
        return damage->Explode(attacker, target, mode, amount, point, radius, curve, strength, factor, isChosen, choice, setsVelocity);
    return damage->ApplyToObject(attacker, target, mode, amount, point, direction, origin, material, part, strength, factor, isChosen,
                                 choice, setsVelocity);
}
}
// Copies of inline functions and of templates that the compiler made for this file.
// INLINE: 008eac80 ??A?$Array@V?$ObjectHandle@VMaterialDamage@sr@@@@@@QAEAAV?$ObjectHandle@VMaterialDamage@sr@@@@H@Z
// INLINE: 008eac90 ?GetSize@?$Array@V?$ObjectHandle@VMaterialDamage@sr@@@@@@QBEHXZ
// INLINE: 008eaca0 ??A?$Array@V?$ObjectHandle@VMaterialForce@sr@@@@@@QAEAAV?$ObjectHandle@VMaterialForce@sr@@@@H@Z
// INLINE: 008eacb0 ?GetSize@?$Array@V?$ObjectHandle@VMaterialForce@sr@@@@@@QBEHXZ
// INLINE: 008eb250 ??0?$ObjectHandle@VMaterialDamage@sr@@@@QAE@XZ
// INLINE: 008eb260 ??4?$ObjectHandle@VMaterialDamage@sr@@@@QAEAAV0@PBVMaterialDamage@sr@@@Z
// INLINE: 008eb280 ?LookUp@?$ObjectHandle@VMaterialDamage@sr@@@@QBEPAVMaterialDamage@sr@@XZ
// INLINE: 008eb2d0 ??0?$Array@V?$ObjectHandle@VMaterialDamage@sr@@@@@@QAE@XZ
// INLINE: 008eb2e0 ??1?$Array@V?$ObjectHandle@VMaterialDamage@sr@@@@@@QAE@XZ
// INLINE: 008eb300 ??0?$ObjectHandle@VMaterialForce@sr@@@@QAE@XZ
// INLINE: 008eb310 ??4?$ObjectHandle@VMaterialForce@sr@@@@QAEAAV0@PBVMaterialForce@sr@@@Z
// INLINE: 008eb330 ?LookUp@?$ObjectHandle@VMaterialForce@sr@@@@QBEPAVMaterialForce@sr@@XZ
// INLINE: 008eb380 ??0?$Array@V?$ObjectHandle@VMaterialForce@sr@@@@@@QAE@XZ
// INLINE: 008eb390 ??1?$Array@V?$ObjectHandle@VMaterialForce@sr@@@@@@QAE@XZ
// INLINE: 008eb3b0 ??0MaterialId@@QAE@ABU0@@Z
// INLINE: 008eb3c0 ??4MaterialId@@QAEAAU0@ABU0@@Z
// INLINE: 008ec3e0 ?Resize@?$Array@V?$ObjectHandle@VMaterialForce@sr@@@@@@QAEXH@Z
// INLINE: 008ec490 ?Resize@?$Array@V?$ObjectHandle@VMaterialDamage@sr@@@@@@QAEXH@Z
// The list of the objects near an explosion, for Explode.
// INSTANTIATE: template class FixedArray<Havok::Collidable*, 50>;
// INLINE: 008eacc0 ??0?$FixedArray@PAVCollidable@Havok@@$0DC@@@QAE@XZ
// INLINE: 008eacf0 ??A?$FixedArray@PAVCollidable@Havok@@$0DC@@@QAEAAPAVCollidable@Havok@@H@Z
// INLINE: 008ead00 ?SetSize@?$FixedArray@PAVCollidable@Havok@@$0DC@@@QAEXI@Z
