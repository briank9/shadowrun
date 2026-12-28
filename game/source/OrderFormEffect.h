// The order for an effect: which one, where, on what surface and how strong. Only what the files here use.
#pragma once

#include "GameMath.h"
#include "MaterialId.h"
#include "ResourceId.h"

namespace Adept { class Cell; }
class Node;

namespace PixelStorm
{
// The class Adept::OrderForm lies in front of this one; its functions are the first five here.
class OrderFormEffect
{
public:
    // Sets up the effect when the order is carried out. Its arguments are not filled in.
    typedef void (*CreateFunction)();

    // What the 0 arguments of the callers mean is not known.
    OrderFormEffect(const ResourceId& effect, const MaterialId& material, int unknown2, int unknown3, const Matrix4x3& place,
                    void* unknown5, int unknown6, CreateFunction create);   // 0x006a91a0
    virtual ~OrderFormEffect();
    virtual void SubmitAndDelete();                                    // 0x00bc8590
    virtual void Submit();                                             // 0x00bc85c0  the receiver keeps the order
    virtual void Vf03();                                               // 0x00bc85d0
    virtual void Vf04();                                               // 0x00bc84e0
    virtual void Vf05();                                               // 0x006a90f0
    // What the effect is attached to: the cell, several objects and joints, and a place relative to them.
    virtual void SetAttachments(Adept::Cell* cell, Node* unknown1, Node* unknown2, Node* unknown3, Node* unknown4, Node* unknown5,
                                Node* unknown6, bool unknown7, const Matrix4x3* place);   // 0x006a9100
    virtual void Vf07();                                               // 0x006aac90
    virtual void Vf08();                                               // 0x006aac30
    virtual void SetDirection(const Vec3& direction);                  // 0x006a4d80
    virtual void Vf0A();                                               // 0x006a4db0
    virtual void SetStrength(float strength);                          // 0x006a9140

private:
    int m_unknown04[0x37];                                             // +0x04
};

void CreateEffect();                                                   // 0x006aad60  sets up the effect of an order; the usual CreateFunction
}
