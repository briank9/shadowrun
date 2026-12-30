// The magic that brings dead and bleeding team mates back to life. As long as they live it holds back a part of the essence of the
// caster; when he dies or lets go of them they start to bleed out.
#pragma once

#include "Array.h"
#include "HeapAllocator.h"
#include "Magic.h"
#include "PlayerIdentifier.h"
#include <list>

namespace sr
{
class ObjectModel;
class ResurrectionModel;

class Resurrection : public Magic
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Resurrection(ClassData* classData);
    virtual ~Resurrection();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Update(float deltaTime);
    virtual void ActPending();
    virtual void Stop();
    virtual void Use(const Vec3& target);                              // 0x008658a0, empty
    virtual void TakeEffect(bool isAttached);
    virtual void OnObjectDead(Object* object);
    virtual void OnObjectRemoved(Object* object);
    virtual void ForgetObject(Object* object);
    virtual void CreateObject(const Vec3* place, const Angles* angles, Object* target, int group);   // 0x008658b0, empty
    virtual void RemoveObject(Object* object);
    virtual void StartCastFromNetwork();

    // For the server.
    void StartRevive();
    void ReviveInReach();
    void ReleaseAll();
    void ReleaseFarthest(int count);
    void ReleaseIfAlive(Object* object, const ObjectModel* model);
    void SetAttackerOfAll(Adept::PlayerIdentifier attacker);
    // For all machines. The characters by their places in the table of handles.
    void FinishRevive(Array<unsigned short>& characters, int hold, int cost);

    void PlayEffectAt(const Matrix4x3& place, const MaterialId& material);
    void ShowUnableToRevive();
    bool IsInReach(const Vec3& from, const Vec3& direction, const Vec3& to, const ResurrectionModel* model);
    bool HasRevived(Biped* character, Biped* other, int depth);

    static Adept::ComponentClassData* s_class;                         // 0x01959cb8

private:
    friend class BipedResurrectionChange;                              // for CopyBonds

    // Somebody whom he has brought back.
    struct Bond
    {
        Bond(const Biped* biped, int hold, int cost);
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        ObjectHandle<Biped> m_biped;                                   // +0x00
        int                 m_hold;                                    // +0x04  the number under which essence is held back, -1: none
        int                 m_cost;                                    // +0x08
    };
    typedef std::list<Bond*, HeapAllocator<Bond*> > BondList;

    void Unbind(Biped* biped);
    void CopyBonds(BondList* bonds);
    void Release(Biped* biped, const ObjectModel* model);
    void RemoveBond(const Object* object);

    BondList m_bonds;                                                  // +0xd8
    bool     m_isReviving;                                             // +0xe4
    int      m_hold;                                                   // +0xe8  of the present cast
};
}
