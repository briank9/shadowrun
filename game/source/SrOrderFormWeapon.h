// The order for a weapon that a character shall get. Only what the script actions use; the class Adept::OrderFormWithPlacement lies
// in front of this one, the first three virtual functions here are its.
#pragma once

#include "GameMath.h"
#include "ObjectHandle.h"
#include "ResourceId.h"

namespace IO { class Stream; }
class Node;

namespace sr
{
class Biped;

class OrderFormWeapon
{
public:
    typedef bool (*Callback)(OrderFormWeapon* order, Node* object, void* context);

    OrderFormWeapon(const ResourceId& model, HandlePool pool, IO::Stream* stream, const Matrix4x3* place, void* receipt, void* context,
                    Callback callback);                                // 0x00888c50
    virtual ~OrderFormWeapon();
    virtual void Cancel();                                             // 0x00bc8590
    virtual void Submit();                                             // 0x00bc85c0

    // Slot 7: any.
    void SetOwner(Biped* owner, char slot);                            // 0x00888c90

    // Hands the new weapon to the character.
    static bool GiveWeapon(OrderFormWeapon* order, Node* object, void* context);   // 0x00891e00

private:
    int m_unknown04[0x1b];                                             // +0x04
};
}
