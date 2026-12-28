// A sound that a mode of the game plays by itself at some time of a round.
#pragma once

#include "ClassData.h"
#include "Node.h"
#include "SharedWString.h"

namespace sr
{
class srGameTypeSound : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srGameTypeSound(ClassData* classData);
    virtual ~srGameTypeSound();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    void Play();

    static NodeClassData* s_class;                                     // 0x01953fe8

    SharedWString m_name;                                              // +0x0c
    int           m_state;                                             // +0x10  of the round in which it is played
    float         m_time;                                              // +0x14
    bool          m_isTimeInState;                                     // +0x18  otherwise the time is what is left of the round
    bool          m_wasPlayed;                                         // +0x19
    int           m_round;                                             // +0x1c  -1 for all
};
}
