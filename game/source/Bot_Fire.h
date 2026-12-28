// The state of a bot that shoots at its target. It fires while the weapon is exact enough, and waits when it is not. A set of numbers changes
// the settings for each of six situations. The names of the members are guesses.
#pragma once

#include "FloatRange.h"
#include "GameMath.h"
#include "HeapAllocator.h"
#include <vector>
#include "State.h"

namespace sr
{
// Factors for the settings of Bot_Fire in one situation.
struct BotFireFactors
{
    BotFireFactors()
    {
        m_stopAccuracy = 1.0f;
        m_startAccuracy = 1.0f;
        m_shotValue = 1.0f;
        m_unknown0C = 1.0f;
        m_unknown10 = 1.0f;
        m_range = 1.0f;
        m_unknown18 = 1.0f;
    }
    void Load(IO::Stream* stream);                                     // 0x0081bdc0
    void Save(IO::Stream* stream);                                     // 0x0081be40

    float m_stopAccuracy;                                              // +0x00
    float m_startAccuracy;                                             // +0x04
    float m_shotValue;                                                 // +0x08
    float m_unknown0C;                                                 // +0x0c
    float m_unknown10;                                                 // +0x10
    float m_range;                                                     // +0x14
    float m_unknown18;                                                 // +0x18
};

class Bot_Fire : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Fire(ClassData* classData);
    virtual ~Bot_Fire();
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

    static Adept::ReceiverClassData* s_class;                          // 0x019595e8

private:
    enum Phase { kWaiting, kFiring };
    enum Situation { kNormal, kUnknown1, kUnknown2, kFrightened, kUnknown4, kUnknown5, kNumSituations };
    typedef std::vector<BotFireFactors, HeapAllocator<BotFireFactors> > Factors;

    const BotFireFactors& GetFactors();                                // 0x0081a370
    void Aim();                                                        // 0x0081a440
    float GetDistanceShare();                                          // 0x0081aa60
    float GetEmptyShare();                                             // 0x0081abc0
    // The accuracy at which it stops, and the one at which it begins.
    float GetStopAccuracy(float distanceShare, float emptyShare);      // 0x0081acf0
    float GetStartAccuracy(float distanceShare, float emptyShare);     // 0x0081add0
    bool MaySpendRounds();                                             // 0x0081b8f0

    Vec3       m_aimPlace;                                             // +0x40
    Angles     m_aimDirection;                                         // +0x4c
    float      m_random;                                               // +0x58
    float      m_startAccuracy;                                        // +0x5c
    float      m_stopAccuracy;                                         // +0x60
    float      m_fireTime;                                             // +0x64
    float      m_stopTime;                                             // +0x68  when it stood still to shoot
    Factors    m_factors;                                              // +0x6c  one for each situation
    Phase      m_phase;                                                // +0x7c
    short      m_unknown80;                                            // +0x80
    float      m_shotValue;                                            // +0x84
    float      m_unknown88;                                            // +0x88
    float      m_unknown8C;                                            // +0x8c
    float      m_rangeFactor;                                          // +0x90
    FloatRange m_reloadShare;                                          // +0x94
};
}
