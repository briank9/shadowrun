// The order for a projectile: who sends it, how strong it is and what it flies to.
#pragma once

#include "OrderForm.h"
#include "SrProjectile.h"

namespace sr
{
class Magic;
class Weapon;

class OrderFormProjectile : public Adept::OrderFormWithPlacement
{
public:
    OrderFormProjectile();                                             // 0x008d11b0
    OrderFormProjectile(const ResourceId& model, HandlePool pool, IO::Stream* stream, const Matrix4x3* place, bool unknown,
                        Adept::OrderReceipt* receipt, void* context, Callback callback);   // 0x008d1240
    virtual Node* GetObject();                                         // 0x008cf760  a spare one, if there is one

    void SetTarget(const Biped* target, int bone, const Vec3& offset); // 0x008cf690
    void SetTargetObject(const Havok::Collidable* target, const Vec3& offset);        // 0x008cf6e0
    void SetTargetPlace(const Vec3& place);                            // 0x008cf730
    void SetSource(const Weapon* weapon, int unknown76, bool unknown77, bool unknown7C, const Adept::Entity* unknown88);   // 0x008d1370
    void SetSourceMagic(const Magic* magic, int unknown76, bool unknown7E);           // 0x008d1430

private:
    friend class Projectile;

    // Another way to say none.
    struct UnsetNumber
    {
        UnsetNumber() : m_value(0x80000000) {}

        unsigned m_value;
    };

    ObjectHandle<Node>              m_unknown60;                       // +0x60
    UnsetNumber                     m_unknown64;                       // +0x64
    ObjectHandle<Node>              m_source;                          // +0x68  a weapon or a magic
    ObjectHandle<Adept::Entity>     m_shooter;                         // +0x6c
    ObjectHandle<Magic>             m_carried;                         // +0x70  does the damage
    bool                            m_hasCarried;                      // +0x74
    bool                            m_unknown75;                       // +0x75
    unsigned char                   m_unknown76;                       // +0x76
    bool                            m_unknown77;                       // +0x77
    float                           m_strength;                        // +0x78
    bool                            m_unknown7C;                       // +0x7c
    bool                            m_unknown7D;                       // +0x7d
    bool                            m_unknown7E;                       // +0x7e
    bool                            m_hasTarget;                       // +0x7f
    unsigned char                   m_targetBone;                      // +0x80
    ObjectHandle<Biped>             m_target;                          // +0x84
    ObjectHandle<Adept::Entity>     m_unknown88;                       // +0x88
    ObjectHandle<Havok::Collidable> m_targetObject;                    // +0x8c
    Vec3                            m_targetOffset;                    // +0x90
    bool                            m_hasTargetPlace;                  // +0x9c
    bool                            m_hasTargetObject;                 // +0x9d
    bool                            m_unknown9E;                       // +0x9e
    bool                            m_unknown9F;                       // +0x9f
    bool                            m_hasUnknownA4;                    // +0xa0
    float                           m_unknownA4;                       // +0xa4
    int                             m_group;                           // +0xa8
    bool                            m_hasSide;                         // +0xac
    ProjectileSide                  m_side;                            // +0xb0
};
}
