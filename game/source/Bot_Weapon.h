// The state of a bot that picks up a weapon that it likes more than its own.
#pragma once

#include "State.h"

namespace sr
{
class Weapon;

class Bot_Weapon : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Weapon(ClassData* classData);
    virtual ~Bot_Weapon();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019595c0

private:
    void StartMove();                                                  // 0x00814ae0
    bool IsSecondWeaponKind(const Weapon* weapon);                // 0x00814900

    float                     m_failTime;                              // +0x40  when it has found no way
    bool                      m_isTaken;                               // +0x44  whether it has given the command
    bool                      m_isWanted;                              // +0x45  whether it likes the weapon more than its first one
    ObjectHandle<Weapon> m_weapon;                                // +0x48  to which it goes
    ObjectHandle<Weapon> m_nextWeapon;                            // +0x4c  the best one nearby
};
}
