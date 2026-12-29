// The tech that shoots a hook on a rope. When the hook holds in a wall it pulls the character there; when it hits another character it
// pulls that one to him.
#pragma once

#include "EffectEvent.h"
#include "MaterialId.h"
#include "Tech.h"

namespace sr
{
class Grapple : public Tech
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Grapple(ClassData* classData);
    virtual ~Grapple();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Update(float deltaTime);
    virtual void Stop();
    virtual bool CanSwitchOn();
    virtual void StartEffect(Biped* owner);
    virtual void EndEffect(Biped* owner);
    virtual void SwitchOn(int unknown);
    virtual void SwitchOffAndRecharge(int unknown);
    virtual void SwitchOff(int unknown);

    static Adept::ComponentClassData* s_class;                         // 0x01959ce8

private:
    enum State
    {
        kIdle          = 0,
        kFlying        = 1,                                            // the hook is on its way
        kPullingOwner  = 2,                                            // it holds and pulls him there
        kPullingVictim = 3,                                            // it has hit a character and pulls that one here
        kArrived       = 4,                                            // he hangs where the hook is
        kReleased      = 5,                                            // nothing here sets this one and the next, the names are guesses
        kHookFollows   = 6
    };

    // The material is the value of a MaterialId.
    void PlayEffect(Biped* maker, const ResourceId& effect, Object* object, unsigned material, PixelStorm::EffectReference* reference);
    void SlowOwner();

    int                         m_state;                               // +0x48
    float                       m_rechargedTime;                       // +0x4c  how long it has recharged
    Vec3                        m_direction;                           // +0x50
    Vec3                        m_hookPosition;                        // +0x5c
    float                       m_distanceFlown;                       // +0x68
    MaterialId                  m_hitMaterial;                         // +0x6c
    ObjectHandle<Object>        m_hook;                                // +0x70
    PixelStorm::EffectReference m_ropeEffect;                          // +0x74
    float                       m_distance;                            // +0x80  from the owner to the hook
    float                       m_waitTime;                            // +0x84  how long he does not get on, or how long he pulls somebody
    Vec3                        m_lastPosition;                        // +0x88  of the owner
    ObjectHandle<Biped>         m_victim;                              // +0x94
};
}
