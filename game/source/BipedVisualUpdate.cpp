// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BipedVisualUpdate.cpp - the name is ours, the exe gives only the name of the class away.
// Tells the other machines what a character looks like. The functions are at 0x0097ca40-0x009813bf in the exe.
#include "BipedVisualUpdate.h"
#include "BipedModel.h"
#include "ObjectAnimStateEngine.h"
#include "SrAnimStateEngines.h"
#include "SrBiped.h"
#include <math.h>

namespace sr
{
// FUNCTION: 0097ca70 ??9State@BipedVisualUpdate@sr@@QBE_NABU012@@Z
bool BipedVisualUpdate::State::operator!=(const State& other) const
{
    return !(m_isDead == other.m_isDead && m_right == other.m_right && m_ahead == other.m_ahead && m_isCrouching == other.m_isCrouching &&
        m_isGliding == other.m_isGliding && m_isJumping == other.m_isJumping && m_motionVariant == other.m_motionVariant && m_hasUsedControl == other.m_hasUsedControl &&
        m_hasUsedControl7 == other.m_hasUsedControl7 && m_hasUsedControl8 == other.m_hasUsedControl8 && m_hasUsedControl9 == other.m_hasUsedControl9 && m_areaIndex == other.m_areaIndex &&
        m_isAnimationBusy == other.m_isAnimationBusy && m_trigger == other.m_trigger && m_targetState == other.m_targetState && m_numTriggers == other.m_numTriggers);
}

// FUNCTION: 0097cb00 ??4State@BipedVisualUpdate@sr@@QAEAAU012@ABU012@@Z
BipedVisualUpdate::State& BipedVisualUpdate::State::operator=(const State& other)
{
    m_isDead = other.m_isDead;
    m_right = other.m_right;
    m_ahead = other.m_ahead;
    m_isCrouching = other.m_isCrouching;
    m_isGliding = other.m_isGliding;
    m_isJumping = other.m_isJumping;
    m_motionVariant = other.m_motionVariant;
    m_hasUsedControl = other.m_hasUsedControl;
    m_hasUsedControl7 = other.m_hasUsedControl7;
    m_hasUsedControl8 = other.m_hasUsedControl8;
    m_hasUsedControl9 = other.m_hasUsedControl9;
    m_areaIndex = other.m_areaIndex;
    m_isAnimationBusy = other.m_isAnimationBusy;
    m_trigger = other.m_trigger;
    m_targetState = other.m_targetState;
    m_numTriggers = other.m_numTriggers;
    return *this;
}

// FUNCTION: 0097cd60 ??1BipedVisualUpdate@sr@@UAE@XZ
// INLINE: 0097d790 ??_GBipedVisualUpdate@sr@@UAEPAXI@Z
BipedVisualUpdate::~BipedVisualUpdate() {}

// FUNCTION: 0097d700 ??0BipedVisualUpdate@sr@@QAE@PAVNode@@_N1@Z
BipedVisualUpdate::BipedVisualUpdate(Node* biped, bool isSkippedForOwner, bool usesOwnRates)
    : NetUpdate(kBipedVisualUpdate, biped, isSkippedForOwner, usesOwnRates, 0)
{
}

// 0 when the character is gone.
// FUNCTION: 0097d7c0 ?GetBiped@BipedVisualUpdate@sr@@QAEPAVBiped@2@XZ
Biped* BipedVisualUpdate::GetBiped()
{
    Biped* biped = (Biped*)m_object.LookUp();
    return biped;
}

// Gives the character what has arrived: direction, crouching, gliding, jumping and the used controls. Not while IsLoose says true.
// FUNCTION: 0097fc60 ?Apply@BipedVisualUpdate@sr@@UAEXPAUNetReadContext@2@@Z
void BipedVisualUpdate::Apply(NetReadContext* context)
{
    Biped* biped = GetBiped();
    BipedModel* model = biped->LookUpModel();
    if (biped->IsLoose())
        return;
    if (!m_state.m_isDead)
    {
        biped->m_unknownFB4 = m_state.m_right;
        biped->m_unknownFB8 = m_state.m_ahead;
        biped->SetCrouching(m_state.m_isCrouching);
        biped->SetGliderOpen(m_state.m_isGliding);
        biped->StartJumpIf(model, m_state.m_isJumping);
        biped->SetMotionVariant(m_state.m_motionVariant);
    }
    else
    {
        biped->Kill();
    }
    if (m_state.m_hasUsedControl)
    {
        biped->MarkControl(7, m_state.m_hasUsedControl7);
        biped->MarkControl(8, m_state.m_hasUsedControl8);
        biped->MarkControl(9, m_state.m_hasUsedControl9);
        if (m_state.m_hasUsedControl7 || m_state.m_hasUsedControl9)
            biped->SetAreaIndex(m_state.m_areaIndex);
    }
    if (m_state.m_isAnimationBusy)
    {
        srBipedAnimStateEngine* animation = (srBipedAnimStateEngine*)biped->m_bodyAnimations[biped->m_animationSet].Get();
        if (animation)
        {
            unsigned char numTriggers = animation->GetNumTriggers();
            unsigned char newNumTriggers = m_state.m_numTriggers;
            int difference = numTriggers - newNumTriggers;
            if (difference <= 0)
                difference = -difference;
            if (difference > 10 || numTriggers < newNumTriggers)
            {
                animation->PlayMotion(m_state.m_trigger, m_state.m_targetState);
                animation->SetNewNumTriggers(m_state.m_numTriggers);
            }
        }
    }
}

static __forceinline void GetDirection(float value, int& direction)
{
    if (fabsf(value - 0.0) <= 0.01f)
        direction = BipedVisualUpdate::kNone;
    else if (fabsf(value - 1.0) <= 0.1f)
        direction = BipedVisualUpdate::kForward;
    else if (fabsf(value - -1.0) <= 0.1f)
        direction = BipedVisualUpdate::kBackward;
    else
        direction = BipedVisualUpdate::kOther;
}

// Writes the state into the own stream when it has changed; then all machines must get it again.
// FUNCTION: 00980ca0 ?Collect@BipedVisualUpdate@sr@@UAEXPAUNetCollectContext@2@@Z
void BipedVisualUpdate::Collect(NetCollectContext* context)
{
    Biped* biped = GetBiped();
    biped->LookUpModel();
    State state;
    state.m_isDead = biped->IsDead(biped->LookUpModel());
    if (!state.m_isDead)
    {
        float right = biped->m_unknownCC0.x;
        float ahead = biped->m_unknownCC0.z;
        GetDirection(right, state.m_right);
        GetDirection(ahead, state.m_ahead);
        state.m_isCrouching = biped->m_unknownCF2;
        state.m_isGliding = biped->IsGliding();
        state.m_isJumping = biped->IsJumping();
        state.m_motionVariant = biped->GetMotionVariant();
    }
    state.m_hasUsedControl7 = biped->HasUsedControl(7);
    state.m_hasUsedControl8 = biped->HasUsedControl(8);
    state.m_hasUsedControl9 = biped->HasUsedControl(9);
    state.m_areaIndex = biped->GetAreaIndex();
    state.m_hasUsedControl = state.m_hasUsedControl7 | state.m_hasUsedControl8 | state.m_hasUsedControl9;
    ObjectAnimStateEngine* animation = biped->m_bodyAnimations[biped->m_animationSet].LookUp();
    if (animation)
    {
        state.m_isAnimationBusy = animation->IsBusy();
        if (state.m_isAnimationBusy)
        {
            state.m_trigger = animation->GetTrigger();
            state.m_targetState = animation->GetTargetState();
            state.m_numTriggers = animation->GetNumTriggers();
        }
    }
    else
    {
        state.m_isAnimationBusy = false;
    }
    if (state != m_state || !m_isCollected)
    {
        m_state = state;
        m_stream.SetIdle();
        m_stream.BeginWrite(false);
        m_stream.Rewind(0);
        m_stream.Transfer(m_state.m_isDead);
        if (!m_state.m_isDead)
        {
            unsigned long right = m_state.m_right;
            m_stream.WriteBits(right, kNumDirectionBits);
            unsigned long ahead = m_state.m_ahead;
            m_stream.WriteBits(ahead, kNumDirectionBits);
            m_stream.Transfer(m_state.m_isCrouching);
            m_stream.Transfer(m_state.m_isGliding);
            m_stream.Transfer(m_state.m_isJumping);
            unsigned long motionVariant = m_state.m_motionVariant;
            m_stream.WriteBits(motionVariant, kNumVariantBits);
        }
        m_stream.Transfer(m_state.m_hasUsedControl);
        if (m_state.m_hasUsedControl)
        {
            m_stream.Transfer(m_state.m_hasUsedControl7);
            m_stream.Transfer(m_state.m_hasUsedControl8);
            m_stream.Transfer(m_state.m_hasUsedControl9);
            if (m_state.m_hasUsedControl7 || m_state.m_hasUsedControl9)
            {
                unsigned long areaIndex = m_state.m_areaIndex;
                m_stream.WriteBits(areaIndex, kNumAreaBits);
            }
        }
        m_stream.Transfer(m_state.m_isAnimationBusy);
        if (m_state.m_isAnimationBusy)
        {
            m_stream.Transfer(m_state.m_trigger);
            m_stream.Transfer(m_state.m_targetState);
            m_stream.Transfer(m_state.m_numTriggers);
        }
        m_size = m_stream.GetPosition();
        m_isCollected = true;
        m_stream.EndWrite();
        m_stream.BeginRead();
        memset(m_isSent, 0, sizeof(m_isSent));
    }
}

// FUNCTION: 009811e0 ?Read@BipedVisualUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void BipedVisualUpdate::Read(Netlib::Bitstream* stream, NetReadContext* context)
{
    stream->Transfer(m_state.m_isDead);
    if (!m_state.m_isDead)
    {
        unsigned long direction = 0;
        stream->ReadBits(direction, kNumDirectionBits);
        m_state.m_right = direction;
        direction = 0;
        stream->ReadBits(direction, kNumDirectionBits);
        m_state.m_ahead = direction;
        stream->Transfer(m_state.m_isCrouching);
        stream->Transfer(m_state.m_isGliding);
        stream->Transfer(m_state.m_isJumping);
        stream->ReadBits(m_state.m_motionVariant, kNumVariantBits);
    }
    stream->Transfer(m_state.m_hasUsedControl);
    if (m_state.m_hasUsedControl)
    {
        stream->Transfer(m_state.m_hasUsedControl7);
        stream->Transfer(m_state.m_hasUsedControl8);
        stream->Transfer(m_state.m_hasUsedControl9);
        if (m_state.m_hasUsedControl7 || m_state.m_hasUsedControl9)
            stream->ReadBits(m_state.m_areaIndex, kNumAreaBits);
    }
    stream->Transfer(m_state.m_isAnimationBusy);
    if (m_state.m_isAnimationBusy)
    {
        stream->Transfer(m_state.m_trigger);
        stream->Transfer(m_state.m_targetState);
        stream->Transfer(m_state.m_numTriggers);
    }
}

// The values of a character who does nothing.
// INLINE: 0097ca40 ?Clear@State@BipedVisualUpdate@sr@@QAEXXZ
// INLINE: 0097d4a0 ??0State@BipedVisualUpdate@sr@@QAE@XZ
}
