// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MagicEffectsUpdate.cpp - the name is ours, the exe gives only the name of the class away.
// Tells the other machines what a character does with his magic. The functions are at 0x00982160-0x0098495f in the exe.
// Not here: Transfer (0x009837b0), which does not match yet: the order in which one test loads its value.
#include "MagicEffectsUpdate.h"
#include "GameClient.h"
#include "Magic.h"
#include "SrBiped.h"
#include "SrObjectManager.h"

namespace sr
{
// FUNCTION: 00982290 ?IsObjectGone@MagicEffectsUpdate@sr@@UAE_NXZ
bool MagicEffectsUpdate::IsObjectGone()
{
    if (NetUpdate::IsObjectGone())
        return true;
    return false;
}

// Notes something that the magic has done, on the server for each machine.
// FUNCTION: 009822a0 ?AddAction@MagicEffectsUpdate@sr@@AAEXPAVMagic@2@E_N1@Z
void MagicEffectsUpdate::AddAction(Magic* magic, unsigned char action, bool setsCostReturned, bool isCostReturned)
{
    int number = magic->GetNumber();
    if (GetObjectManager()->DecidesTeams())
    {
        for (int i = 0; i < kMaxNetClients; ++i)
        {
            MagicState& state = m_clientStates[i][number];
            state.m_isChanged |= (state.m_actions & action) == 0;
            state.m_actions |= action;
            if (setsCostReturned)
                state.m_isCostReturned = isCostReturned;
        }
    }
    else
    {
        m_states[number].m_isChanged |= (m_states[number].m_actions & action) == 0;
        m_states[number].m_actions |= action;
        if (setsCostReturned)
            m_states[number].m_isCostReturned = isCostReturned;
    }
}

// Notes effects that the magic has shown, on the server for each machine.
// FUNCTION: 00982340 ?AddEffects@MagicEffectsUpdate@sr@@AAEXPAVMagic@2@E@Z
void MagicEffectsUpdate::AddEffects(Magic* magic, unsigned char effects)
{
    int number = magic->GetNumber();
    if (GetObjectManager()->DecidesTeams())
    {
        for (int i = 0; i < kMaxNetClients; ++i)
        {
            m_clientStates[i][number].m_isChanged |= (m_clientStates[i][number].m_effects & effects) == 0;
            m_clientStates[i][number].m_effects |= effects;
        }
    }
    else
    {
        m_states[number].m_isChanged |= (m_states[number].m_effects & effects) == 0;
        m_states[number].m_effects |= effects;
    }
}

// The magic has shown one of its effects.
// FUNCTION: 00982430 ?OnEffect@MagicEffectsUpdate@sr@@QAEXPAVMagic@2@H@Z
void MagicEffectsUpdate::OnEffect(Magic* magic, int effect) { AddEffects(magic, 1 << effect); }

// The magic was switched on or off.
// FUNCTION: 00982450 ?SetInUse@MagicEffectsUpdate@sr@@QAEXPAVMagic@2@_N@Z
void MagicEffectsUpdate::SetInUse(Magic* magic, bool isInUse)
{
    int number = magic->GetNumber();
    if (GetObjectManager()->DecidesTeams())
    {
        for (int i = 0; i < kMaxNetClients; ++i)
            m_clientStates[i][number].SetInUse(isInUse);
    }
    else
    {
        if (m_states[number].m_isInUse != isInUse)
        {
            m_states[number].m_isChanged = 1;
            m_states[number].m_isInUse = isInUse;
        }
    }
}

// The character has begun to cast the magic.
// FUNCTION: 00982500 ?OnCastStart@MagicEffectsUpdate@sr@@QAEXPAVMagic@2@@Z
void MagicEffectsUpdate::OnCastStart(Magic* magic) { AddAction(magic, kCastStart, false, false); }

// The essence for a magic that lasts was taken.
// FUNCTION: 00982520 ?OnRunningCost@MagicEffectsUpdate@sr@@QAEXPAVMagic@2@@Z
void MagicEffectsUpdate::OnRunningCost(Magic* magic) { AddAction(magic, kRunningCost, false, false); }

// The magic has ended; perhaps the character gets the essence back.
// FUNCTION: 00982540 ?OnFinish@MagicEffectsUpdate@sr@@QAEXPAVMagic@2@_N@Z
void MagicEffectsUpdate::OnFinish(Magic* magic, bool isCostReturned)
{
    AddAction(magic, kFinish, true, isCostReturned);
    SetInUse(magic, false);
}

// 0 when the character is gone.
// FUNCTION: 00982780 ?GetBiped@MagicEffectsUpdate@sr@@QAEPAVBiped@2@XZ
Biped* MagicEffectsUpdate::GetBiped()
{
    Biped* biped = (Biped*)m_object.LookUp();
    return biped;
}

// The machine knows now what has happened.
// FUNCTION: 009827d0 ?OnSent@MagicEffectsUpdate@sr@@UAEX_NPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void MagicEffectsUpdate::OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context)
{
    m_sendTimes[context->m_receiver.GetValue()] = context->m_time;
    ObjectManager* objectManager = GetObjectManager();
    for (int i = 0; i < kNumMagic; ++i)
    {
        if (m_hasMagic[context->m_slot][i])
        {
            MagicState* state = objectManager->DecidesTeams() ? &m_clientStates[context->m_receiver.GetValue()][i] : &m_states[i];
            state->ClearSent();
        }
    }
}

// Forgets what the machine has not been told yet.
// FUNCTION: 00982850 ?ResetClient@MagicEffectsUpdate@sr@@UAEXABVDyconetConnectionIndex@Netlib@@@Z
void MagicEffectsUpdate::ResetClient(const Netlib::DyconetConnectionIndex& client)
{
    for (int i = 0; i < kNumMagic; ++i)
        m_clientStates[client.GetValue()][i].Clear();
}

// Returns whether the machine needs the update: something has happened, and enough time has gone by since it got it last.
// FUNCTION: 00982a10 ?IsDue@MagicEffectsUpdate@sr@@UAE_NPAUNetSendContext@2@H@Z
bool MagicEffectsUpdate::IsDue(NetSendContext* context, int rates)
{
    if (m_isSkippedForOwner && m_owner == context->m_client->m_identifier)
        return false;
    int client = context->m_receiver.GetValue();
    if (context->m_time - m_sendTimes[client] - s_rates[m_kind][rates] > -0.05)
    {
        if (GetObjectManager()->DecidesTeams())
        {
            for (int i = 0; i < kNumMagic; ++i)
            {
                if (m_hasMagic[context->m_slot][i] && m_clientStates[client][i].m_isChanged)
                    return true;
            }
        }
        else
        {
            for (int i = 0; i < kNumMagic; ++i)
            {
                if (m_hasMagic[context->m_slot][i] && m_states[i].m_isChanged)
                    return true;
            }
        }
    }
    return false;
}

// FUNCTION: 00982b00 ?GetSize@MagicEffectsUpdate@sr@@UAEIPAUNetSendContext@2@@Z
unsigned MagicEffectsUpdate::GetSize(NetSendContext* context)
{
    unsigned size = 0;
    for (int i = 0; i < kNumMagic; ++i)
    {
        if (m_hasMagic[context->m_slot][i])
        {
            ++size;
            MagicState* state;
            if (GetObjectManager()->DecidesTeams())
                state = &m_clientStates[context->m_receiver.GetValue()][i];
            else
                state = &m_states[i];
            if (state->m_isChanged)
            {
                size += 2 + kNumActionBits + kNumEffectBits;
                if (state->m_actions & kFinish)
                    ++size;
                if (state->m_isAimed)
                    size += 6 * kNumPlaceBits;
            }
        }
    }
    return size;
}

// The magic goes from one place to another. Only the first one counts until the machine was told.
// FUNCTION: 00982c30 ?OnAim@MagicEffectsUpdate@sr@@QAEXPAVMagic@2@PBUVec3@@1@Z
void MagicEffectsUpdate::OnAim(Magic* magic, const Vec3* from, const Vec3* to)
{
    int number = magic->GetNumber();
    if (GetObjectManager()->DecidesTeams())
    {
        for (int i = 0; i < kMaxNetClients; ++i)
            m_clientStates[i][number].Aim(from, to);
    }
    else
    {
        if (!m_states[number].m_isAimed)
        {
            m_states[number].m_isChanged = 1;
            m_states[number].m_isAimed = true;
            m_states[number].m_from = *from;
            m_states[number].m_to = *to;
        }
    }
}

// FUNCTION: 00983200 ??0MagicEffectsUpdate@sr@@QAE@PAVNode@@_N1H@Z
MagicEffectsUpdate::MagicEffectsUpdate(Node* biped, bool isSkippedForOwner, bool usesOwnRates, int index) throw()
    : NetUpdate(kMagicEffectsUpdate, biped, isSkippedForOwner, usesOwnRates, index)
{
    m_unknown278 = false;
    for (int i = 0; i < kMaxNetClients; ++i)
    {
        m_numMagic[i] = 0;
        for (int j = 0; j < kNumMagic; ++j)
            m_hasMagic[i][j] = false;
    }
}

// FUNCTION: 009842e0 ?Write@MagicEffectsUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void MagicEffectsUpdate::Write(Netlib::Bitstream* stream, NetSendContext* context) { Transfer(stream, context, 0, false); }

// Reads the magic of the character and lets it do what has arrived.
// FUNCTION: 00984300 ?ReadAndApply@MagicEffectsUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void MagicEffectsUpdate::ReadAndApply(Netlib::Bitstream* stream, NetReadContext* context) { Transfer(stream, 0, context, false); }

// Passes over the values.
// FUNCTION: 00984320 ?Skip@MagicEffectsUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void MagicEffectsUpdate::Skip(Netlib::Bitstream* stream, NetReadContext* context) { Transfer(stream, 0, context, true); }

// The magic of the character does not report here any more.
// FUNCTION: 00984620 ?Detach@MagicEffectsUpdate@sr@@UAEXXZ
void MagicEffectsUpdate::Detach()
{
    for (int i = 0; i < kNumMagic; ++i)
    {
        Magic* magic = m_magic[i].LookUp();
        m_magic[i] = 0;
        if (magic)
        {
            MagicListeners::Cursor cursor(&magic->m_listeners);
            while (!cursor.IsDone())
            {
                if (cursor.Get() == this)
                    cursor.Remove();
                else
                    cursor.Next();
            }
        }
    }
}

// FUNCTION: 00984750 ??1MagicEffectsUpdate@sr@@UAE@XZ
// INLINE: 009847c0 ??_GMagicEffectsUpdate@sr@@UAEPAXI@Z
MagicEffectsUpdate::~MagicEffectsUpdate() { Detach(); }

// Notes for a new version of the world which magic the character has: both sides must know that for their packets. The magic
// reports here from now on.
// FUNCTION: 00984840 ?Attach@MagicEffectsUpdate@sr@@UAEXH@Z
void MagicEffectsUpdate::Attach(int slot)
{
    Biped* biped = GetBiped();
    Detach();
    m_numMagic[slot] = 0;
    for (int i = 0; i < kNumMagic; ++i)
    {
        if (biped->HasMagic(i))
        {
            Magic* magic = biped->GetMagic(i);
            magic->m_listeners.push_back(this);
            ++m_numMagic[slot];
            m_hasMagic[slot][i] = true;
            m_magic[i] = magic;
        }
        else
        {
            m_hasMagic[slot][i] = false;
            m_magic[i] = 0;
        }
    }
    m_isCollected = false;
}

// INLINE: 00982740 ??0MagicState@MagicEffectsUpdate@sr@@QAE@XZ
// The values of a magic that has done nothing.
// INLINE: 00982160 ?Clear@MagicState@MagicEffectsUpdate@sr@@QAEXXZ
}

