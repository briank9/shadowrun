// The animation of a reload that goes on in steps, for example of a shotgun: one part for each round, as long as more shall follow.
#pragma once

#include "ComboSlot.h"
#include "FixedArray.h"
#include "ObjectHandle.h"

namespace sr
{
class Biped;

class ReloadComboHolder : public Anim::BlenderNodeBase
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 008bf650 ??0ReloadComboHolder@sr@@QAE@PAVClassData@@@Z
    ReloadComboHolder(ClassData* classData) : Anim::BlenderNodeBase(classData)
    {
        m_startsAgain = true;
        m_skipsFirst = true;
        m_isSeenInside = false;
        m_current = -1;
        m_isStepDone = false;
        m_previous = -1;
    }
    virtual ~ReloadComboHolder();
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
    // INLINE: 008bf690 ?Vf16@ReloadComboHolder@sr@@UAE_NXZ
    virtual bool Vf16() { return true; }
    virtual void PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                               FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries);
    // INLINE: 008bf6a0 ?SetSpeed@ReloadComboHolder@sr@@UAEXM@Z
    virtual void SetSpeed(float speed) {}
    virtual void SetWantedTime(const float* time);
    virtual void SetPart(float start, float end);
    // The same as Advance; the animations stand still when isHeld is set.
    virtual bool AdvanceOrHold(float deltaTime, bool isLoop, bool isHeld);

    static NodeLiteClassData* s_class;                                 // 0x01959e54

private:
    friend class WeaponAnimStateEngine;
    // Whether another round shall follow. The character has one mark for the arms that the player sees and one for the body.
    // INLINE: 008bf590 ?IsNextAsked@ReloadComboHolder@sr@@ABE_NPBVBiped@2@@Z
    bool IsNextAsked(const Biped* biped) const;
    // INLINE: 008bf5b0 ?SetNextAsked@ReloadComboHolder@sr@@ABEXPAVBiped@2@_N@Z
    void SetNextAsked(Biped* biped, bool isAsked) const;
    void UpdateParts(float deltaTime);

    FixedArray<ComboSlot*, 3> m_parts;                                 // +0x08
    bool                      m_startsAgain;                           // +0x1c  after the last part
    bool                      m_skipsFirst;                            // +0x1d  when it starts again
    bool                      m_wasAdvanced;                           // +0x1e  since the last AddPose
    int                       m_current;                               // +0x20  -1: none
    int                       m_previous;                              // +0x24
    bool                      m_isSeenInside;                          // +0x28  the animation of the arms in the first person view
    bool                      m_isStepDone;                            // +0x29  the round is in the weapon
    ObjectHandle<Biped>       m_biped;                                 // +0x2c
};
}

// INLINE: 008bf5e0 ??0?$FixedArray@PAVComboSlot@sr@@$02@@QAE@XZ
// INLINE: 008bf600 ??1?$FixedArray@PAVComboSlot@sr@@$02@@QAE@XZ
// INLINE: 008bf610 ??A?$FixedArray@PAVComboSlot@sr@@$02@@QAEAAPAVComboSlot@sr@@H@Z
// INLINE: 008bf620 ?SetSize@?$FixedArray@PAVComboSlot@sr@@$02@@QAEXI@Z
// INLINE: 008bf630 ?GetSize@?$FixedArray@PAVComboSlot@sr@@$02@@QBEHXZ
// INSTANTIATE: template class FixedArray<sr::ComboSlot*, 3>;
