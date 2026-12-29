// Tells the other machines what a character looks like. The class name is that of the exe, the other names are ours.
#pragma once

#include "NetUpdate.h"

namespace sr
{
class Biped;

class BipedVisualUpdate : public NetUpdate
{
public:
    BipedVisualUpdate(Node* biped, bool isSkippedForOwner, bool usesOwnRates);                    // 0x0097d700
    virtual ~BipedVisualUpdate();                                      // 0x0097cd60
    virtual void Collect(NetCollectContext* context);                  // 0x00980ca0
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x009811e0
    virtual void Apply(NetReadContext* context);                       // 0x0097fc60
    // INLINE: 0097cd70 ?GetName@BipedVisualUpdate@sr@@UBEPBDXZ
    virtual const char* GetName() const { return "BipedVisualUpdate"; }
    // INLINE: 0097cd80 ?GetKind@BipedVisualUpdate@sr@@UBEHXZ
    virtual int GetKind() const { return kBipedVisualUpdate; }
    // INLINE: 0097cd90 ?Vf13@BipedVisualUpdate@sr@@UAEHXZ
    virtual int Vf13() { return 15; }
    // INLINE: 0097cda0 ?GetBufferSize@BipedVisualUpdate@sr@@UAEIXZ
    virtual unsigned GetBufferSize() { return 96; }

    Biped* GetBiped();                                                 // 0x0097d7c0

    enum { kNumDirectionBits = 2, kNumVariantBits = 3, kNumAreaBits = 8 };
    // For each of the two directions in which he wants to go.
    enum Direction { kNone = 0, kForward = 1, kBackward = 2, kOther = 3 };
    struct State
    {
        State() { Clear(); }
        void Clear()
        {
            m_isDead = false;
            m_right = 0;
            m_ahead = 0;
            m_isCrouching = false;
            m_isGliding = false;
            m_isJumping = false;
            m_motionVariant = 0;
            m_hasUsedControl = false;
            m_hasUsedControl7 = false;
            m_hasUsedControl8 = false;
            m_hasUsedControl9 = false;
            m_areaIndex = 0;
            m_trigger = 0;
            m_targetState = 0;
            m_numTriggers = 0;
        }
        bool operator!=(const State& other) const;                     // 0x0097ca70
        State& operator=(const State& other);                          // 0x0097cb00

        int           m_right;                                         // +0x00  see Direction
        int           m_ahead;                                         // +0x04
        unsigned long m_motionVariant;                                 // +0x08
        unsigned long m_areaIndex;                                     // +0x0c
        unsigned char m_trigger;                                       // +0x10  of the animation, when it is busy
        unsigned char m_targetState;                                   // +0x11
        unsigned char m_numTriggers;                                   // +0x12
        bool          m_isDead;                                        // +0x13
        bool          m_isCrouching;                                   // +0x14
        bool          m_isGliding;                                     // +0x15
        bool          m_isJumping;                                     // +0x16
        bool          m_hasUsedControl;                                // +0x17  one of the next three
        bool          m_hasUsedControl7;                               // +0x18
        bool          m_hasUsedControl8;                               // +0x19
        bool          m_hasUsedControl9;                               // +0x1a
        bool          m_isAnimationBusy;                               // +0x1b
    };

    State m_state;                                                     // +0x278
};
}
