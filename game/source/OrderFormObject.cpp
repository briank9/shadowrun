// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// OrderFormObject.cpp - the name is ours, the exe does not give the original one away.
// The order for an object of the game. The functions are at 0x008de430-0x008dea70 in the exe, two small ones before them among those of
// sr::Object.
#include "OrderFormObject.h"
#include "AdeptCell.h"
#include "SrObject.h"
#include "World.h"

namespace sr
{
// FUNCTION: 008da230 ?SetLifetime@OrderFormObject@sr@@QAEXM@Z
void OrderFormObject::SetLifetime(float seconds) { m_lifetime = seconds; }

// FUNCTION: 008db4a0 ?SetMovement@OrderFormObject@sr@@QAEXUVec3@@0MM@Z
void OrderFormObject::SetMovement(Vec3 velocity, Vec3 spin, float velocityLimit, float spinLimit)
{
    m_velocity = velocity;
    m_velocityLimit = velocityLimit;
    m_spin = spin;
    m_spinLimit = spinLimit;
}

// FUNCTION: 008de430 ??0OrderFormObject@sr@@QAE@XZ
OrderFormObject::OrderFormObject()
{
    m_velocity = Vec3::NoDirection();
    m_velocityLimit = 0.0f;
    m_spin = Vec3::NoDirection();
    m_spinLimit = 0.0f;
    m_lifetime = -1.0f;
}

// FUNCTION: 008de550 ??0OrderFormObject@sr@@QAE@ABUResourceId@@PAUOrderReceipt@Adept@@W4HandlePool@@PAVStream@IO@@PBUMatrix4x3@@PAXABUVec3@@M6MMP6A_NPAVOrderForm@4@PAVNode@@5@Z@Z
OrderFormObject::OrderFormObject(const ResourceId& model, Adept::OrderReceipt* receipt, HandlePool pool, IO::Stream* stream,
                                 const Matrix4x3* place, void* context, const Vec3& velocity, float velocityLimit, const Vec3& spin,
                                 float spinLimit, float lifetime, Callback callback)
    : Adept::OrderFormWithPlacement(model, pool, stream, place, receipt, context, callback)
{
    m_velocity = velocity;
    m_velocityLimit = velocityLimit;
    m_spin = spin;
    m_spinLimit = spinLimit;
    m_lifetime = lifetime;
}

// Notes in an order which object it comes from.
// FUNCTION: 008de5f0 ?SetOrigin@OrderFormObject@sr@@QAEXPAVEntity@Adept@@@Z
void OrderFormObject::SetOrigin(Adept::Entity* origin)
{
    m_origin = origin;
    m_cell = m_origin.LookUp()->GetCell();
}

// The direction is as seen from the place.
static __forceinline void TurnBy(Vec3& out, const Matrix4x3& place, const Vec3& direction)
{
    const Vec3& v = direction;
    out.x = place[0][0] * v.x + place[1][0] * v.y + place[2][0] * v.z;
    out.y = place[0][1] * v.x + place[1][1] * v.y + place[2][1] * v.z;
    out.z = place[0][2] * v.x + place[1][2] * v.y + place[2][2] * v.z;
}

// Puts the finished object into its cell or into the main cell of the world and gives it its place, its first movement and its lifetime.
// FUNCTION: 008de670 ?PlaceObject@OrderFormObject@sr@@SA_NPAVOrderForm@Adept@@PAVNode@@PAX@Z
bool OrderFormObject::PlaceObject(Adept::OrderForm* form, Node* node, void* context)
{
    OrderFormObject* order = (OrderFormObject*)form;
    Object* object = (Object*)node;
    Adept::OrderReceipt* receipt = order->m_receipt;
    if (receipt)
    {
        receipt->m_object = node;
        receipt->m_isWaiting = false;
        receipt->m_order = 0;
    }
    if (!object)
        return false;
    Adept::Cell* cell = order->m_cell.Get();
    if (cell)
        cell->InsertEntity(object);
    else if (g_physicsWorld)
        g_physicsWorld->GetMainCell().Get()->InsertEntity(object);
    object->MoveTo(order->m_place, false);
    if (order->m_velocity != Vec3::NoDirection())
    {
        Vec3 velocity;
        TurnBy(velocity, order->m_place, order->m_velocity);
        Havok::WorldWriteLock lock;
        object->AddVelocity(velocity, order->m_velocityLimit);
    }
    if (order->m_spin != Vec3::NoDirection())
    {
        Vec3 spin;
        TurnBy(spin, order->m_place, order->m_spin);
        Havok::WorldWriteLock lock;
        object->AddSpin(spin, order->m_spinLimit);
    }
    float lifetime = order->m_lifetime;
    if (lifetime >= 0.0f)
    {
        object->m_isRemovedLater = true;
        object->m_timeLeft = lifetime;
    }
    return false;
}

// INLINE: 008de520 ??_GOrderFormObject@sr@@UAEPAXI@Z
}
