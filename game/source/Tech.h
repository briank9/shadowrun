// The base class of tech: what a character has switched on or carries as a device. It costs essence as long as he has it.
#pragma once

#include "EffectEvent.h"
#include "Equipment.h"
#include "ObjectHandle.h"
#include "ObjectList.h"

namespace Elemental
{
class Element;
class ParameterScope;
class Snapshot;
}

namespace sr
{
class Biped;
class HUDElement;
class Object;
class TechModel;

class Tech : public Equipment
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Tech(ClassData* classData);
    virtual ~Tech();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    virtual void SetOwner(const Biped* owner);
    virtual void Update(float deltaTime);
    virtual void Vf17();
    // Takes what it costs all the time from the character.
    virtual void TakeRunningEssence(Biped* owner, float cost, float deltaTime);
    virtual void Stop();
    // INLINE: 00863a80 ?Vf1A@Tech@sr@@UAEXH@Z
    virtual void Vf1A(int unknown) {}
    // For the objects that the tech has made.
    virtual void OnObjectDead(Object* object);
    virtual void OnObjectRemoved(Object* object);
    // Which objects are his, for a machine that gets the list from another one. The names of these are guesses.
    // INLINE: 00863a90 ?AddObject@Tech@sr@@UAEXPAVObject@2@@Z
    virtual void AddObject(Object* object) {}
    // INLINE: 00863aa0 ?ForgetObject@Tech@sr@@UAEXPAVObject@2@@Z
    virtual void ForgetObject(Object* object) {}
    // INLINE: 00863ab0 ?CollectObjects@Tech@sr@@UAEHPAV?$ObjectList@VObject@sr@@@@@Z
    virtual int CollectObjects(ObjectList<Object>* objects) { return 0; }
    virtual void SetObjects(ObjectList<Object>& objects);
    // Makes the object that the tech stands for, and takes it back; see the same functions of Magic.
    // INLINE: 00863ac0 ?CreateObject@Tech@sr@@UAEXPBUVec3@@PBUAngles@@0@Z
    virtual void CreateObject(const Vec3* place, const Angles* angles, const Vec3* velocity) {}
    // INLINE: 00863ad0 ?RemoveObject@Tech@sr@@UAEXPAVObject@2@@Z
    virtual void RemoveObject(Object* object) {}
    // INLINE: 00863ae0 ?Vf23@Tech@sr@@UAEXXZ
    virtual void Vf23() {}

    virtual bool CanSwitchOn();
    virtual bool CanSwitchOff();
    virtual void StartEffect(Biped* owner);
    virtual void EndEffect(Biped* owner);
    // The argument of these is not understood, nothing here uses it.
    virtual void SwitchOn(int unknown);
    virtual void SwitchOffAndRecharge(int unknown);
    virtual void SwitchOff(int unknown);
    virtual void Toggle(int unknown);
    virtual void SetOn(bool isOn, int unknown);
    // Another machine has done it.
    virtual void SetOnFromNetwork(bool isOn, int unknown);
    virtual void ShowScreenEffect();
    virtual void HideScreenEffect();
    // Is called when it gets a quick slot.
    // INLINE: 00863af0 ?Vf30@Tech@sr@@UAEXXZ
    virtual void Vf30() {}
    // Replaces the group of values with which a part of the owner is drawn, and the number that chooses the shaders.
    // INLINE: 00863b00 ?ChangeDrawing@Tech@sr@@UAE_NPAVSnapshot@Elemental@@PAVElement@4@PAVParameterScope@4@PAPAV64@PAH@Z
    virtual bool ChangeDrawing(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope,
                               Elemental::ParameterScope** replacement, int* number) { return false; }

    const wchar_t* GetDisplayName();
    // From 0 to 1.
    float GetRechargeProgress();
    int GetEssenceCost();
    const ObjectHandle<Biped>& GetOwner() const { return m_owner; }
    bool IsOn() const { return m_isOn; }

    static Adept::ComponentClassData* s_class;                         // 0x01959d00

protected:
    TechModel* GetModel() const { return ((const NodeReference<TechModel>&)m_model).Get(); }
    TechModel* GetModelByCall() const { return ((const NodeReference<TechModel>&)m_model).GetByCall(); }

    ObjectHandle<Biped>         m_owner;                               // +0x28
    bool                        m_isOn;                                // +0x2c
    PixelStorm::EffectReference m_lastingEffect;                       // +0x30
    float                       m_rechargeTime;                        // +0x3c  until it can be switched on again
    float                       m_offTime;                             // +0x40  until it can be switched off
    ObjectHandle<HUDElement>    m_screenEffect;                        // +0x44
};
}
