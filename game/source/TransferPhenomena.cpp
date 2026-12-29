// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TransferPhenomena.cpp - the name is ours, the exe does not give the original one away.
// An area that damages or heals what is in it. The functions are at 0x00881fb0-0x00882b28 in the exe.
// Not here: the empty 0x00881fd0.
#include "TransferPhenomena.h"
#include "ClassData.h"
#include "Damage.h"
#include "ErrorList.h"
#include "Magic.h"
#include "SrBiped.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrProjectile.h"
#include "TransferPhenomenaModel.h"

namespace sr
{
Adept::ComponentClassData* TransferPhenomena::s_class;

// These do what Vec3 and Box do, but cl gives the code of the exe only with functions of this form.
static Vec3 GetMiddle(const Box& box)
{
    return Vec3((box.max.x - box.min.x) * 0.5f + box.min.x, (box.max.y - box.min.y) * 0.5f + box.min.y,
                (box.max.z - box.min.z) * 0.5f + box.min.z);
}
// The second number in a material.
static unsigned GetPart(const MaterialId& material) { return (material.m_value >> 18) & 0x1fff; }
static void SetByValue(Vec3& out, Vec3 v) { out = v; }
static double Square(double value) { return value * value; }
static float GetLength(const Vec3& v) { return sqrtf(Square(v.x) + Square(v.y) + Square(v.z)); }
static float GetX(const Vec3& v) { return v.x; }

static const unsigned short s_versions[] = { 0 };                      // 0x00f58c24

// FUNCTION: 00881fb0 ?UnregisterClass@TransferPhenomena@sr@@SAXXZ
void TransferPhenomena::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00881fe0 ??0TransferPhenomena@sr@@QAE@PAVClassData@@@Z
TransferPhenomena::TransferPhenomena(ClassData* classData) : Phenomena(classData) {}

// FUNCTION: 00882000 ??1TransferPhenomena@sr@@UAE@XZ
// FUNCTION: 00882090 ??_GTransferPhenomena@sr@@UAEPAXI@Z
TransferPhenomena::~TransferPhenomena() {}

// FUNCTION: 00882050 ?Create@TransferPhenomena@sr@@SAPAXW4HandlePool@@@Z
void* TransferPhenomena::Create(HandlePool pool) { return new (pool) TransferPhenomena(s_class); }

// FUNCTION: 008820c0 ?Load@TransferPhenomena@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TransferPhenomena::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Phenomena::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008820f0 ?Save@TransferPhenomena@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TransferPhenomena::Save(IO::Stream* stream, ErrorList* errors) { Phenomena::Save(stream, errors); }

// FUNCTION: 00882150 ?RegisterClass@TransferPhenomena@sr@@SAXXZ
void TransferPhenomena::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::TransferPhenomena", Phenomena::s_class, kClassGroupShadowrun, 150, 0,
                                           s_versions, 0, 0, Create);
}

// Gives every damage of the settings to the target; when one of them had an effect, the source gets something, too, for example essence.
// Without a target the source gets it when the settings have no damage for a target.
// FUNCTION: 00882250 ?ApplyTo@TransferPhenomena@sr@@UAE_NPAVObject@2@0M_NPAUPhenomenaContact@2@@Z
bool TransferPhenomena::ApplyTo(Object* target, Object* source, float deltaTime, bool isFirst, PhenomenaContact* contact)
{
    TransferPhenomenaModel* model = ((const NodeReference<TransferPhenomenaModel>&)m_model).Get();
    Vec3 center(m_place.position);
    Box box(model->m_area.m_box);
    bool hasEffect = false;
    Object* attacker = source;
    Vec3 middle(GetMiddle(box));
    const Vec3& local = middle;
    center.x = GetX(m_place.x) * local.x + GetX(m_place.y) * local.y + GetX(m_place.z) * local.z + m_place.position.x;
    center.y = m_place.x.y * local.x + m_place.y.y * local.y + m_place.z.y * local.z + m_place.position.y;
    center.z = m_place.x.z * local.x + m_place.y.z * local.y + m_place.z.z * local.z + m_place.position.z;
    if (!model->m_actsWhenFull && source->IsA(Biped::s_class))
    {
        if (((Biped*)source)->IsEssenceFull(0))
            return false;
    }
    if (source->IsA(Projectile::s_class))
    {
        Object* shooter = (Object*)((Projectile*)source)->GetShooter().Get();
        if (shooter)
            attacker = shooter;
    }
    MaterialId material;
    bool hasNoDamage = true;
    for (int i = 0; i < model->m_damages.GetSize(); ++i)
    {
        if (model->m_damages[i] != g_noResource)
        {
            hasNoDamage = false;
            if (target && target->IsA(Havok::Collidable::s_class))
            {
                material = target->GetMaterial();
                Vec3 place = target->GetElementHandle().LookUp()->GetWorldPlace().position;
                Vec3 direction;
                if (model->m_isFromCenter)
                {
                    direction.x = place.x - center.x;
                    direction.y = place.y - center.y;
                    direction.z = place.z - center.z;
                }
                else
                    SetByValue(direction, m_place.z);
                if (model->m_usesDistance)
                {
                    float distance = 0.0f;
                    if (!direction.IsNear(Vec3::Zero(), Vec3::Epsilon()))
                        distance = GetLength(direction);
                    if (distance < model->m_radius)
                    {
                        m_strength = 0.0f;
                        if (distance < model->m_nearDistance)
                            m_strength = 1.0f;
                        else if (distance < model->m_farDistance)
                        {
                            float range = model->m_farDistance - model->m_nearDistance;
                            if (range <= 0.0f)
                                m_strength = 0.0f;
                            else
                                m_strength = 1.0f - (distance - model->m_nearDistance) / range;
                        }
                        float strength = model->m_usesContactScale ? contact->m_scale : m_strength;
                        const ResourceId& damage = model->m_damages[i];
                        if (Damage::Apply(attacker, target, 0, 1.0f, damage, place, direction, center, model->m_radius, 0, material.GetIndex(),
                                          GetPart(material), strength, deltaTime, false, 0.0f, isFirst))
                            hasEffect = true;
                    }
                }
                else
                {
                    float strength = model->m_usesContactScale ? contact->m_scale : 1.0f;
                    const ResourceId& damage = model->m_damages[i];
                    if (Damage::Apply(attacker, target, 0, 1.0f, damage, place, direction, center, 0.0f, 0, material.GetIndex(),
                                      GetPart(material), strength, deltaTime, false, 0.0f, isFirst))
                        hasEffect = true;
                }
            }
        }
    }
    if (hasNoDamage)
    {
        if (source->IsA(Havok::Collidable::s_class))
            material = source->GetMaterial();
        hasEffect = true;
    }
    if (hasEffect && source->IsA(Object::s_class))
    {
        const ResourceId& damage = model->m_sourceDamage;
        if (!(damage == g_noResource))
        {
            Vec3 place = source->GetElementHandle().LookUp()->GetWorldPlace().position;
            Vec3 direction;
            direction.x = place.x - center.x;
            direction.y = place.y - center.y;
            direction.z = place.z - center.z;
            float strength = 1.0f;
            if (model->m_usesDistance)
                strength = m_strength;
            if (model->m_usesContactScale)
                strength = contact->m_scale;
            Damage::Apply(target, source, 0, 1.0f, damage, place, direction, place, 0.0f, 0, material.GetIndex(), GetPart(material), strength,
                          deltaTime, false, 0.0f, true);
        }
    }
    return hasEffect;
}
}
