// The magic that turns the character to smoke.
#pragma once

#include "Magic.h"

namespace sr
{
class Ghost : public Magic
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Ghost(ClassData* classData);
    virtual ~Ghost();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool IsLasting();
    virtual void Update(float deltaTime);
    virtual void ActPending();
    virtual void Stop();
    virtual void Use(const Vec3& target);
    virtual void Finish();
    virtual void StartCastFromNetwork();
    virtual void FinishFromNetwork(bool isCostReturned);

    // Whether the character is smoke now or is about to become it.
    bool IsInUse();

    static Adept::ComponentClassData* s_class;                         // 0x01959cc0

private:
    friend class srAIEntity;                                           // ReadCharacter reads m_strength itself

    // The time that is left until he is solid again; the rest of the recharge time follows after it.
    float GetFadeTimeLeft();

    float m_time;                                                      // +0xd8  since the last message to his player
    float m_strength;                                                  // +0xdc  from 0 to 1
    bool  m_isFading;                                                  // +0xe0
};
}
