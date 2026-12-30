// An effect of Shadowrun that runs in the world: besides what the effect of the engine does it can hurt, throw out objects, shoot
// beams, move along a camera path and start further effects. The order for one is in OrderFormSrEvent.h.
#pragma once

#include "Array.h"
#include "EffectEvent.h"
#include "NodeReference.h"
#include "OrderFormSrEvent.h"

namespace sr
{
class CameraPath;
class SegmentEvent;
class srEventModel;
class srEventObject;
struct SubEffect;

class srEvent : public PixelStorm::Event
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::Entity* Create(HandlePool pool);
    static Adept::Entity* CreateAt(HandleIndex index);

    srEvent(ClassData* classData);
    virtual ~srEvent();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    // The jump at 0x007f9f20.
    virtual void Save(IO::Stream* stream, ErrorList* errors) { PixelStorm::Event::Save(stream, errors); }
    virtual void Condemn();
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);
    // Does the damage, again after each pause, and moves on the times of the beams and of the further effects.
    virtual void Vf2C(int unknown);                                    // 0x007fd0e0, not in SrEvent.cpp yet
    virtual void UpdateParts(bool* isBusy, bool* isOver, const PixelStorm::EventModel* model, Elemental::Element* element);
    virtual void SetUpViews(PixelStorm::OrderFormEffect* order);
    virtual void MarkPlayers();
    virtual void QueueDecal(const ResourceId& decal);
    virtual Adept::Player* GetPlayer(int number);
    // From 0 to 1, by the distance.
    virtual float GetStrengthFor(int player);                          // 0x007faf10, not in SrEvent.cpp yet
    virtual void ShakeCamera(const PixelStorm::EventModel* model, int player);   // 0x007fca00, not in SrEvent.cpp yet
    virtual Adept::Entity* GetOwner();
    virtual int Vf5A();
    virtual float Vf5B();
    virtual void MoveOnPath(float time);                               // 0x007fa350, not in SrEvent.cpp yet

    void SetDamageListener(DamageListener* listener) { m_damageListener = listener; }

    static Adept::EntityClassData* s_class;                            // 0x01959550

private:
    friend class OrderFormsrEvent;                                     // for ChooseViews
    friend bool CreateSrEvent(OrderFormsrEvent* order, srEvent* effect, void* context);

    const srEventModel* GetEventModel() const { return ((const ObjectHandle<srEventModel>&)m_model).Get(); }
    // The same type for the compiler as InlineNodeReference, whose destructor is in place.
    NodeReference<SegmentEvent>& GetBeams() { return (NodeReference<SegmentEvent>&)m_beams; }
    void TakeParentPlace();
    void ThrowObjects();                                               // 0x007fb320, not in SrEvent.cpp yet
    void StartSubEffect(const SubEffect& effect, PixelStorm::EffectReference& reference);
    void StartDueSubEffects(const srEventModel* model, float deltaTime);
    void LoadCameraPath(const srEventModel* model);

    Array<PixelStorm::EffectReference> m_subEffects;                   // +0x230
    bool                               m_doesDamage;                   // +0x238
    bool                               m_hasShaken;                    // +0x239
    Matrix4x3                          m_place;                        // +0x240  where the camera path begins
    float                              m_unknown270;                   // +0x270  these three go on to Damage::Apply
    float                              m_damageStrength;               // +0x274
    float                              m_damageAmount;                 // +0x278
    float                              m_time;                         // +0x27c  since the start, for the further effects
    float                              m_beamPause;                    // +0x280  until the next beam
    float                              m_beamTime;                     // +0x284  since the start, -1: no beams any more
    CameraPath*                        m_cameraPath;                   // +0x288
    int                                m_damageMode;                   // +0x28c
    DamageListener*                    m_damageListener;               // +0x290  belongs to the effect
    InlineNodeReference<SegmentEvent>  m_beams;                        // +0x294
    Array<ObjectHandle<srEventObject> > m_objects;                     // +0x298
    bool                               m_repeatsCameraPath;            // +0x2a0
    bool                               m_isOnPath;                     // +0x2a1  MoveTo leaves m_place alone
    bool                               m_hasCameraPath;                // +0x2a2
    bool                               m_unknown2A3;                   // +0x2a3
    bool                               m_unknown2A4;                   // +0x2a4
};
}
