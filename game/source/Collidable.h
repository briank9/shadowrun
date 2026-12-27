// The base class of all game objects that take part in the physics.
#pragma once

#include "Entity.h"
#include "MaterialId.h"

class PositionTrack;
class QuatTrack;
struct Vec3;
struct hkCollidable;
template <class T> class Array;

namespace Havok
{
class CollidableModel;
class Glue;
struct Contact;
struct ContactMask;

class Collidable : public Adept::Entity
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::Entity* Create(HandlePool pool);
    static Adept::Entity* CreateAt(HandleIndex index);
    // INLINE: 00610ab0 ?SaveNew@Collidable@Havok@@SAXPAVStream@IO@@PBVEntityModel@Adept@@@Z
    static void SaveNew(IO::Stream* stream, const Adept::EntityModel* model) { Adept::Entity::SaveNew(stream, model); }

    Collidable(ClassData* classData);
    virtual ~Collidable();                                             // 0x00612250, not in Collidable.cpp yet
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    // INLINE: 00610bb0 ?Save@Collidable@Havok@@UAEXPAVStream@IO@@PAVErrorList@@@Z
    virtual void Save(IO::Stream* stream, ErrorList* errors) { Adept::Entity::Save(stream, errors); }
    virtual void Release();                                            // 0x006111d0, not in Collidable.cpp yet
    // INLINE: 00610ac0 ?Delete@Collidable@Havok@@UAEXXZ
    virtual void Delete() { Adept::Entity::Delete(); }
    // INLINE: 00610ad0 ?Condemn@Collidable@Havok@@UAEXXZ
    virtual void Condemn() { Adept::Entity::Condemn(); }
    virtual void Vf16();
    virtual bool IsMovable();
    virtual void SwitchOff();
    virtual void StartLoading();
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);
    // INLINE: 00610ae0 ?Vf2C@Collidable@Havok@@UAEXH@Z
    virtual void Vf2C(int unknown) { Adept::Entity::Vf2C(unknown); }
    virtual Adept::Cell* EnterCell(void* unknown, Adept::Cell* cell, int options);

    // Shows the effect of the strongest contact. Bit i of the mask: contact i is a new one.
    virtual void ShowHitEffect(ContactMask used, const Array<Contact>& contacts); // 0x00611860, not in Collidable.cpp yet
    virtual void SetFixed(bool isFixed);                               // 0x006117c0, not in Collidable.cpp yet
    virtual bool IsMovedByNetwork();                                   // the name is a guess
    virtual void MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);   // 0x00611340, not in Collidable.cpp yet
    // Lets the object replace its material. Returns whether it did.
    virtual bool ChangeHitMaterial(MaterialId& material);
    // These go on to the glue. They are not in Collidable.cpp yet either.
    virtual void ScaleVelocity(const Vec3& factors);                   // 0x00611420
    virtual void AddVelocity(const Vec3& velocity, float limit);       // 0x00611480
    virtual void AddSpin(const Vec3& spin, float limit);               // 0x006114e0
    virtual void ApplyImpulse(const Vec3& impulse, int unknown, float unknown2);   // 0x00611540
    virtual void ApplyAngularImpulse(const Vec3& impulse, int unknown, float unknown2);   // 0x00611640
    virtual void ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, int unknown, float unknown2);   // 0x006115b0
    virtual void SetGlue(Glue* glue);                                  // 0x006112a0

    // Not in Collidable.cpp yet.
    void       GetVelocities(Vec3& velocity, Vec3& spin);              // 0x006116b0
    void       ShowHitEffect(int material, float strength);            // 0x00611b00  a hit that the server has reported
    MaterialId GetMaterial();                                          // 0x00611c90
    int        GetPickupPriority();                                    // 0x00611cf0

    static Adept::EntityClassData* s_class;                            // 0x01279f44

private:
    CollidableModel* GetModel() const { return ((const ObjectHandle<CollidableModel>&)m_model).Get(); }
    // Adds the bodies to the physics world or takes them out, unless they are there or gone already.
    void SetInWorld(bool isInWorld);                                   // 0x006110d0, not in Collidable.cpp yet

    bool               m_isMovedByNetwork;                             // +0x88
    PositionTrack*     m_position;                                     // +0x8c  both are only there for objects that the network moves
    QuatTrack*         m_rotation;                                     // +0x90
    int                m_numHitEffects;                                // +0x94  the server sends the last effect to the clients
    unsigned           m_hitMaterial;                                  // +0x98
    float              m_hitStrength;                                  // +0x9c
    ObjectHandle<Glue> m_glue;                                         // +0xa0  the physics bodies
};
}

// The game object that a physics object belongs to, or 0.
Havok::Collidable* Havok_GetObject(const hkCollidable* collidable);

// INLINE: 00610eb0 ??0?$ObjectHandle@VGlue@Havok@@@@QAE@XZ
// INLINE: 00610ec0 ??4?$ObjectHandle@VGlue@Havok@@@@QAEAAV0@PBVGlue@Havok@@@Z
// INSTANTIATE: template class ObjectHandle<Havok::Glue>;
