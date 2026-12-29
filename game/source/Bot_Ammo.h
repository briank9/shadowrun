// The state of a bot that fetches rounds from a weapon that lies near, or grenades.
#pragma once

#include "State.h"

namespace sr
{
class srAI;
class Projectile;
class Weapon;

class Bot_Ammo : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Ammo(ClassData* classData);
    virtual ~Bot_Ammo();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019595c8

private:
    double GetDesireAt(srAI* owner, const Matrix4x3& transform);
    void StartMove();                                                  // 0x00816100

    ObjectHandle<Weapon> m_weapon;                                // +0x40  from which it takes the rounds
    ObjectHandle<Projectile>  m_item;                                  // +0x44  the grenades
    int                       m_hand;                                  // +0x48  for which of its two weapons, 0 or 1
    int                       m_itemIndex;                             // +0x4c  in the list of the items nearby, or -1
    float                     m_failTime;                              // +0x50  when it has found no way
};
}
