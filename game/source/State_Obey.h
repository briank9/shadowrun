// The state of a character that follows the orders of a script, one after the other (ObeyCommand). Two other states do the work.
#pragma once

#include "ObjectHandle.h"
#include "State.h"

namespace sr
{
class ObeyCommandList;

class State_Obey : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Obey(ClassData* classData);
    virtual ~State_Obey();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual void DispatchMessage(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void FinishStep();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void GetDebugText(SharedWString& text, bool showsStates);

    // Lets two other states do the work; 0 stands for the state that does nothing.
    void SetStates(gaia::State* lower, gaia::State* upper);            // 0x00823760

    ObjectHandle<ObeyCommandList> m_list;                              // +0x40
    int                           m_index;                             // +0x44  of the present order in the list
    // The present order keeps its own things here.
    union
    {
        float m_startTime;                                             // +0x48
        struct
        {
            bool m_flag;                                               // +0x48
            bool m_isDone;                                             // +0x49
        };
    };
    gaia::State*                  m_lower;                             // +0x4c
    gaia::State*                  m_upper;                             // +0x50
    bool                          m_isFirstStep;                       // +0x54  the name is a guess

    static Adept::ReceiverClassData* s_class;                          // 0x01959608
};
}
