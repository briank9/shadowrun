// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// OrderFormProjectile.cpp - the name is ours.
// The orders for projectiles. The functions stand between those of Projectile, 0x008cf690-0x008d60bf in the exe.
#include "OrderFormProjectile.h"
#include "AdeptGameType.h"
#include "AnglesOfMatrix.h"
#include "ClassData.h"
#include "GameMath.h"
#include "SrAbilities.h"
#include "SrBiped.h"
#include "SrSpareObjects.h"
#include "SrWeapon.h"
#include "World.h"

namespace sr
{
// Gives an order for a projectile the character it is to hit and the point on him.
// FUNCTION: 008cf690 ?SetTarget@OrderFormProjectile@sr@@QAEXPBVBiped@2@HABUVec3@@@Z
void OrderFormProjectile::SetTarget(const Biped* target, int bone, const Vec3& offset)
{
    m_hasTarget = true;
    m_target = target;
    m_targetBone = bone;
    m_targetOffset = offset;
}

// Stores in an order for a projectile the object that it belongs to and a place relative to it, and marks them as set.
// FUNCTION: 008cf6e0 ?SetTargetObject@OrderFormProjectile@sr@@QAEXPBVCollidable@Havok@@ABUVec3@@@Z
void OrderFormProjectile::SetTargetObject(const Havok::Collidable* target, const Vec3& offset)
{
    m_hasTargetObject = true;
    m_targetObject = target;
    m_targetOffset = offset;
}

// FUNCTION: 008cf730 ?SetTargetPlace@OrderFormProjectile@sr@@QAEXABUVec3@@@Z
void OrderFormProjectile::SetTargetPlace(const Vec3& place)
{
    m_hasTargetPlace = true;
    m_targetOffset = place;
}

// Asks the store of things that the AI knows about the kind of projectile of this order; 0 when it is not used or there is no store.
// FUNCTION: 008cf760 ?GetObject@OrderFormProjectile@sr@@UAEPAVNode@@XZ
Node* OrderFormProjectile::GetObject()
{
    if (m_stream)
        return 0;
    MissionWithSpareObjects* mission = (MissionWithSpareObjects*)g_gameType->GetMission();
    if (!mission->m_spareObjects)
        return 0;
    return mission->m_spareObjects->Take(m_model, m_pool);
}

// FUNCTION: 008d11b0 ??0OrderFormProjectile@sr@@QAE@XZ
OrderFormProjectile::OrderFormProjectile() {}

// FUNCTION: 008d1240 ??0OrderFormProjectile@sr@@QAE@ABUResourceId@@W4HandlePool@@PAVStream@IO@@PBUMatrix4x3@@_NPAUOrderReceipt@Adept@@PAXP6A_NPAVOrderForm@8@PAVNode@@6@Z@Z
OrderFormProjectile::OrderFormProjectile(const ResourceId& model, HandlePool pool, IO::Stream* stream, const Matrix4x3* place, bool unknown,
                                         Adept::OrderReceipt* receipt, void* context, Callback callback)
    : Adept::OrderFormWithPlacement(model, pool, stream, place, receipt, context, callback)
{
    m_unknown77 = true;
    m_unknown7C = false;
    m_strength = 1.0f;
    m_hasTargetObject = false;
    m_hasTarget = false;
    m_hasTargetPlace = false;
    m_targetOffset = Vec3::NullVector();
    m_unknown9F = true;
    m_unknown7E = false;
    m_hasUnknownA4 = false;
    m_hasSide = false;
    m_unknown9E = false;
    m_group = 0;
    m_unknownA4 = 0.0f;
    m_unknown7D = unknown;
}

// Fills an order for a projectile with the weapon that fires and its carrier.
// FUNCTION: 008d1370 ?SetSource@OrderFormProjectile@sr@@QAEXPBVWeapon@2@H_N1PBVEntity@Adept@@@Z
void OrderFormProjectile::SetSource(const Weapon* weapon, int unknown76, bool unknown77, bool unknown7C, const Adept::Entity* unknown88)
{
    m_source = weapon;
    Biped* holder = weapon->GetHolder().LookUp();
    m_shooter = holder;
    m_unknown76 = unknown76;
    m_unknown77 = unknown77;
    m_unknown7C = unknown7C;
    m_hasCarried = false;
    m_unknown88 = unknown88;
    m_group = holder->GetHandleIndex();
}

// Fills an order for a projectile with the magic that sends it and its owner.
// FUNCTION: 008d1430 ?SetSourceMagic@OrderFormProjectile@sr@@QAEXPBVMagic@2@H_N@Z
void OrderFormProjectile::SetSourceMagic(const Magic* magic, int unknown76, bool unknown7E)
{
    m_source = magic;
    Biped* owner = magic->GetOwner().LookUp();
    m_shooter = owner;
    m_unknown76 = unknown76;
    m_hasCarried = true;
    m_carried = magic;
    m_unknown7E = unknown7E;
    m_group = owner->GetHandleIndex();
}

// Gives the new projectile what its order says.
// FUNCTION: 008d5e60 ?PlaceProjectile@Projectile@sr@@CA_NPAVOrderForm@Adept@@PAVNode@@PAX@Z
bool Projectile::PlaceProjectile(Adept::OrderForm* form, Node* object, void* context)
{
    bool result = Adept::OrderFormWithPlacement::PlaceObject(form, object, context);
    OrderFormProjectile* order = (OrderFormProjectile*)form;
    Projectile* projectile = (Projectile*)object;
    if (!projectile)
        return false;
    projectile->StartFlight(order->m_source.Get(), (Biped*)order->m_shooter.Get(), order->m_unknown76);
    projectile->m_unknown3FC = order->m_unknown7D;
    if (order->m_hasCarried)
        projectile->SetCarried(order->m_carried.Get());
    if (order->m_unknown9E)
    {
        projectile->m_unknown3E9 = true;
        projectile->m_unknown3E8 = true;
    }
    projectile->SetUnknown3E9(order->m_unknown9F);
    projectile->SetUnknown3CC(order->m_unknown77);
    projectile->SetUnknown3CD(order->m_unknown7C);
    projectile->SetStrength(order->m_strength);
    projectile->m_unknown440 = order->m_unknown88.Get();
    projectile->SetGroup(order->m_group);
    if (order->m_hasUnknownA4)
        projectile->SetUnknown3E0(order->m_unknownA4);
    projectile->Arm(false);
    if (order->m_hasTarget)
    {
        Biped* target = order->m_target.Get();
        if (target)
            projectile->SetTarget(target, order->m_targetBone, order->m_targetOffset);
    }
    else if (order->m_hasTargetObject)
    {
        Havok::Collidable* target = order->m_targetObject.Get();
        if (target)
            projectile->SetTargetObject(target, order->m_targetOffset);
    }
    else if (order->m_hasTargetPlace)
        projectile->SetTargetPlace(order->m_targetOffset);
    if (order->m_hasSide)
        projectile->SetSide(order->m_side);
    if (order->m_unknown7E && order->m_shooter.Get())
    {
        Biped* shooter = (Biped*)order->m_shooter.Get();
        Matrix4x3 transform;
        shooter->GetThrowTransform(transform);
        AnglesOfMatrix angles;
        angles.SetFromMatrix(transform);
        Vec3 position = shooter->GetThrowPosition();
        shooter->Throw(projectile, (const Vec3&)angles, position);
    }
    return result;
}
}

// The destructor that the compiler writes.
// INLINE: 008d1210 ??_GOrderFormProjectile@sr@@UAEPAXI@Z
