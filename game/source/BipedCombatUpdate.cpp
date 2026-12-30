// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BipedCombatUpdate.cpp - the name is ours, the exe gives only the name of the class away.
// Tells the other machines what a character does with his weapons. The functions are at 0x0097c940-0x0097fc5f in the exe.
#include "BipedCombatUpdate.h"
#include "NetQuantize.h"
#include "SrAnimStateEngines.h"
#include "BipedModel.h"
#include "Equipment.h"
#include "SrBiped.h"
#include "SrWeapon.h"

namespace sr
{
// FUNCTION: 0097c970 ??9State@BipedCombatUpdate@sr@@QBE_NABU012@@Z
bool BipedCombatUpdate::State::operator!=(const State& other) const
{
    return m_isDead != other.m_isDead || m_smokeAmount != other.m_smokeAmount || m_isReloading != other.m_isReloading ||
        m_unknown07 != other.m_unknown07 || m_unknown08 != other.m_unknown08 || m_slotInHand != other.m_slotInHand ||
        m_isStriking != other.m_isStriking || m_isNextStrikeAsked != other.m_isNextStrikeAsked || m_isThrowing != other.m_isThrowing ||
        m_unknown0C != other.m_unknown0C || m_hasFireEffect != other.m_hasFireEffect || m_isSpinning != other.m_isSpinning;
}

// FUNCTION: 0097c9e0 ??4State@BipedCombatUpdate@sr@@QAEAAU012@ABU012@@Z
BipedCombatUpdate::State& BipedCombatUpdate::State::operator=(const State& other)
{
    m_isDead = other.m_isDead;
    m_smokeAmount = other.m_smokeAmount;
    m_isReloading = other.m_isReloading;
    m_unknown07 = other.m_unknown07;
    m_unknown08 = other.m_unknown08;
    m_slotInHand = other.m_slotInHand;
    m_isStriking = other.m_isStriking;
    m_isNextStrikeAsked = other.m_isNextStrikeAsked;
    m_isThrowing = other.m_isThrowing;
    m_unknown0C = other.m_unknown0C;
    m_hasFireEffect = other.m_hasFireEffect;
    m_isSpinning = other.m_isSpinning;
    return *this;
}

// FUNCTION: 0097ccf0 ??1BipedCombatUpdate@sr@@UAE@XZ
// INLINE: 0097d680 ??_GBipedCombatUpdate@sr@@UAEPAXI@Z
BipedCombatUpdate::~BipedCombatUpdate() {}

// FUNCTION: 0097cd40 ?IsDue@BipedCombatUpdate@sr@@UAE_NPAUNetSendContext@2@H@Z
bool BipedCombatUpdate::IsDue(NetSendContext* context, int rates)
{
    if (m_state.m_isDead)
        return false;
    return NetUpdate::IsDue(context, rates);
}

// FUNCTION: 0097d5e0 ??0BipedCombatUpdate@sr@@QAE@PAVNode@@_N1@Z
BipedCombatUpdate::BipedCombatUpdate(Node* biped, bool isSkippedForOwner, bool usesOwnRates)
    : NetUpdate(kBipedCombatUpdate, biped, isSkippedForOwner, usesOwnRates, 0)
{
    m_isReloadKnown = false;
    memset(m_hasGhostMagic, 0, sizeof(m_hasGhostMagic));
}

// 0 when the character is gone.
// FUNCTION: 0097d6b0 ?GetBiped@BipedCombatUpdate@sr@@QAEPAVBiped@2@XZ
Biped* BipedCombatUpdate::GetBiped()
{
    Biped* biped = (Biped*)m_object.LookUp();
    return biped;
}

// Notes for a new version of the world whether the character has ghost magic: only then the packets have the amount of smoke.
// FUNCTION: 0097f550 ?Attach@BipedCombatUpdate@sr@@UAEXH@Z
void BipedCombatUpdate::Attach(int slot)
{
    Biped* biped = GetBiped();
    bool hasGhostMagic = biped->HasMagic(Equipment::kGhostMagic);
    m_hasGhostMagic[slot] = hasGhostMagic;
    m_isCollected = false;
}

static inline void WriteSlot(Netlib::Bitstream& stream, unsigned char slot) { stream.WriteBits(slot, BipedCombatUpdate::kNumSlotBits); }

// Writes the state into the own stream when it has changed; then all machines must get it again.
// FUNCTION: 0097f580 ?Collect@BipedCombatUpdate@sr@@UAEXPAUNetCollectContext@2@@Z
void BipedCombatUpdate::Collect(NetCollectContext* context)
{
    Biped* biped = GetBiped();
    State state;
    state.m_isDead = biped->IsDead(biped->LookUpModel());
    if (!state.m_isDead)
    {
        float smokeAmount = biped->m_smokeAmount;
        state.m_smokeAmount = QuantizeFloat(smokeAmount, 0.0f, 1.0f, kNumSmokeBits, false);
        state.m_slotInHand = biped->GetSlotInHand();
        state.m_isReloading = biped->IsReloading(&state.m_unknown07);
        state.m_unknown08 = biped->HasUnknown830();
        WeaponAnimStateEngine* weaponAnimation = biped->m_weaponAnimations[biped->m_animationSet].Get();
        WeaponAnimStateEngine* insideAnimation = biped->m_insideWeaponAnimations[biped->m_animationSet].Get();
        ObjectAnimStateEngine* bodyAnimation = biped->m_bodyAnimations[biped->m_animationSet].Get();
        state.m_isStriking = biped->IsStriking(weaponAnimation, insideAnimation, bodyAnimation, true);
        state.m_isNextStrikeAsked = biped->IsNextStrikeAsked();
        state.m_isThrowing = biped->IsThrowing(weaponAnimation, insideAnimation, true);
        state.m_unknown0C = biped->IsUnknown940320();
        state.m_hasFireEffect = false;
        state.m_isSpinning = false;
        const ObjectHandle<Weapon>* handle = biped->GetWeaponInHand();
        if (handle)
        {
            Weapon* weapon = handle->Get();
            if (weapon)
            {
                state.m_hasFireEffect = weapon->HasFireEffect();
                state.m_isSpinning = weapon->IsSpinning();
            }
        }
    }
    if (state != m_state || !m_isCollected)
    {
        m_state = state;
        m_stream.SetIdle();
        m_stream.BeginWrite(false);
        m_stream.Rewind(0);
        if (m_hasGhostMagic[context->m_slot])
        {
            unsigned long smokeAmount = m_state.m_smokeAmount;
            m_stream.WriteBits(smokeAmount, kNumSmokeBits);
        }
        WriteSlot(m_stream, m_state.m_slotInHand);
        m_stream.Transfer(m_state.m_isReloading);
        if (m_state.m_isReloading)
        {
            m_stream.Transfer(m_state.m_unknown07);
            m_stream.Transfer(m_state.m_unknown08);
        }
        else
        {
            m_state.m_unknown07 = false;
            m_state.m_unknown08 = false;
        }
        m_stream.Transfer(m_state.m_isStriking);
        if (m_state.m_isStriking)
            m_stream.Transfer(m_state.m_isNextStrikeAsked);
        else
            m_state.m_isNextStrikeAsked = false;
        m_stream.Transfer(m_state.m_isThrowing);
        m_stream.Transfer(m_state.m_unknown0C);
        m_stream.Transfer(m_state.m_hasFireEffect);
        m_stream.Transfer(m_state.m_isSpinning);
        m_size = m_stream.GetPosition();
        m_isCollected = true;
        m_stream.EndWrite();
        m_stream.BeginRead();
        memset(m_isSent, 0, sizeof(m_isSent));
    }
}

// FUNCTION: 0097f910 ?Read@BipedCombatUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void BipedCombatUpdate::Read(Netlib::Bitstream* stream, NetReadContext* context)
{
    if (m_hasGhostMagic[context->m_slot])
        stream->ReadBits(m_state.m_smokeAmount, kNumSmokeBits);
    stream->ReadBits(m_state.m_slotInHand, kNumSlotBits);
    stream->Transfer(m_state.m_isReloading);
    if (m_state.m_isReloading)
    {
        stream->Transfer(m_state.m_unknown07);
        stream->Transfer(m_state.m_unknown08);
    }
    else
    {
        m_state.m_unknown07 = false;
        m_state.m_unknown08 = false;
    }
    stream->Transfer(m_state.m_isStriking);
    if (m_state.m_isStriking)
        stream->Transfer(m_state.m_isNextStrikeAsked);
    else
        m_state.m_isNextStrikeAsked = false;
    stream->Transfer(m_state.m_isThrowing);
    stream->Transfer(m_state.m_unknown0C);
    stream->Transfer(m_state.m_hasFireEffect);
    stream->Transfer(m_state.m_isSpinning);
}

// Gives the character what has arrived: weapon in the hand, reloading, strikes, throws and so on. Not while IsLoose says true.
// FUNCTION: 0097fa70 ?Apply@BipedCombatUpdate@sr@@UAEXPAUNetReadContext@2@@Z
void BipedCombatUpdate::Apply(NetReadContext* context)
{
    Biped* biped = GetBiped();
    if (biped->IsLoose())
        return;
    if (!m_state.m_isDead)
    {
        if (m_hasGhostMagic[context->m_slot])
            biped->SetSmokeAmount(DequantizeFloat(m_state.m_smokeAmount, 0.0f, 1.0f, kNumSmokeBits, false));
        if (m_state.m_slotInHand != biped->GetSlotInHand() && biped->HasWeaponInSlot(m_state.m_slotInHand))
            biped->SelectWeapon(m_state.m_slotInHand, false);
        if (!m_isReloadKnown)
        {
            if (m_state.m_isReloading)
                m_isReloadKnown = true;
        }
        else if (!m_state.m_isReloading)
        {
            m_isReloadKnown = false;
        }
        else
        {
            m_state.m_isReloading = false;
        }
        if (m_state.m_slotInHand == biped->GetSlotInHand() && !biped->IsUnknown834Not7())
        {
            biped->FollowReload(m_state.m_isReloading, m_state.m_unknown07, m_state.m_unknown08);
            WeaponAnimStateEngine* weaponAnimation = biped->m_weaponAnimations[biped->m_animationSet].Get();
            WeaponAnimStateEngine* insideAnimation = biped->m_insideWeaponAnimations[biped->m_animationSet].Get();
            ObjectAnimStateEngine* bodyAnimation = biped->m_bodyAnimations[biped->m_animationSet].Get();
            biped->FollowStrike(weaponAnimation, insideAnimation, bodyAnimation, m_state.m_isStriking, m_state.m_isNextStrikeAsked);
            biped->FollowThrow(weaponAnimation, insideAnimation, m_state.m_isThrowing);
            biped->FollowUnknown940320(weaponAnimation, insideAnimation, m_state.m_unknown0C);
        }
        const ObjectHandle<Weapon>* handle = biped->GetWeaponInHand();
        if (handle)
        {
            Weapon* weapon = handle->Get();
            if (weapon)
            {
                if (!m_state.m_hasFireEffect)
                {
                    biped->GetWeaponInHand();
                    weapon->EndFireEffect(false);
                }
                weapon->SetSpinning(m_state.m_isSpinning);
            }
        }
    }
    else
    {
        biped->Kill();
    }
}

// The values of a character who does nothing.
// INLINE: 0097c940 ?Clear@State@BipedCombatUpdate@sr@@QAEXXZ
// INLINE: 0097d470 ??0State@BipedCombatUpdate@sr@@QAE@XZ
}