// INSTANTIATE: template class std::vector<sr::MagicEffectsUpdate*, HeapAllocator<sr::MagicEffectsUpdate*> >;
// INLINE: 009825e0 ??G?$_Vector_const_iterator@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 009825f0 ??Y?$_Vector_const_iterator@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00982660 ??$_Fill@PAPAVMagicEffectsUpdate@sr@@PAV12@@std@@YAXPAPAVMagicEffectsUpdate@sr@@0ABQAV12@@Z
// INLINE: 00982680 ??$_Copy_backward_opt@PAPAVMagicEffectsUpdate@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVMagicEffectsUpdate@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009826c0 ??$_Fill_n@PAPAVMagicEffectsUpdate@sr@@IPAV12@@std@@YAXPAPAVMagicEffectsUpdate@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00983150 ??$fill@PAPAVMagicEffectsUpdate@sr@@PAV12@@std@@YAXPAPAVMagicEffectsUpdate@sr@@0ABQAV12@@Z
// INLINE: 009831a0 ??$_Fill_n@PAPAVMagicEffectsUpdate@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVMagicEffectsUpdate@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00983630 ??H?$_Vector_const_iterator@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00983650 ??$_Unchecked_move_backward@PAPAVMagicEffectsUpdate@sr@@PAPAV12@@stdext@@YAPAPAVMagicEffectsUpdate@sr@@PAPAV12@00@Z
// INLINE: 009836b0 ??$_Uninit_copy@PAPAVMagicEffectsUpdate@sr@@PAPAV12@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@std@@YAPAPAVMagicEffectsUpdate@sr@@PAPAV12@00AAV?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00983710 ?erase@?$vector@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@2@V32@@Z
// INLINE: 00983750 ??$unchecked_fill_n@PAPAVMagicEffectsUpdate@sr@@IPAV12@@stdext@@YAXPAPAVMagicEffectsUpdate@sr@@IABQAV12@@Z
// INLINE: 009843b0 ??$_Umove@PAPAVMagicEffectsUpdate@sr@@@?$vector@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@std@@IAEPAPAVMagicEffectsUpdate@sr@@PAPAV23@00@Z
// INLINE: 00984430 ?_Ufill@?$vector@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@std@@IAEPAPAVMagicEffectsUpdate@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 00984460 ?_Insert_n@?$vector@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@std@@IAEXV?$_Vector_iterator@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@2@IABQAVMagicEffectsUpdate@sr@@@Z
// INLINE: 00984700 ?insert@?$vector@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@2@V32@ABQAVMagicEffectsUpdate@sr@@@Z
// INLINE: 00984770 ?push_back@?$vector@PAVMagicEffectsUpdate@sr@@V?$HeapAllocator@PAVMagicEffectsUpdate@sr@@@@@std@@QAEXABQAVMagicEffectsUpdate@sr@@@Z
