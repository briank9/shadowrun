// The magic that summons a minion. The minion hunts an enemy near the place where the magic hits, or guards the place. An effect, the
// seal, shows which. As long as the minion lives a part of the essence of the caster is held back.
#pragma once

#include "HeapAllocator.h"
#include "Magic.h"
#include "OrderFormSrEvent.h"
#include <list>

namespace gaia { class OrderFormAI; }

namespace sr
{
class ObjectModel;
class srEvent;

class Minion : public Magic
{
public:
    // What belongs to one minion. The handles are 0 when there is nothing.
    struct Seal
    {
        Seal(const srEvent* effect, const Adept::Entity* minion, const Adept::Entity* target);
        static void* operator new(unsigned int size)
        {
            void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
            if (block == 0)
                throw std::bad_alloc();
            return block;
        }
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        ObjectHandle<Object>        m_minion;                          // +0x00
        ObjectHandle<Adept::Entity> m_target;                          // +0x04  0: the seal lies on the ground
        ObjectHandle<srEvent>       m_effect;                          // +0x08
    };
    typedef std::list<Seal*, HeapAllocator<Seal*> > SealList;

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Minion(ClassData* classData);
    virtual ~Minion();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Update(float deltaTime);
    virtual void Stop();
    virtual void Use(const Vec3& target);
    virtual void OnObjectDead(Object* object);
    virtual void OnObjectRemoved(Object* object);
    virtual void ActNow(const Vec3* place, const Vec3* up);
    virtual void FireAlong(const Vec3* from, const Vec3* to);
    virtual void AddObject(Object* object);
    virtual void ForgetObject(Object* object);
    virtual int  CollectObjects(ObjectList<Object>* objects);
    virtual void CreateObject(const Vec3* place, const Angles* angles, Object* target, int group);
    virtual void RemoveObject(Object* object);

    void AddSeal(const srEvent* effect, const Adept::Entity* minion, const Adept::Entity* target);
    void GetSeals(SealList& seals) const;

    static Adept::ComponentClassData* s_class;                         // 0x01959cf4

private:
    struct Entry
    {
        Entry(const Object* object, int hold);
        static void* operator new(unsigned int size)
        {
            void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
            if (block == 0)
                throw std::bad_alloc();
            return block;
        }
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        ObjectHandle<Object> m_object;                                 // +0x00
        int                  m_hold;                                   // +0x04  the number under which essence is held back
    };
    typedef std::list<Entry*, HeapAllocator<Entry*> > EntryList;

    static bool OnMinionCreated(gaia::OrderFormAI* order, Biped* minion, Minion* magic);
    void Destroy(Object* minion, const ObjectModel* model);
    void Forget(Object* minion);
    void RemoveSeal(Object* minion);
    void RemoveAll();

    static int s_count;                                                // 0x01959cf8  gives each minion a team number of its own

    EntryList m_minions;                                               // +0xd8
    SealList  m_seals;                                                 // +0xe4
    bool      m_isSummoning;                                           // +0xf0
    float     m_summonTime;                                            // +0xf4  how long the minion may take to come
};

// Notes at a minion whether the last hit of its seal did damage. The name comes from the exe.
class MinionDamageAppliedCallback : public DamageListener
{
public:
    MinionDamageAppliedCallback(const Biped* minion);                  // 0x00946c30
    virtual void OnDamage(bool hasEffect);

private:
    ObjectHandle<Biped> m_minion;                                      // +0x04
};
}
