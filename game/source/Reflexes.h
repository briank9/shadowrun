// The tech for faster reflexes.
#pragma once

#include "Tech.h"

namespace sr
{
class Reflexes : public Tech
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Reflexes(ClassData* classData);
    virtual ~Reflexes();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Update(float deltaTime);
    virtual bool CanSwitchOn();
    virtual void SwitchOn(int unknown);
    virtual void SwitchOff(int unknown);

    static Adept::ComponentClassData* s_class;                         // 0x01959cac

private:
    float m_timeLeft;                                                  // +0x48
};
}
