// The animations of a chain of strikes in close combat: the next one follows when the player asks for it in time.
#pragma once

#include "ComboSlot.h"
#include "FixedArray.h"
#include "ObjectHandle.h"

namespace sr
{
class Biped;

class MeleeComboHolder : public Anim::BlenderNodeBase
{
public:
    // Which of the animations of the character this one is.
    enum Use
    {
        kNoUse,
        kUse1,                                                         // 1 and 3 share the marks of the character
        kUseOverlay,
        kUse3,
    };

    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 008c0400 ??0MeleeComboHolder@sr@@QAE@PAVClassData@@@Z
    MeleeComboHolder(ClassData* classData) : Anim::BlenderNodeBase(classData)
    {
        m_startsAgain = false;
        m_skipsFirst = false;
        m_isSeenInside = false;
        m_current = -1;
        m_use = kNoUse;
        m_previous = -1;
    }
    virtual ~MeleeComboHolder();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                         FasaAnim::RedirectionEntries* partEntries);
    virtual bool Advance(float deltaTime, bool isLoop);
    virtual float GetPosition();
    virtual void SetPosition(float position, bool isStart);
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight);
    virtual float GetLength();
    virtual void Reset();
    virtual void Stop();
    // INLINE: 008c0440 ?Vf16@MeleeComboHolder@sr@@UAE_NXZ
    virtual bool Vf16() { return true; }
    virtual void PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                               FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries);
    // INLINE: 008c0450 ?SetSpeed@MeleeComboHolder@sr@@UAEXM@Z
    virtual void SetSpeed(float speed) {}
    // The same as Advance; the animations stand still when isHeld is set.
    virtual bool AdvanceOrHold(float deltaTime, bool isLoop, bool isHeld);

    bool IsPastStrikeEnd() const;
    int GetNextStrike() const;
    void StartStrike(int strike);

    static NodeLiteClassData* s_class;                                 // 0x01959e5c

private:
    friend class WeaponAnimStateEngine;
    friend class BipedAnimStateEngine;
    // The marks in the character. A holder with another use has none.
    // INLINE: 008c0170 ?IsNextAsked@MeleeComboHolder@sr@@ABE_NPBVBiped@2@@Z
    bool IsNextAsked(const Biped* biped) const;
    // INLINE: 008c01b0 ?SetNextAsked@MeleeComboHolder@sr@@ABEXPAVBiped@2@_N@Z
    void SetNextAsked(Biped* biped, bool isAsked) const;
    // Whether the player can ask for the next strike already.
    // INLINE: 008c01f0 ?MayAskNext@MeleeComboHolder@sr@@ABE_NPBVBiped@2@@Z
    bool MayAskNext(const Biped* biped) const;
    // INLINE: 008c0230 ?SetMayAskNext@MeleeComboHolder@sr@@ABEXPAVBiped@2@_N@Z
    void SetMayAskNext(Biped* biped, bool mayAsk) const;
    // INLINE: 008c0270 ?SetStrikeOf@MeleeComboHolder@sr@@ABEXPAVBiped@2@H@Z
    void SetStrikeOf(Biped* biped, int strike) const;
    void TellWeapon(Biped* biped);
    void UpdateParts(float deltaTime);

    FixedArray<ComboSlot*, 5> m_parts;                                 // +0x08
    bool                      m_startsAgain;                           // +0x24  after the last strike
    bool                      m_skipsFirst;                            // +0x25  when it starts again
    bool                      m_wasAdvanced;                           // +0x26  since the last AddPose
    int                       m_current;                               // +0x28  -1: none
    int                       m_previous;                              // +0x2c
    bool                      m_isSeenInside;                          // +0x30  the animation of the arms in the first person view
    ObjectHandle<Biped>       m_biped;                                 // +0x34
    int                       m_use;                                   // +0x38
};
}

// INLINE: 008c02b0 ??0?$FixedArray@PAVComboSlot@sr@@$04@@QAE@XZ
// INLINE: 008c02d0 ??1?$FixedArray@PAVComboSlot@sr@@$04@@QAE@XZ
// INLINE: 008c02e0 ??A?$FixedArray@PAVComboSlot@sr@@$04@@QAEAAPAVComboSlot@sr@@H@Z
// INLINE: 008c02f0 ?SetSize@?$FixedArray@PAVComboSlot@sr@@$04@@QAEXI@Z
// INLINE: 008c0300 ?GetSize@?$FixedArray@PAVComboSlot@sr@@$04@@QBEHXZ
// INSTANTIATE: template class FixedArray<sr::ComboSlot*, 5>;
