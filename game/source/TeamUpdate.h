// Tells the other machines the score of a team. The class name is that of the exe, the other names are ours.
#pragma once

#include "NetUpdate.h"

namespace sr
{
class TeamUpdate : public NetUpdate
{
public:
    TeamUpdate(Node* team, bool isSkippedForOwner, bool usesOwnRates);                            // 0x00984d50
    virtual ~TeamUpdate();                                             // 0x00984cd0
    virtual void Collect(NetCollectContext* context);                  // 0x00984dc0
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x00984eb0
    virtual void Apply(NetReadContext* context);                       // 0x00984ed0
    // INLINE: 00984ce0 ?GetName@TeamUpdate@sr@@UBEPBDXZ
    virtual const char* GetName() const { return "TeamUpdate"; }
    // INLINE: 00984cf0 ?GetKind@TeamUpdate@sr@@UBEHXZ
    virtual int GetKind() const { return kTeamUpdate; }
    // INLINE: 00984d00 ?Vf13@TeamUpdate@sr@@UAEHXZ
    virtual int Vf13() { return 24; }
    // INLINE: 00984d10 ?GetBufferSize@TeamUpdate@sr@@UAEIXZ
    virtual unsigned GetBufferSize() { return 64; }
    // INLINE: 00984d20 ?HasFixedObject@TeamUpdate@sr@@UAE_NXZ
    virtual bool HasFixedObject() { return false; }

    enum { kNumScoreBits = 16 };
    struct Values
    {
        Values() { Clear(); }
        Values(long score) { m_score = score; }
        void Clear() { m_score = 0; }
        bool operator!=(const Values& other) const { return m_score != other.m_score; }

        long m_score;
    };

    Values m_values;                                                   // +0x278
};
}
