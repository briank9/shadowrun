// The base class of the objects of Shadowrun. Only declarations; the class comes when its file is built.
// The types of the arguments are only filled in where they are used.
#pragma once

#include "Collidable.h"
#include "Glue.h"

class AimConstraint;
struct HitData;
namespace Elemental { class Element; class Marker; }                     // the name of the second one is a guess

namespace sr
{
class Object : public Havok::Collidable
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::EntityModel* model);         // 0x008dc220

    virtual void UpdateLife();                                         // 0x008e3b50
    virtual void Vf59();                                               // 0x008e00d0
    virtual void Vf5A();                                               // 0x008da160
    virtual void Vf5B();                                               // 0x008da180
    virtual void UpdateMovementSound();                                // 0x008db110
    virtual void SetModelColor();                                      // 0x008db460
    virtual void UpdateColorByHealth();                                // 0x008dca90
    virtual void Vf5F();                                               // 0x008e4880
    virtual void FindPartByName();                                     // 0x008e1ac0
    virtual void ToggleMarkedPart();                                   // 0x008e1790
    virtual void Vf62();                                               // 0x008da490
    virtual void OnAnimationFinished();                                // 0x008e37e0
    virtual void ForwardToAnimationStates(int value);                  // 0x008df420
    virtual bool LoadAnimation(const ResourceId& id, const void* line);   // 0x008da4a0
    // Which settings the numbers and switches are is not known.
    virtual void PlayAnimation(const ResourceId& id, const void* line, float unknown1, float unknown2, int unknown3, bool unknown4,
                               bool unknown5, bool unknown6, bool unknown7, bool unknown8, bool unknown9);   // 0x008e3ee0
    virtual void NotifyAnimationStates();                              // 0x008da4c0
    virtual void Vf68();                                               // 0x008da510
    virtual void GetAnimationStates();                                 // 0x008df3d0
    virtual Node* FindPart(const SharedString& name);                  // 0x008dea70  a joint or a marker; the name is a guess
    virtual void GetEntryById();                                       // 0x008db510
    // Sets one of the two, or none.
    virtual void FindJointOrMarker(SharedString name, ObjectHandle<Elemental::Element>* joint,
                                   ObjectHandle<Elemental::Marker>* marker);   // 0x008deab0
    virtual void HandleAnimationEvent();                               // 0x008ddc30
    virtual void SetLastingEffect();                                   // 0x008e3270
    virtual void TakeHit(const Adept::ComponentModel* source, const HitData* hit);   // 0x008e7790  the names are guesses
    virtual void Vf70();                                               // 0x007f97e0
    virtual void Heal();                                               // 0x008dcd10
    virtual void SetHealth();                                          // 0x008dcf50
    virtual void Kill();                                               // 0x008dd040
    virtual void Vf74();                                               // 0x008db430
    virtual void Vf75();                                               // 0x008e34c0
    virtual void OnDestroyed();                                        // 0x008e20e0
    virtual void Vf77();                                               // 0x008da1e0
    virtual void NotifyMakerDead();                                    // 0x008dc930
    virtual void NotifyMakerRemoved();                                 // 0x008dc9e0
    virtual void Vf7A();                                               // 0x007f97f0
    virtual void Vf7B();                                               // 0x007f9800
    virtual void Vf7C();                                               // 0x007f9810
    virtual void GetSetting9C();                                       // 0x008dcef0
    virtual void Vf7E();                                               // 0x007f9820
    virtual void Vf7F();                                               // 0x007f9830
    virtual void Vf80();                                               // 0x007f9840
    virtual void Vf81();                                               // 0x007f9850
    virtual void Vf82();                                               // 0x007f9860
    virtual void UpdateLowHealthEffect();                              // 0x008e23d0
    virtual void Vf84();                                               // 0x007f9870
    virtual void Vf85();                                               // 0x007f9880
    virtual void SetOwnerFromTech();                                   // 0x008dd120
    virtual void SetOwnerFromMagic();                                  // 0x008dd0c0
    virtual void Vf88();                                               // 0x007f9890
    virtual void Vf89();                                               // 0x007bc680
    virtual void Vf8A();                                               // 0x007f98a0

    Adept::ComponentModel* GetModel() const { return m_model.Get(); }
    float GetHealth();                                                 // 0x008dc580
    void AddAttached(AimConstraint* constraint);                       // 0x008e7140
    AimConstraint* FindAttachedByName(const SharedWString& name);      // 0x008e3870

    // The object follows a joint or a marker of another one, 0 for the other of the two.
    void Follow(const Elemental::Element* joint, const Elemental::Marker* marker, bool unknown)
    {
        m_followedJoint = joint;
        m_followedMarker = marker;
        m_unknown332 = unknown;
    }

    static Adept::EntityClassData* s_class;                            // 0x01959f38

private:
    // The names are guesses.
    char               m_unknownA8[0x58];                              // +0xa8
    ObjectHandle<Elemental::Element> m_followedJoint;                  // +0x100
    ObjectHandle<Elemental::Marker> m_followedMarker;                  // +0x104
    char               m_unknown108[0x22a];                            // +0x108
    bool               m_unknown332;                                   // +0x332  belongs to the two handles
};
}
