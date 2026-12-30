// The state of a character that goes to a place from which it can shoot its target: one of the firing places of its group, or any place in range.
#pragma once

#include "HeapAllocator.h"
#include <algorithm>
#include <vector>
#include "FloatRange.h"
#include "Squad.h"
#include "State.h"

namespace sr
{
class srAI;

// A firing place of the group that the character may take.
struct FiringPlace
{
    // INLINE: 00837ff0 ??0FiringPlace@sr@@QAE@HM@Z
    FiringPlace() : m_sightCheck(-1) {}
    FiringPlace(int index, float distance)
    {
        m_distance = distance;
        m_index = index;
        m_sightCheck = -1;
    }

    // The nearer one comes first, those with a negative distance come last.
    // INLINE: 00838010 ??MFiringPlace@sr@@QBE_NABU01@@Z
    bool operator<(const FiringPlace& other) const
    {
        if (other.m_distance < 0 && m_distance >= 0)
            return true;
        if (other.m_distance >= 0 && m_distance < 0)
            return false;
        return m_distance < other.m_distance;
    }

    int   m_index;                                                     // +0x00  in the group, -1: not possible
    float m_distance;                                                  // +0x04  its square
    int   m_sightCheck;                                                // +0x08  the number of the test, -1: none
};

class State_MoveToFire : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_MoveToFire(ClassData* classData);
    virtual ~State_MoveToFire();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019596d0

private:
    // The first firing place from which one sees the target; -1 when there is none, -2 when the tests are not done yet.
    int FindFiringPlace();                                             // 0x00838e50
    // isUrgent: also when it has just been hurt, and away from the target.
    void StartMoveFree(bool isNew, bool isUrgent);                     // 0x0083a410
    bool StartMoveToPlace(int index);                                  // 0x0083aa60

    enum Step { kStart, kInRange, kNear, kFar, kFree, kAtPlace };
    typedef std::vector<FiringPlace> FiringPlaces;

    int                       m_step;                                  // +0x40  see Step
    FiringPlaces              m_places;                                // +0x44
    FiringPlaces::iterator    m_place;                                 // +0x54  the one that is tested
    double                    m_failTime;                              // +0x58  when no place of the group was possible
    int                       m_index;                                 // +0x60  of the place that it has taken
    int                       m_sightCheck;                            // +0x64
    ObjectHandle<gaia::Squad> m_squad;                                 // +0x68
    char                      m_unknown6C[4];                          // +0x6c
    float                     m_slowSpeed;                             // +0x70
    float                     m_middleSpeed;                           // +0x74
    float                     m_fastSpeed;                             // +0x78
    int                       m_speed;                                 // +0x7c  0 and 1: slow, 2 and 3: middle, 4: fast
    bool                      m_needsWay;                              // +0x80
    Vec3                      m_aimLimits;                             // +0x84  how far it may aim beside the target, the name is a guess
    float                     m_aimTime;                               // +0x90  so long it aims at the target before it goes on
    float                     m_time;                                  // +0x94  since it aims at the target
    float                     m_rangeFactor;                           // +0x98  for the range of its weapon in some moods
    bool                      m_unknown9C;                             // +0x9c
    bool                      m_needsNoRounds;                         // +0x9d  the name is a guess
};
}
