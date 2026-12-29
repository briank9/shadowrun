// The tech that connects the character with the weapon: it locks on to the enemy in front of the weapon and shows a beam to him.
#pragma once

#include "Tech.h"

namespace Adept { class JointElement; }

namespace sr
{
class SmartlinkElement;

class Smartlink : public Tech
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Smartlink(ClassData* classData);
    virtual ~Smartlink();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetOwner(const Biped* owner);
    virtual void Update(float deltaTime);
    virtual void Vf17();
    virtual void StartEffect(Biped* owner);
    virtual void EndEffect(Biped* owner);
    virtual void SwitchOff(int unknown);
    virtual void Vf30();

    void SetAimTarget(Biped* target);

    static Adept::ComponentClassData* s_class;                         // 0x01959ce0

private:
    void ClearTarget();
    void StartWeaponEffect();
    void EndWeaponEffect(bool atOnce);
    void SetTarget(Biped* target);

    ObjectHandle<Biped>               m_aimTarget;                     // +0x48  somebody else has chosen him
    ObjectHandle<Biped>               m_target;                        // +0x4c  on whom it is locked
    ObjectHandle<Adept::Site>         m_aimMarker;                     // +0x50
    PixelStorm::EffectReference       m_lockEffect;                    // +0x54
    PixelStorm::EffectReference       m_weaponEffect;                  // +0x60
    bool                              m_isWeaponEffectDone;            // +0x6c  it has started, or there is none
    ObjectHandle<SmartlinkElement>    m_element;                       // +0x70
    ObjectHandle<Adept::JointElement> m_joint;                         // +0x74  where the beam begins
    float                             m_fraction;                      // +0x78  0: without a target, 1: locked on one
    float                             m_textureColumn;                 // +0x7c
};
}
