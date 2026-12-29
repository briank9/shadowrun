// The base class of magic: what a character casts for essence. It takes time to cast, may last, and has to recharge after that.
#pragma once

#include "DynamicStream.h"
#include "EffectEvent.h"
#include "Equipment.h"
#include "GameMath.h"
#include "HeapAllocator.h"
#include "ObfuscatedValue.h"
#include "ObjectHandle.h"
#include "ObjectList.h"
#include <vector>

namespace Elemental
{
class Element;
class ParameterScope;
class Snapshot;
}
namespace Havok { class World; }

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
class MagicModel;
class MagicEffectsUpdate;
class Object;

// Who reports for the other machines what the magic does. The names are ours.
class MagicListeners : public std::vector<MagicEffectsUpdate*, HeapAllocator<MagicEffectsUpdate*> >
{
public:
    struct Range
    {
        // One place in the list; 0 at first.
        struct Place
        {
            Place() : m_entry(0) {}
            Place& operator=(MagicEffectsUpdate** entry) { m_entry = entry; return *this; }
            operator MagicEffectsUpdate**() const { return m_entry; }

            MagicEffectsUpdate** m_entry;
        };

        Range(MagicListeners* list)
        {
            m_list = list;
            m_first = list->_Myfirst;
            m_last = list->_Mylast;
        }

        MagicListeners* m_list;
        Place           m_first;
        Place           m_last;
    };

    // Goes through the list and can take entries out.
    class Cursor
    {
    public:
        Cursor(MagicListeners* list)
        {
            m_list = list;
            m_place = list->begin();
        }
        bool IsDone() const { return m_place == m_list->end(); }
        MagicEffectsUpdate* Get() const { return *m_place; }
        void Next() { ++m_place; }
        void Remove() { m_list->erase(m_place); }

    private:
        MagicListeners* m_list;
        iterator        m_place;
    };

    MagicListeners() : m_unknown10(0), m_unknown14(0) {}
    // INLINE: 0087e4d0 ?GetRange@MagicListeners@sr@@QAE?AURange@12@XZ
    __declspec(noinline) Range GetRange() { return Range(this); }

private:
    int m_unknown10;                                                   // +0x10
    int m_unknown14;                                                   // +0x14
};

class Magic : public Equipment
{
public:
    enum State
    {
        kCasting    = 0,
        kCast       = 1,
        // The same for a magic that throws something.
        kThrown     = 2,
        // Goes on until it is ended or the essence is used up.
        kActive     = 4,
        kRecharging = 5,
        kReady      = 6
    };
    enum Usability { kCanUse = 0, kTooMuchHeldBack = 1, kNoEssence = 2, kIsRecharging = 3, kInUse = 4 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Magic(ClassData* classData);
    virtual ~Magic();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // INLINE: 00867040 ?Vf15@Magic@sr@@UAEXH@Z
    virtual void Vf15(int unknown) {}
    // Goes on after the cast.
    // INLINE: 00867050 ?IsLasting@Magic@sr@@UAE_NXZ
    virtual bool IsLasting() { return false; }
    virtual void Update(float deltaTime);                              // 0x0087e980
    // Does what ActAt has prepared. Not all of it may be done in the step in which the projectile hits.
    virtual void ActPending();
    virtual void Stop();
    virtual void Vf1A();
    virtual void Vf1B();
    // Its button was pressed. A magic that lasts ends then.
    virtual void Use(const Vec3& target);
    virtual void Finish();
    virtual bool Cancel();
    virtual void TakeEffect(bool isAttached);
    virtual void PlayCastAnimation(Biped* owner, int animation1, int animation2, float time);
    virtual void PlayCastEffect(bool isAttached);
    virtual void PlayActiveEffect(bool isAttached);
    virtual void PlayFailedEffect(bool isAttached);
    virtual void PlayEndEffect(bool isAttached);
    virtual void StartLastingEffect1();
    virtual void StopLastingEffect1();
    virtual void StartLastingEffect2();
    virtual void StopLastingEffect2();
    // Switches the lasting effects on; both may start at once.
    // INLINE: 00867060 ?StartLasting@Magic@sr@@UAEXXZ
    virtual void StartLasting()
    {
        if (!m_isLasting)
        {
            m_isLasting = true;
            m_lastingPause1 = 0.0f;
            m_lastingPause2 = 0.0f;
        }
    }
    // Switches the lasting effects off, so that they do not start again.
    // INLINE: 00867080 ?StopLasting@Magic@sr@@UAEXXZ
    virtual void StopLasting()
    {
        if (m_isLasting)
        {
            m_isLasting = false;
            m_lastingPause1 = 0.0f;
            m_lastingPause2 = 0.0f;
        }
    }
    // For the objects that the magic has made.
    virtual void OnObjectDead(Object* object);
    virtual void OnObjectRemoved(Object* object);
    virtual void PlayObjectGoneEffect();
    // What it does where a projectile that carries it goes off.
    virtual void ActAt(const Vec3* place, const Vec3* up, bool isForced, Havok::World* world);   // 0x0087de90
    virtual void ActNow(const Vec3* place, const Vec3* up);
    virtual void FireAlong(const Vec3* from, const Vec3* to);
    virtual void AimAt(const Vec3* target);
    virtual void FireProjectile(const ResourceId& model, const Matrix4x3* place);
    // Which objects are his, for a machine that gets the list from another one. The names of these are guesses.
    // INLINE: 008670a0 ?AddObject@Magic@sr@@UAEXPAVObject@2@@Z
    virtual void AddObject(Object* object) {}
    // INLINE: 00868920 ?ForgetObject@Magic@sr@@UAEXPAVObject@2@@Z
    virtual void ForgetObject(Object* object) {}
    // INLINE: 008670b0 ?CollectObjects@Magic@sr@@UAEHPAV?$ObjectList@VObject@sr@@@@@Z
    virtual int CollectObjects(ObjectList<Object>* objects) { return 0; }
    virtual void SetObjects(ObjectList<Object>& objects);
    // Makes the object that the magic stands for there. The server has told all machines to do so.
    // INLINE: 00868930 ?CreateObject@Magic@sr@@UAEXPBUVec3@@PBUAngles@@PAVObject@2@H@Z
    virtual void CreateObject(const Vec3* place, const Angles* angles, Object* target, int group) {}
    // Takes back what it did to the object, or makes the object vanish.
    // INLINE: 00868940 ?RemoveObject@Magic@sr@@UAEXPAVObject@2@@Z
    virtual void RemoveObject(Object* object) {}
    // Another machine has done it.
    virtual void StartCastFromNetwork();
    virtual void TakeRunningCostFromNetwork();
    virtual void FinishFromNetwork(bool isCostReturned);
    // Replaces the group of values with which a part of the owner is drawn, and the number that chooses the shaders.
    // INLINE: 008670c0 ?ChangeDrawing@Magic@sr@@UAE_NPAVSnapshot@Elemental@@PAVElement@4@PAVParameterScope@4@PAPAV64@PAH@Z
    virtual bool ChangeDrawing(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope,
                               Elemental::ParameterScope** replacement, int* number) { return false; }

