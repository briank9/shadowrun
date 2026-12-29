// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PlayerUpdate.cpp - the name is ours, the exe gives only the name of the class away.
// Tells the other machines how much money a player has. The functions are at 0x00984960-0x00984c8a in the exe.
#include "PlayerUpdate.h"
#include "SrPlayer.h"

namespace sr
{
// FUNCTION: 009849b0 ??1PlayerUpdate@sr@@UAE@XZ
// INLINE: 00984a60 ??_GPlayerUpdate@sr@@UAEPAXI@Z
PlayerUpdate::~PlayerUpdate() {}

// FUNCTION: 00984a20 ??0PlayerUpdate@sr@@QAE@PAVNode@@_N1@Z
PlayerUpdate::PlayerUpdate(Node* player, bool isSkippedForOwner, bool usesOwnRates)
    : NetUpdate(kPlayerUpdate, player, isSkippedForOwner, usesOwnRates, 0)
{
}

// FUNCTION: 00984a90 ?Read@PlayerUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void PlayerUpdate::Read(Netlib::Bitstream* stream, NetReadContext* context)
{
    stream->ReadBits(m_values.m_money, kNumMoneyBits);
    stream->ReadBits(m_values.m_earnedMoney, kNumMoneyBits);
}

// Writes the money into the own stream when it has changed; then all machines must get it again.
// FUNCTION: 00984ac0 ?Collect@PlayerUpdate@sr@@UAEXPAUNetCollectContext@2@@Z
void PlayerUpdate::Collect(NetCollectContext* context)
{
    srPlayer* player = (srPlayer*)m_object.LookUp();
    Values values(player->m_money.Get(), player->m_earnedMoney);
    if (values != m_values || !m_isCollected)
    {
        m_values = values;
        m_stream.SetIdle();
        m_stream.BeginWrite(false);
        m_stream.Rewind(0);
        long money = m_values.m_money;
        m_stream.WriteBits(money, kNumMoneyBits);
        long earnedMoney = m_values.m_earnedMoney;
        m_stream.WriteBits(earnedMoney, kNumMoneyBits);
        m_size = m_stream.GetPosition();
        m_isCollected = true;
        m_stream.EndWrite();
        m_stream.BeginRead();
        memset(m_isSent, 0, sizeof(m_isSent));
    }
}

// Gives the player the money that has arrived.
// FUNCTION: 00984c20 ?Apply@PlayerUpdate@sr@@UAEXPAUNetReadContext@2@@Z
void PlayerUpdate::Apply(NetReadContext* context)
{
    srPlayer* player = (srPlayer*)m_object.LookUp();
    player->SetMoney(m_values.m_money);
    player->m_earnedMoney = m_values.m_earnedMoney;
}

// No money.
// INLINE: 00984960 ?Clear@Values@PlayerUpdate@sr@@QAEXXZ
// INLINE: 00984970 ??9Values@PlayerUpdate@sr@@QBE_NABU012@@Z
// INLINE: 00984990 ??0Values@PlayerUpdate@sr@@QAE@JJ@Z
// INLINE: 00984a10 ??0Values@PlayerUpdate@sr@@QAE@XZ
}
