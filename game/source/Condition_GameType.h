// Script condition: the present game is in a certain state, such as the time for buying.
#pragma once

#include "Condition.h"

namespace sr
{
class Condition_GameType : public gaia::Condition
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_GameType(ClassData* classData);
    virtual ~Condition_GameType();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();

    static Adept::ReceiverClassData* s_class;                          // 0x01959d9c

private:
    int m_state;                                                       // +0x68  an Adept::GameState
};
}

// INLINE: 0089a730 ??$IsA@VCondition_GameType@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Condition_GameType>() const;
