// Tells the other machines which tech of a character is on. The class name is that of the exe, the other names are ours.
#pragma once

#include "NetUpdate.h"

namespace sr
{
class Biped;

class TechUpdate : public NetUpdate
{
public:
    enum { kNumTech = 10, kFirstTech = 10 };

    TechUpdate(Node* biped, bool isSkippedForOwner, bool usesOwnRates, int index);                // 0x00982f10
    virtual ~TechUpdate();                                             // 0x00982570
    virtual void Attach(int slot);                                     // 0x00983010
    virtual void Collect(NetCollectContext* context);                  // 0x00983450
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x009835b0
    virtual void Apply(NetReadContext* context);                       // 0x00983080
    // INLINE: 00982580 ?GetName@TechUpdate@sr@@UBEPBDXZ
    virtual const char* GetName() const { return "TechUpdate"; }
    // INLINE: 00982590 ?GetKind@TechUpdate@sr@@UBEHXZ
    virtual int GetKind() const { return kTechUpdate; }
    // INLINE: 009825a0 ?Vf13@TechUpdate@sr@@UAEHXZ
    virtual int Vf13() { return 20; }
    // INLINE: 009825b0 ?GetBufferSize@TechUpdate@sr@@UAEIXZ
    virtual unsigned GetBufferSize() { return 20; }
    virtual bool IsObjectGone();                                       // 0x009825c0

    Biped* GetBiped();                                                 // 0x00982fc0

    // For each tech that the character has, one after the other.
    struct States
    {
        States() { Clear(); }
        void Clear() { memset(m_isOn, 0, sizeof(m_isOn)); }
        // INLINE: 00982240 ??4States@TechUpdate@sr@@QAEAAU012@ABU012@@Z
        States& operator=(const States& other)
        {
            for (int i = 0; i < kNumTech; ++i)
                m_isOn[i] = other.m_isOn[i];
            return *this;
        }
        unsigned GetBits() const
        {
            unsigned bits = 0;
            for (int i = 0; i < kNumTech; ++i)
                bits |= (unsigned)m_isOn[i] << i;
            return bits;
        }
        bool operator!=(const States& other) const;                    // 0x00982190

        bool m_isOn[kNumTech];
    };

    States        m_states;                                            // +0x278
    unsigned char m_hasTech[kMaxNetClients][kNumTech];                 // +0x282  for each of the last versions of the world
    int           m_numTech[kMaxNetClients];                           // +0x3c4  for each of the last versions
};
}
