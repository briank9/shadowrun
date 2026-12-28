// The state of a character that has noticed something and goes to look. Update does nothing any more and it never wants to run.
#pragma once

#include "AIPathFollower.h"
#include "AISearch.h"
#include "GameMath.h"
#include "State.h"

namespace sr
{
class State_Investigate : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Investigate(ClassData* classData);
    virtual ~State_Investigate();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual void Vf41(int unknown1, int unknown2);

    static Adept::ReceiverClassData* s_class;                          // 0x019596d4

private:
    // Each of these takes one of three settings, by the two marks. What they stand for is not known.
    float GetUnknownE0() const;                                        // 0x0083b970
    float GetUnknownE4() const;                                        // 0x0083b9a0
    float GetUnknownD8() const;                                        // 0x0083b9d0
    float GetUnknownCC() const;                                        // 0x0083ba00
    float GetUnknown108() const;                                       // 0x0083ba30
    bool AreDirectionsNear(const Vec3& a, const Vec3& b, const Vec3& way);   // 0x0083bdd0

    bool           m_unknown40;                                        // +0x40
    bool           m_unknown41;                                        // +0x41
    char           m_unknown42[2];                                     // +0x42
    short          m_unknown44;                                        // +0x44
    short          m_unknown46;                                        // +0x46
    char           m_unknown48[0xc];                                   // +0x48
    int            m_check;                                            // +0x54  the number of a check of the view, or -1
    bool           m_isDone;                                           // +0x58
    char           m_unknown5C[0xc];                                   // +0x5c
    Vec3           m_unknown68;                                        // +0x68
    AIPathFollower m_follower;                                         // +0x74
    bool           m_unknownA4;                                        // +0xa4
    Vec3           m_unknownA8;                                        // +0xa8
    bool           m_unknownB4;                                        // +0xb4
    bool           m_unknownB5;                                        // +0xb5
    gaia::Search*  m_search;                                           // +0xb8  not used
    double         m_startTime;                                        // +0xc0
    float          m_unknownC8[6];                                     // +0xc8
    float          m_unknownE0;                                        // +0xe0
    float          m_unknownE4;                                        // +0xe4
    float          m_unknownE8;                                        // +0xe8
    float          m_unknownEC;                                        // +0xec
    float          m_unknownF0;                                        // +0xf0
    float          m_unknownF4;                                        // +0xf4
    float          m_unknownF8;                                        // +0xf8
    float          m_unknownFC;                                        // +0xfc
    float          m_unknown100;                                       // +0x100
    float          m_unknown104;                                       // +0x104
    float          m_unknown108[3];                                    // +0x108
    bool           m_unknown114;                                       // +0x114
};
}
