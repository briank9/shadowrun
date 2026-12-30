// How the modes of the game hold the shop.
#pragma once

#include "NodeReference.h"
#include "SrBuyMenu.h"

namespace sr
{
// A NodeReference to the shop with the destructor in place. The original surely has only one class and leaves the choice to cl.
class ShopReference
{
public:
    ShopReference() : m_value(0) {}
    __forceinline ~ShopReference()
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (object)
        {
            long left = InterlockedDecrement(&object->m_userCount);
            if (left == 0)
                object->Node::Release();
        }
    }
    BuyMenu* Get() const { return (BuyMenu*)FindObject(m_value); }
    BuyMenu* GetByCall() const;                                        // 0x00753660  the same as a call
    ShopReference& operator=(BuyMenu* shop)
    {
        ((NodeReferenceBase*)this)->Assign(shop);
        return *this;
    }

private:
    unsigned m_value;                                                  // +0x00
};
}
