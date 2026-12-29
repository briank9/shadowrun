// Tells the other machines what a character does with his magic. The class name is that of the exe, the other names are ours.
#pragma once

#include "GameMath.h"
#include "NetUpdate.h"

namespace sr
{
class Biped;
class Magic;

class MagicEffectsUpdate : public NetUpdate
{
public:
    enum { kNumMagic = 9 };

    static void* operator new(unsigned size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    MagicEffectsUpdate(Node* biped, bool isSkippedForOwner, bool usesOwnRates, int index) throw();       // 0x00983200
    virtual ~MagicEffectsUpdate();                                     // 0x00984750
    virtual void Detach();                                             // 0x00984620
    virtual void Attach(int slot);                                     // 0x00984840
    virtual void Write(Netlib::Bitstream* stream, NetSendContext* context);                       // 0x009842e0
    virtual void OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context);        // 0x009827d0
    virtual void ReadAndApply(Netlib::Bitstream* stream, NetReadContext* context);                // 0x00984300
    virtual void ResetClient(const Netlib::DyconetConnectionIndex& client);                       // 0x00982850
    virtual void Skip(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x00984320
    virtual unsigned GetSize(NetSendContext* context);                 // 0x00982b00
    virtual bool IsDue(NetSendContext* context, int rates);            // 0x00982a10
    // INLINE: 00983410 ?GetName@MagicEffectsUpdate@sr@@UBEPBDXZ
    virtual const char* GetName() const { return "MagicEffects"; }
    // INLINE: 00983420 ?GetKind@MagicEffectsUpdate@sr@@UBEHXZ
    virtual int GetKind() const { return kMagicEffectsUpdate; }
    // INLINE: 00983430 ?Vf13@MagicEffectsUpdate@sr@@UAEHXZ
    virtual int Vf13() { return 19; }
    // Each machine has values of its own here, so there is no common stream.
    // INLINE: 00983440 ?GetBufferSize@MagicEffectsUpdate@sr@@UAEIXZ
    virtual unsigned GetBufferSize() { return 0; }
    virtual bool IsObjectGone();                                       // 0x00982290

    // What the magic of the character reports.
    void OnEffect(Magic* magic, int effect);                           // 0x00982430
    void SetInUse(Magic* magic, bool isInUse);                         // 0x00982450
    void OnCastStart(Magic* magic);                                    // 0x00982500
    void OnRunningCost(Magic* magic);                                  // 0x00982520
    void OnFinish(Magic* magic, bool isCostReturned);                  // 0x00982540
    void OnAim(Magic* magic, const Vec3* from, const Vec3* to);        // 0x00982c30

    bool HasMagic(int slot, int magic) const { return m_hasMagic[slot][magic]; }
    Biped* GetBiped();                                                 // 0x00982780

    enum Action { kCastStart = 1, kRunningCost = 2, kFinish = 4, kNumActionBits = 3, kNumEffectBits = 5 };

    // What has happened with one magic since the machine was told the last time.
    struct MagicState
    {
        MagicState() { Clear(); }
        void Clear()
        {
            m_actions = 0;
            m_effects = 0;
            m_isAimed = false;
            m_isCostReturned = false;
            m_isInUse = false;
            m_isChanged = 0;
        }

        // For what the machine was told; whether the magic is in use goes along with everything else.
        void ClearSent()
        {
            m_isAimed = false;
            m_actions = 0;
            m_effects = 0;
            m_isChanged = 0;
        }
        void SetInUse(bool isInUse)
        {
            if (m_isInUse != isInUse)
            {
                m_isChanged = 1;
                m_isInUse = isInUse;
            }
        }
        void Aim(const Vec3* from, const Vec3* to)
        {
            if (!m_isAimed)
            {
                m_isChanged = 1;
                m_isAimed = true;
                m_from = *from;
                m_to = *to;
            }
        }

        bool          m_isInUse;                                       // +0x00
        unsigned char m_actions;                                       // +0x01  see Action
        unsigned char m_effects;                                       // +0x02  a bit for each number of OnEffect
        bool          m_isAimed;                                       // +0x03
        bool          m_isCostReturned;                                // +0x04  for kFinish
        Vec3          m_to;                                            // +0x08
        Vec3          m_from;                                          // +0x14
        unsigned      m_isChanged;                                     // +0x20
    };

    enum { kNumPlaceBits = 18 };                                       // for each number of a place

    bool                m_unknown278;                                  // +0x0278
    MagicState          m_states[kNumMagic];                           // +0x027c  for the server, on all other machines
    MagicState          m_clientStates[kMaxNetClients][kNumMagic];     // +0x03c0  on the server: for each machine
    bool                m_hasMagic[kMaxNetClients][kNumMagic];         // +0x2c40  for each of the last versions of the world
    ObjectHandle<Magic> m_magic[kNumMagic];                            // +0x2d60  that report here
    int                 m_numMagic[kMaxNetClients];                    // +0x2d84  for each of the last versions

private:
    void AddAction(Magic* magic, unsigned char action, bool setsCostReturned, bool isCostReturned);      // 0x009822a0
    void AddEffects(Magic* magic, unsigned char effects);              // 0x00982340
    // One of the contexts is 0. isSkipped: reads only.
    void Transfer(Netlib::Bitstream* stream, NetSendContext* sendContext, NetReadContext* readContext, bool isSkipped);   // 0x009837b0
};
}
