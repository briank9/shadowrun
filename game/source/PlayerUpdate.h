// Tells the other machines how much money a player has. The class name is that of the exe, the other names are ours.
#pragma once

#include "NetUpdate.h"

namespace sr
{
class PlayerUpdate : public NetUpdate
{
public:
    PlayerUpdate(Node* player, bool isSkippedForOwner, bool usesOwnRates);                        // 0x00984a20
    virtual ~PlayerUpdate();                                           // 0x009849b0
    virtual void Collect(NetCollectContext* context);                  // 0x00984ac0
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x00984a90
    virtual void Apply(NetReadContext* context);                       // 0x00984c20
    // INLINE: 009849c0 ?GetName@PlayerUpdate@sr@@UBEPBDXZ
    virtual const char* GetName() const { return "PlayerUpdate"; }
    // INLINE: 009849d0 ?GetKind@PlayerUpdate@sr@@UBEHXZ
    virtual int GetKind() const { return kPlayerUpdate; }
    // INLINE: 009849e0 ?Vf13@PlayerUpdate@sr@@UAEHXZ
    virtual int Vf13() { return 18; }
    // INLINE: 009849f0 ?GetBufferSize@PlayerUpdate@sr@@UAEIXZ
    virtual unsigned GetBufferSize() { return 96; }
    // INLINE: 00984a00 ?HasFixedObject@PlayerUpdate@sr@@UAE_NXZ
    virtual bool HasFixedObject() { return false; }

    enum { kNumMoneyBits = 24 };
    struct Values
    {
        Values() { Clear(); }
        Values(long money, long earnedMoney)
        {
            m_money = money;
            m_earnedMoney = earnedMoney;
        }
        void Clear()
        {
            m_money = 0;
            m_earnedMoney = 0;
        }
        bool operator!=(const Values& other) const { return m_money != other.m_money || m_earnedMoney != other.m_earnedMoney; }

        long m_money;                                                  // +0x00
        long m_earnedMoney;                                            // +0x04
    };

    Values m_values;                                                   // +0x278
};
}
