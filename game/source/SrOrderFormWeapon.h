// The order for a weapon that a character shall get.
#pragma once

#include "GameMemory.h"
#include "ObjectHandle.h"
#include "OrderForm.h"

namespace sr
{
class Biped;

class OrderFormWeapon : public Adept::OrderFormWithPlacement
{
public:
    OrderFormWeapon();                                                 // 0x00888bf0
    OrderFormWeapon(const ResourceId& model, HandlePool pool, IO::Stream* stream, const Matrix4x3* place, Adept::OrderReceipt* receipt,
                    void* context, Callback callback);                 // 0x00888c50
    // INLINE: 00888c20 ??_GOrderFormWeapon@sr@@UAEPAXI@Z

    // Slot 7: any.
    void SetOwner(const Biped* owner, unsigned char slot);             // 0x00888c90
    unsigned char GetSlot() const { return m_slot; }

    // Hands the new weapon to the character, who comes as the context.
    static bool GiveWeapon(Adept::OrderForm* order, Node* object, void* context);     // 0x00891e00

private:
    ObjectHandle<Biped> m_owner;                                       // +0x60  nobody reads it
    unsigned char       m_slot;                                        // +0x64
};
}
