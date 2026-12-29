// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TechUpdate.cpp - the name is ours, the exe gives only the name of the class away.
// Tells the other machines which tech of a character is on. The functions are at 0x00982180-0x0098360f in the exe.
#include "TechUpdate.h"
#include "SrBiped.h"
#include "Tech.h"

namespace sr
{
// FUNCTION: 00982190 ??9States@TechUpdate@sr@@QBE_NABU012@@Z
bool TechUpdate::States::operator!=(const States& other) const { return GetBits() != other.GetBits(); }

// FUNCTION: 00982570 ??1TechUpdate@sr@@UAE@XZ
// INLINE: 00982f90 ??_GTechUpdate@sr@@UAEPAXI@Z
TechUpdate::~TechUpdate() {}

// FUNCTION: 009825c0 ?IsObjectGone@TechUpdate@sr@@UAE_NXZ
bool TechUpdate::IsObjectGone()
{
    if (NetUpdate::IsObjectGone())
        return true;
    return false;
}

// FUNCTION: 00982f10 ??0TechUpdate@sr@@QAE@PAVNode@@_N1H@Z
TechUpdate::TechUpdate(Node* biped, bool isSkippedForOwner, bool usesOwnRates, int index)
    : NetUpdate(kTechUpdate, biped, isSkippedForOwner, usesOwnRates, index)
{
    for (int i = 0; i < kMaxNetClients; ++i)
    {
        m_numTech[i] = 0;
        memset(m_hasTech[i], 0, sizeof(m_hasTech[i]));
    }
}

// 0 when the character is gone.
// FUNCTION: 00982fc0 ?GetBiped@TechUpdate@sr@@QAEPAVBiped@2@XZ
Biped* TechUpdate::GetBiped()
{
    Biped* biped = (Biped*)m_object.LookUp();
    return biped;
}

// Notes for a new version of the world which tech the character has: both sides must know that for their packets.
// FUNCTION: 00983010 ?Attach@TechUpdate@sr@@UAEXH@Z
void TechUpdate::Attach(int slot)
{
    Biped* biped = GetBiped();
    m_numTech[slot] = 0;
    for (int i = kFirstTech; i < kFirstTech + kNumTech; ++i)
    {
        if (biped->HasTech(i))
        {
            ++m_numTech[slot];
            m_hasTech[slot][i - kFirstTech] = true;
        }
        else
        {
            m_hasTech[slot][i - kFirstTech] = false;
        }
    }
    m_isCollected = false;
}

// Switches the tech of the character on or off as the other side has it.
// FUNCTION: 00983080 ?Apply@TechUpdate@sr@@UAEXPAUNetReadContext@2@@Z
void TechUpdate::Apply(NetReadContext* context)
{
    Biped* biped = GetBiped();
    int next = 0;
    for (int i = 0; i < kNumTech; ++i)
    {
        if (m_hasTech[context->m_slot][i])
        {
            Tech* tech = biped->GetTech(i + kFirstTech);
            if (tech)
                tech->SetOnFromNetwork(m_states.m_isOn[next++], 0);
        }
    }
}

// Writes the states into the own stream when one has changed; then all machines must get them again.
// FUNCTION: 00983450 ?Collect@TechUpdate@sr@@UAEXPAUNetCollectContext@2@@Z
void TechUpdate::Collect(NetCollectContext* context)
{
    Biped* biped = GetBiped();
    States states;
    bool* next = states.m_isOn;
    for (int i = 0; i < kNumTech; ++i)
    {
        if (m_hasTech[context->m_slot][i])
        {
            *next = biped->GetTech(i + kFirstTech)->IsOn();
            ++next;
        }
    }
    if (states != m_states || !m_isCollected)
    {
        m_states = states;
        m_stream.SetIdle();
        m_stream.BeginWrite(false);
        m_stream.Rewind(0);
        for (int i = 0; i < m_numTech[context->m_slot]; ++i)
            m_stream.Transfer(m_states.m_isOn[i]);
        m_size = m_stream.GetPosition();
        m_isCollected = true;
        m_stream.EndWrite();
        m_stream.BeginRead();
        memset(m_isSent, 0, sizeof(m_isSent));
    }
}

// FUNCTION: 009835b0 ?Read@TechUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void TechUpdate::Read(Netlib::Bitstream* stream, NetReadContext* context)
{
    for (int i = 0; i < m_numTech[context->m_slot]; ++i)
        stream->Transfer(m_states.m_isOn[i]);
}
}

// INLINE: 00982760 ??0States@TechUpdate@sr@@QAE@XZ
// All tech is off.
// INLINE: 00982180 ?Clear@States@TechUpdate@sr@@QAEXXZ
