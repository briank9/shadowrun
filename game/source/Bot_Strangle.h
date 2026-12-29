// The state of a bot that casts Strangle: at a target, or to guard the artifact or the way of an enemy who carries it.
#pragma once

#include "TimedChance.h"
#include "State.h"

namespace sr
{
class srAI;

class Bot_Strangle : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Strangle(ClassData* classData);
    virtual ~Bot_Strangle();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void Enter();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x0195958c

private:
    bool PickGroundSpot();                                             // 0x00807bd0
    void Cast(srAI* owner);

    bool        m_mayAttack;                                           // +0x40  whether it may cast at a target
    float       m_delay;                                               // +0x44  seconds between two times
    float       m_range;                                               // +0x48
    int         m_maxCrystals;                                         // +0x4c
    TimedChance m_chance;                                              // +0x50
    double      m_unknown60;                                           // +0x60  never set after the constructor
    bool        m_unknown68;                                           // +0x68
    bool        m_isPlaceClear;                                        // +0x69
    int         m_sightCheck;                                          // +0x6c  the number of the running check, or -1
    float       m_aimTime;                                             // +0x70
    Vec3        m_aim;                                                 // +0x74  the spot on the ground in front of the target
    Vec3        m_place;                                               // +0x80  where it guards something, or nowhere
};
}
