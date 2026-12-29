// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrOrderFormWeapon.cpp - the name is ours, the exe does not give the original one away.
// The order for a weapon. The functions are at 0x00888bf0-0x00891e80 in the exe, between those of sr::Weapon.
#include "SrOrderFormWeapon.h"
#include "ClassData.h"
#include "SrBiped.h"
#include "SrWeapon.h"

namespace sr
{
// FUNCTION: 00888bf0 ??0OrderFormWeapon@sr@@QAE@XZ
OrderFormWeapon::OrderFormWeapon() {}

// FUNCTION: 00888c50 ??0OrderFormWeapon@sr@@QAE@ABUResourceId@@W4HandlePool@@PAVStream@IO@@PBUMatrix4x3@@PAUOrderReceipt@Adept@@PAXP6A_NPAVOrderForm@8@PAVNode@@5@Z@Z
OrderFormWeapon::OrderFormWeapon(const ResourceId& model, HandlePool pool, IO::Stream* stream, const Matrix4x3* place,
                                 Adept::OrderReceipt* receipt, void* context, Callback callback)
    : Adept::OrderFormWithPlacement(model, pool, stream, place, receipt, context, callback)
{
}

// FUNCTION: 00888c90 ?SetOwner@OrderFormWeapon@sr@@QAEXPBVBiped@2@E@Z
void OrderFormWeapon::SetOwner(const Biped* owner, unsigned char slot)
{
    m_owner = owner;
    m_slot = slot;
}

// The new weapon is there: tells the one who waits for it and gives it to the character of the order.
// FUNCTION: 00891e00 ?GiveWeapon@OrderFormWeapon@sr@@SA_NPAVOrderForm@Adept@@PAVNode@@PAX@Z
bool OrderFormWeapon::GiveWeapon(Adept::OrderForm* order, Node* object, void* context)
{
    Adept::OrderReceipt* receipt = ((OrderFormWeapon*)order)->m_receipt;
    if (receipt)
    {
        receipt->m_object = object;
        receipt->m_isWaiting = false;
        receipt->m_order = 0;
    }
    if (!object)
        return false;
    Biped* biped = (Biped*)context;
    if (biped && biped->IsA<Biped>())
    {
        LogWeapon("OrderFormWeapon::Callback; add weapon", biped, (Weapon*)object, ((OrderFormWeapon*)order)->m_slot);
        biped->AddWeapon((Weapon*)object, ((OrderFormWeapon*)order)->m_slot);
    }
    return true;
}
}
