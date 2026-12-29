// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TeamUpdate.cpp - the name is ours, the exe gives only the name of the class away.
// Tells the other machines the score of a team. The functions are at 0x00984c90-0x00984f35 in the exe.
#include "TeamUpdate.h"
#include "Team.h"

namespace sr
{
// FUNCTION: 00984cd0 ??1TeamUpdate@sr@@UAE@XZ
// INLINE: 00984d90 ??_GTeamUpdate@sr@@UAEPAXI@Z
TeamUpdate::~TeamUpdate() {}

// FUNCTION: 00984d50 ??0TeamUpdate@sr@@QAE@PAVNode@@_N1@Z
TeamUpdate::TeamUpdate(Node* team, bool isSkippedForOwner, bool usesOwnRates)
    : NetUpdate(kTeamUpdate, team, isSkippedForOwner, usesOwnRates, 0)
{
}

// Writes the score into the own stream when it has changed; then all machines must get it again.
// FUNCTION: 00984dc0 ?Collect@TeamUpdate@sr@@UAEXPAUNetCollectContext@2@@Z
void TeamUpdate::Collect(NetCollectContext* context)
{
    Adept::Team* team = (Adept::Team*)m_object.LookUp();
    Values values(team->GetScore());
    if (values != m_values || !m_isCollected)
    {
        m_values = values;
        m_stream.SetIdle();
        m_stream.BeginWrite(false);
        m_stream.Rewind(0);
        long score = m_values.m_score;
        m_stream.WriteBits(score, kNumScoreBits);
        m_size = m_stream.GetPosition();
        m_isCollected = true;
        m_stream.EndWrite();
        m_stream.BeginRead();
        memset(m_isSent, 0, sizeof(m_isSent));
    }
}

// FUNCTION: 00984eb0 ?Read@TeamUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void TeamUpdate::Read(Netlib::Bitstream* stream, NetReadContext* context) { stream->ReadBits(m_values.m_score, kNumScoreBits); }

// Gives the team the score that has arrived.
// FUNCTION: 00984ed0 ?Apply@TeamUpdate@sr@@UAEXPAUNetReadContext@2@@Z
void TeamUpdate::Apply(NetReadContext* context)
{
    Adept::Team* team = (Adept::Team*)m_object.LookUp();
    team->SetScore(m_values.m_score);
}

// No score.
// INLINE: 00984c90 ?Clear@Values@TeamUpdate@sr@@QAEXXZ
// INLINE: 00984ca0 ??9Values@TeamUpdate@sr@@QBE_NABU012@@Z
// INLINE: 00984cc0 ??0Values@TeamUpdate@sr@@QAE@J@Z
// INLINE: 00984d40 ??0Values@TeamUpdate@sr@@QAE@XZ
}
