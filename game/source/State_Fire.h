// The state of a character that shoots at its target: in sweeps over the target, with bursts of fire and pauses between them. A set of
// numbers changes all the settings for each of seven situations. The names of the members are guesses.
#pragma once

#include "AngleRange.h"
#include "FloatRange.h"
#include "HeapAllocator.h"
#include <vector>
#include "State.h"

namespace sr
{
// Factors for the settings of State_Fire in one situation.
struct FireFactors
{
    FireFactors() { SetAll(1.0f); }
    void SetAll(float value)
    {
        m_yaw = value;
        m_pitch = value;
        m_unknown08 = value;
        m_unknown0C = value;
        m_sweepTime = value;
        m_passTime = value;
        m_burstTime = value;
        m_burstPause = value;
        m_sweepPause = value;
        m_startDelay = value;
        m_yawSpread = value;
        m_pitchSpread = value;
        m_range = value;
        m_unknown34 = value;
    }
    void Load(IO::Stream* stream);                                     // 0x0081e280
    void Save(IO::Stream* stream);                                     // 0x0081e360

    float m_yaw;                                                       // +0x00
    float m_pitch;                                                     // +0x04
    float m_unknown08;                                                 // +0x08
    float m_unknown0C;                                                 // +0x0c
    float m_sweepTime;                                                 // +0x10
    float m_passTime;                                                  // +0x14
    float m_burstTime;                                                 // +0x18
    float m_burstPause;                                                // +0x1c
    float m_sweepPause;                                                // +0x20
    float m_startDelay;                                                // +0x24
    float m_yawSpread;                                                 // +0x28
    float m_pitchSpread;                                               // +0x2c
    float m_range;                                                     // +0x30
    float m_unknown34;                                                 // +0x34
};

class State_Fire : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Fire(ClassData* classData);
    virtual ~State_Fire();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual bool Update();
    virtual void SetOwner(const gaia::AI* owner);
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();
    virtual bool Vf3D();
    virtual void GetDebugText(SharedWString& text, bool showsStates);
    virtual void Vf41(int unknown1, int unknown2);

    // How far the weapon may point away from the target, in radians.
    void SetMaxAngle(float angle) { m_maxAngle = angle; }

    static Adept::ReceiverClassData* s_class;                          // 0x019595ec

private:
    enum Phase { kWaiting, kBursting, kBetweenSweeps, kStarting };
    enum Situation { kNormal, kUnknown1, kUnknown2, kFrightened, kUnknown4, kUnknown5, kForced, kNumSituations };
    typedef std::vector<FireFactors, HeapAllocator<FireFactors> > Factors;

    const FireFactors& GetFactors();                                   // 0x0081d0a0
    void StartBurst();                                                 // 0x0081d190
    void EndBurst();                                                   // 0x0081d280
    void StartSweep();                                                 // 0x0081d380
    void EndSweep(bool isLeaving);                                     // 0x0081da80
    bool IsAimedAtTarget();                                            // 0x0081de90
    bool MaySpendRounds();                                             // 0x0081df70
    void Aim();                                                        // 0x0081e8b0

    unsigned short m_targetId;                                         // +0x40  0 for none
    Factors        m_factors;                                          // +0x44  one for each situation
    Phase          m_phase;                                            // +0x54
    bool           m_isSweeping;                                       // +0x58
    double         m_nextTime;                                         // +0x60  when the phase is over
    double         m_sweepEnd;                                         // +0x68
    double         m_sweepStart;                                       // +0x70
    double         m_passStart;                                        // +0x78  the aim passes from one end of the sweep to the other
    double         m_passEnd;                                          // +0x80
    bool           m_isBackwards;                                      // +0x88
    short          m_unknown8A;                                        // +0x8a
    Vec3           m_from;                                             // +0x8c  as angles, added to the direction of the target
    Vec3           m_to;                                               // +0x98
    float          m_maxAngle;                                         // +0xa4
    int            m_unknownA8;                                        // +0xa8
    AngleRange     m_yaws;                                             // +0xac  of both ends
    AngleRange     m_pitches;                                          // +0xb4
    FloatRange     m_unknownBC;                                        // +0xbc
    FloatRange     m_unknownC4;                                        // +0xc4
    FloatRange     m_sweepTime;                                        // +0xcc
    FloatRange     m_passTime;                                         // +0xd4
    FloatRange     m_burstTime;                                        // +0xdc
    FloatRange     m_burstPause;                                       // +0xe4
    FloatRange     m_sweepPause;                                       // +0xec
    FloatRange     m_startDelay;                                       // +0xf4
    float          m_shotValue;                                        // +0xfc
    float          m_yawSpread;                                        // +0x100
    float          m_pitchSpread;                                      // +0x104
    float          m_rangeFactor;                                      // +0x108
    FloatRange     m_reloadShare;                                      // +0x10c  it reloads when fewer rounds are left: the lower one after a sweep, the upper one when it stops shooting
};
}
