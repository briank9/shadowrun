// An order for a weapon that goes into the hands of a character. Only what the game types use of it. The class name is that of the exe.
#pragma once

#include "GameMemory.h"
#include "OrderForm.h"

extern void* g_shadowrunHeap;                                          // 0x01942e4c  the name is ours

namespace sr
{
class OrderFormWeapon : public Adept::OrderForm
{
public:
    OrderFormWeapon(const ResourceId& model, HandlePool pool, IO::Stream* stream, const Matrix4x3* place, Adept::OrderReceipt* receipt, void* context,
                    Callback callback);                                // 0x00888c50
    void SetOwner(Adept::Entity* character, unsigned char slot);       // 0x00888c90
    static bool OnCreated(Adept::OrderForm* order, Node* object, void* context);   // 0x00891e00  hands the weapon to the character

    char m_unknown20[0x50];                                            // +0x20
};
}
