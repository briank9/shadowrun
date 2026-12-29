// The tech with the wings: a character that jumps or falls glides through the air.
#pragma once

#include "Tech.h"

namespace sr
{
class Glider : public Tech
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Glider(ClassData* classData);
    virtual ~Glider();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Update(float deltaTime);
    // Makes, shows and hides the model of the wings.
    virtual void Vf17();
    // INLINE: 00874cd0 ?Vf23@Glider@sr@@UAEXXZ
    virtual void Vf23() { RemoveWings(); }
    virtual void SwitchOn(int unknown);

    bool IsWaiting() const { return m_isWaiting; }

    static Adept::ComponentClassData* s_class;                         // 0x01959ce4

private:
    void RemoveWings();                                                // 0x00874af0

    bool                 m_isWaiting;                                  // +0x48  he has jumped to use it
    float                m_waitTime;                                   // +0x4c  until it opens
    ObjectHandle<Object> m_wings;                                      // +0x50
};
}
