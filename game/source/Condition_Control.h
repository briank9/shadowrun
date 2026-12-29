// Script condition: a player has used a certain control.
#pragma once

#include "Condition.h"

namespace sr
{
class Condition_Control : public gaia::Condition
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_Control(ClassData* classData);
    virtual ~Condition_Control();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Sets the condition back; the control has to be used again.
    // INLINE: 0089c9e0 ?Shutdown@Condition_Control@sr@@UAEXXZ
    virtual void Shutdown()
    {
        m_isFulfilled = false;
        Condition::Shutdown();
    }
    virtual void FinishStep();
    // INLINE: 0089ca00 ?IsMet@Condition_Control@sr@@UBE_NXZ
    virtual bool IsMet() const { return m_isFulfilled; }

    static Adept::ReceiverClassData* s_class;                          // 0x01959dcc

private:
    int  m_control;                                                    // +0x68  the number of a mark in Biped
    bool m_isFulfilled;                                                // +0x6c
};
}

// INLINE: 0089ca10 ??$IsA@VCondition_Control@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Condition_Control>() const;
