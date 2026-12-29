// Tells the other machines what a character does with his weapons. The class name is that of the exe, the other names are ours.
#pragma once

#include "NetUpdate.h"

namespace sr
{
class Biped;

class BipedCombatUpdate : public NetUpdate
{
public:
    BipedCombatUpdate(Node* biped, bool isSkippedForOwner, bool usesOwnRates);                    // 0x0097d5e0
    virtual ~BipedCombatUpdate();                                      // 0x0097ccf0
    virtual void Attach(int slot);                                     // 0x0097f550
    virtual void Collect(NetCollectContext* context);                  // 0x0097f580
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x0097f910
    virtual void Apply(NetReadContext* context);                       // 0x0097fa70
    virtual bool IsDue(NetSendContext* context, int rates);            // 0x0097cd40
    // INLINE: 0097cd00 ?GetName@BipedCombatUpdate@sr@@UBEPBDXZ
    virtual const char* GetName() const { return "BipedCombatUpdate"; }
    // INLINE: 0097cd10 ?GetKind@BipedCombatUpdate@sr@@UBEHXZ
    virtual int GetKind() const { return kBipedCombatUpdate; }
    // INLINE: 0097cd20 ?Vf13@BipedCombatUpdate@sr@@UAEHXZ
    virtual int Vf13() { return 14; }
    // INLINE: 0097cd30 ?GetBufferSize@BipedCombatUpdate@sr@@UAEIXZ
    virtual unsigned GetBufferSize() { return 32; }

    Biped* GetBiped();                                                 // 0x0097d6b0

    enum { kNumSmokeBits = 4, kNumSlotBits = 3 };
    struct State
    {
        State() { Clear(); }
        void Clear()
        {
            m_isDead = false;
            m_smokeAmount = 0;
            m_isReloading = false;
            m_unknown07 = false;
            m_unknown08 = false;
            m_slotInHand = 0;
            m_isStriking = false;
            m_isNextStrikeAsked = false;
            m_isThrowing = false;
            m_unknown0C = false;
            m_hasFireEffect = false;
            m_isSpinning = false;
        }
        bool operator!=(const State& other) const;                     // 0x0097c970
        State& operator=(const State& other);                          // 0x0097c9e0

        unsigned long m_smokeAmount;                                   // +0x00  of ghost magic, see QuantizeFloat
        unsigned char m_slotInHand;                                    // +0x04
        bool          m_isDead;                                        // +0x05  then nothing else counts
        bool          m_isReloading;                                   // +0x06
        bool          m_unknown07;                                     // +0x07  comes from Biped::IsReloading
        bool          m_unknown08;                                     // +0x08  Biped::HasUnknown830
        bool          m_isStriking;                                    // +0x09
        bool          m_isNextStrikeAsked;                             // +0x0a
        bool          m_isThrowing;                                    // +0x0b
        bool          m_unknown0C;                                     // +0x0c  Biped::IsUnknown940320
        bool          m_hasFireEffect;                                 // +0x0d
        bool          m_isSpinning;                                    // +0x0e  the barrels of a minigun
    };

    State m_state;                                                     // +0x278
    // He was told already that the character reloads: it shall start only once.
    bool  m_isReloadKnown;                                             // +0x288
    bool  m_hasGhostMagic[kMaxNetClients];                             // +0x289  for each of the last versions of the world
};
}
