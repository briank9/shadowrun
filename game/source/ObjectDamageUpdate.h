// Tells the other machines how badly an object is damaged. The class names are those of the exe, the other names are ours.
#pragma once

#include "NetUpdate.h"

namespace sr
{
class Object;

class ObjectDamageUpdate : public NetUpdate
{
public:
    ObjectDamageUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates);                  // 0x00980320
    virtual ~ObjectDamageUpdate();                                     // 0x0097ce10
    virtual void Collect(NetCollectContext* context);                  // 0x009804e0
    virtual void OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context);        // 0x0097dba0
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x009807b0
    virtual void Apply(NetReadContext* context);                       // 0x0097dc40
    virtual void OnPacketLost(int packet);                             // 0x0097ce60
    virtual void ResetClient(const Netlib::DyconetConnectionIndex& client);                       // 0x0097dc20
    virtual bool IsDue(NetSendContext* context, int rates);            // 0x0097db00
    // INLINE: 0097ce20 ?GetName@ObjectDamageUpdate@sr@@UBEPBDXZ
    virtual const char* GetName() const { return "ObjectDamageUpdate"; }
    // INLINE: 0097ce30 ?GetKind@ObjectDamageUpdate@sr@@UBEHXZ
    virtual int GetKind() const { return kObjectDamageUpdate; }
    // INLINE: 0097ce40 ?Vf13@ObjectDamageUpdate@sr@@UAEHXZ
    virtual int Vf13() { return 23; }
    // INLINE: 0097ce50 ?GetBufferSize@ObjectDamageUpdate@sr@@UAEIXZ
    virtual unsigned GetBufferSize() { return 32; }

    Object* GetObject();                                               // 0x0097dab0

    enum { kNumHealthBits = 10, kNumHardeningBits = 3, kMinHealth = -512, kMaxHealth = 511 };
    struct State
    {
        State()
        {
            m_health = 0;
            m_hasHardening = false;
            m_hardening = 0;
            m_unknown09 = false;
            m_isDead = false;
        }
        bool operator!=(const State& other) const
        {
            return m_health != other.m_health || m_hasHardening != other.m_hasHardening || m_hardening != other.m_hardening ||
                   m_unknown09 != other.m_unknown09 || m_isDead != other.m_isDead;
        }
        State& operator=(const State& other)
        {
            m_hasHardening = other.m_hasHardening;
            m_health = other.m_health;
            m_hardening = other.m_hardening;
            m_unknown09 = other.m_unknown09;
            m_isDead = other.m_isDead;
            return *this;
        }

        unsigned long m_hardening;                                     // +0x00  of the skin, see QuantizeFloat
        long          m_health;                                        // +0x04
        bool          m_hasHardening;                                  // +0x08
        bool          m_unknown09;                                     // +0x09  Object::m_unknown339
        bool          m_isDead;                                        // +0x0a
    };

    bool     m_sendsUnknown339;                                        // +0x278  not every object needs these two
    bool     m_sendsHardening;                                         // +0x279
    State    m_state;                                                  // +0x27c
    unsigned m_numSent[kMaxNetClients];                                // +0x288  how often in a row each machine was told
};

// For objects that are only whole or broken.
class SimpleObjectDamageUpdate : public NetUpdate
{
public:
    SimpleObjectDamageUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates);            // 0x00980850
    virtual ~SimpleObjectDamageUpdate();                               // 0x0097cea0
    virtual void Collect(NetCollectContext* context);                  // 0x009808e0
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x00980a20
    virtual void Apply(NetReadContext* context);                       // 0x00980a70
    // INLINE: 0097ceb0 ?GetName@SimpleObjectDamageUpdate@sr@@UBEPBDXZ
    virtual const char* GetName() const { return "SimpleObjectDamageUpdate"; }
    // INLINE: 0097cec0 ?GetKind@SimpleObjectDamageUpdate@sr@@UBEHXZ
    virtual int GetKind() const { return kSimpleObjectDamageUpdate; }
    // INLINE: 0097ced0 ?Vf13@SimpleObjectDamageUpdate@sr@@UAEHXZ
    virtual int Vf13() { return 22; }
    // INLINE: 0097cee0 ?GetBufferSize@SimpleObjectDamageUpdate@sr@@UAEIXZ
    virtual unsigned GetBufferSize() { return 4; }
    // INLINE: 0097cf00 ?IsAlwaysSent@SimpleObjectDamageUpdate@sr@@UAE_NPAUNetReadContext@2@@Z
    virtual bool IsAlwaysSent(NetReadContext* context) { return m_unknown27A; }
    // INLINE: 0097cef0 ?IsAlwaysSent@SimpleObjectDamageUpdate@sr@@UAE_NPAUNetSendContext@2@@Z
    virtual bool IsAlwaysSent(NetSendContext* context) { return m_unknown27A; }

    Object* GetObject();                                               // 0x0097dd10

    struct State
    {
        State()
        {
            m_isDead = false;
            m_isDestroyed = false;
        }
        bool operator!=(const State& other) const { return m_isDead != other.m_isDead || m_isDestroyed != other.m_isDestroyed; }
        State& operator=(const State& other)
        {
            m_isDead = other.m_isDead;
            m_isDestroyed = other.m_isDestroyed;
            return *this;
        }

        bool m_isDead;                                                 // +0x00
        bool m_isDestroyed;                                            // +0x01  Object::Vf2F
    };

    State m_state;                                                     // +0x278
    bool  m_unknown27A;                                                // +0x27a  ObjectModel::m_unknown8C; then m_isDestroyed is not sent
};
}