    void SetOwner(Biped* owner);
    const ObjectHandle<Biped>& GetOwner() const { return m_owner; }
    int GetState() const { return m_state; }

    const wchar_t* GetDisplayName();
    // Both from 0 to 1.
    float GetCastProgress();
    float GetRechargeProgress();
    void SetRechargeProgress(float progress);
    float GetEssenceCost();
    int GetUsability();

    static Adept::ComponentClassData* s_class;                         // 0x01959cfc

protected:
    bool CastRayForPlace(const Vec3& from, const Vec3& to, unsigned short layer, unsigned short group, Vec3* point, Vec3* normal,
                         bool* isObject);                              // 0x0087c860
    friend class MagicEffectsUpdate;                                   // puts itself into m_listeners

    MagicModel* GetModel() const { return ((const NodeReference<MagicModel>&)m_model).Get(); }
    MagicModel* GetModelByCall() const { return ((const NodeReference<MagicModel>&)m_model).GetByCall(); }

    // For these the owner and the settings may be 0. A deltaTime of 0 stands for the time of the picture.
    void TakeCost(Biped* owner, MagicModel* model);               // 0x0087d8a0
    void ReturnCost(Biped* owner, MagicModel* model);
    bool TakeRunningCost(Biped* owner, MagicModel* model, float deltaTime);
    void TakeQuickSlotCost(Biped* owner, MagicModel* model, float deltaTime);

    __forceinline void SetTime(float time) { m_timeLeft.SetBits(time); }
    static void EndCastAnimation(Biped* owner);

    void TellEffect(int effect);
    void TellInUse(bool isInUse);
    void TellAim(const Vec3* from, const Vec3* to);
    void TellCastStart();
    void TellRunningCost();
    void TellFinish();

    int                              m_state;                          // +0x28
    Generic::ObfuscatedTypeOf<float> m_timeLeft;                       // +0x2c  of the state
    ObjectHandle<Biped>              m_owner;                          // +0x38
    PixelStorm::EffectReference      m_activeEffect;                   // +0x3c
    PixelStorm::EffectReference      m_lastingEffect1;                 // +0x48
    PixelStorm::EffectReference      m_lastingEffect2;                 // +0x54
    float                            m_lastingPause1;                  // +0x60  until they may start again
    float                            m_lastingPause2;                  // +0x64
    IO::DynamicStream                m_newProjectile;                  // +0x68  what the projectile reads when it is made
    Vec3                             m_target;                         // +0x8c
    Vec3                             m_place;                          // +0x98  for ActPending
    Vec3                             m_up;                             // +0xa4
    ObjectHandle<HUDElement>         m_screenEffect;                   // +0xb0
    float                            m_paidTime;                       // +0xb4  until the running cost has to be paid
    bool                             m_isCostReturned;                 // +0xb8  when it ends now
    bool                             m_isUsed;                         // +0xb9
    bool                             m_isLasting;                      // +0xba
    bool                             m_hasProjectile;                  // +0xbb
    bool                             m_isPending;                      // +0xbc
    MagicListeners                   m_listeners;                      // +0xc0
};
}
