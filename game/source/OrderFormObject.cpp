// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// OrderFormObject.cpp - the name is ours, the exe does not give the original one away.
// The order for an object of the game. The functions are at 0x008de430-0x008dea70 in the exe, two small ones before them among those of
// sr::Object.
#include "OrderFormObject.h"
#include "SrObject.h"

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

// INLINE: 008de520 ??_GOrderFormObject@sr@@UAEPAXI@Z
}
