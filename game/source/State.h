// A behaviour of an AI, such as patrolling or fighting. The AI asks all its states how much they want to run and picks one.
#pragma once

#include "AI.h"
#include "AICoreObject.h"
#include "ObjectHandle.h"
#include "SharedWString.h"

namespace gaia
{
class State : public Adept::AICoreObject
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    State(ClassData* classData);
    virtual ~State();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    // INLINE: 005984f0 ?GetName@State@gaia@@UAEPBVSharedWString@@XZ
    virtual const SharedWString* GetName() { return &m_name; }

    // INLINE: 00598510 ?PrepareStep@State@gaia@@UAEXXZ
    virtual void PrepareStep() {}
    virtual bool Update();
    virtual void FinishStep();

    virtual void SetOwner(const AI* owner);                            // 0x005b8130
    virtual void Enter();
    virtual void Leave();
    // INLINE: 00598500 ?UpdateKnowledge@State@gaia@@UAEXXZ
    virtual void UpdateKnowledge() {}
    // Whether the state takes over the feet of the character, its view or both.
    // INLINE: 00598520 ?GetControlMode@State@gaia@@UBEHXZ
    virtual int GetControlMode() const { return m_controlMode; }
    // A state with a higher priority goes before all with a lower one.
    // INLINE: 00598570 ?GetPriority@State@gaia@@UBEHXZ
    virtual int GetPriority() const { return m_priority; }
    // INLINE: 00599d90 ?GetDesire@State@gaia@@UAEMXZ
    virtual float GetDesire() { return 0.0f; }
    // INLINE: 00598580 ?NotifyOwnPlace@State@gaia@@UAEXXZ
    virtual void NotifyOwnPlace() {}
    // INLINE: 00598590 ?Vf3D@State@gaia@@UAE_NXZ
    virtual bool Vf3D() { return false; }
    // INLINE: 005985a0 ?GetArea@State@gaia@@UAEPAXXZ
    virtual void* GetArea() { return &m_unknown38; }
    // INLINE: 005985b0 ?Vf3F@State@gaia@@UAEXXZ
    virtual void Vf3F() {}
    virtual void GetDebugText(SharedWString& text, int unknown);
    // INLINE: 005985c0 ?Vf41@State@gaia@@UAEXHH@Z
    virtual void Vf41(int unknown1, int unknown2) {}

    // INLINE: 00598530 ?GetUnknown2C@State@gaia@@QBEMXZ
    float GetUnknown2C() const { return m_unknown2C; }

    static Adept::ReceiverClassData* s_class;                          // 0x01279d74

protected:
    SharedWString    m_name;                                           // +0x1c
    ObjectHandle<AI> m_owner;                                          // +0x20
    int              m_controlMode;                                    // +0x24
    bool             m_isActive;                                       // +0x28
    float            m_unknown2C;                                      // +0x2c
    float            m_desireFactor;                                   // +0x30  the name is a guess
    int              m_priority;                                       // +0x34
    int              m_unknown38;                                      // +0x38  the handle of a named area in some states
    bool             m_unknown3C;                                      // +0x3c
};
}
