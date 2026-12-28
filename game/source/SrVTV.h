// The VTV, a flying vehicle.
#pragma once

#include "SrObject.h"

namespace sr
{
class VTV : public Object
{
public:
    static void RegisterClass();                                       // 0x007f9dc0
    static void UnregisterClass();                                     // 0x007f9760
    static Adept::Entity* Create(HandlePool pool);                     // 0x007f98c0
    static Adept::Entity* CreateAt(HandleIndex index);                 // 0x007f9900
    static void SaveNew(IO::Stream* stream, const Adept::EntityModel* model);         // 0x007f97c0

    VTV(ClassData* classData);                                         // 0x007f9790
    virtual ~VTV();                                                    // 0x007f97b0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x007f9970
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x007f99a0
    virtual void Vf2C(int step);                                       // 0x007f99b0  an Adept::EntityStep*

    static Adept::EntityClassData* s_class;                            // 0x0195954c

private:
    // A number of shots or the like that comes back after a time.
    struct Timer
    {
        int   m_count;                                                 // +0x00
        float m_time;                                                  // +0x04  the smallest number when it does not run
    };

    // What the pilot wants, from -1 to 1; two values that are added for each. The names are guesses.
    float m_forward[2];                                                // +0x350
    float m_side[2];                                                   // +0x358
    float m_turn[2];                                                   // +0x360
    float m_rise;                                                      // +0x368  from 0 to 1
    float m_sink;                                                      // +0x36c
    Timer m_timers[4];                                                 // +0x370  the settings say how many
};
}
