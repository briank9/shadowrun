// Tells the other machines about the shots of a weapon. The class name is that of the exe.
#pragma once

#include "NetUpdate.h"
#include "PointerList.h"

namespace sr
{
class Weapon;
class WeaponUseMessage;

class WeaponUpdate : public NetUpdate
{
public:
    WeaponUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates);                        // 0x0093ebb0
    virtual ~WeaponUpdate();                                           // 0x0093e910
    virtual void Detach() throw();                                     // 0x0093e370
    virtual void Collect(NetCollectContext* context);                  // 0x0093db00
    virtual void Write(Netlib::Bitstream* stream, NetSendContext* context);                       // 0x0093d5a0
    virtual void OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context);        // 0x0093dcf0
    virtual void ReadAndApply(Netlib::Bitstream* stream, NetReadContext* context);                // 0x0093e4b0
    virtual void OnPacketLost(int packet);                             // 0x0093b3f0
    virtual void ResetClient(const Netlib::DyconetConnectionIndex& client);                       // 0x0093dda0
    virtual void Skip(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x0093d100
    virtual unsigned GetSize(NetSendContext* context);                 // 0x0093d840
    virtual bool IsDue(NetSendContext* context, int rates);            // 0x0093d510
    virtual const char* GetName() const;                               // 0x0093e9f0
    virtual int GetKind() const;                                       // 0x0093ea00
    virtual int Vf13();                                                // 0x0093ea10
    virtual unsigned GetBufferSize();                                  // 0x0093ea20
    virtual void UpdatePriority(NetSendContext* context);              // 0x0093d720

    // Keeps a copy of the message until all other machines have it.
    void AddUse(const WeaponUseMessage& message);                      // 0x0093ed80
    void ClearUses();                                                  // 0x0093e3e0

private:
    // This many in a packet, and one more.
    enum { kMaxNumUses = 8 };

    Weapon* GetWeapon() const;                                         // 0x0093ba80
    // Which machines must get the shots: all but the one of the player who shoots.
    void FindReceivers();                                              // 0x0093c0b0
    void WriteUse(WeaponUseMessage* message);                          // 0x0093c910
    void ReadUse(Netlib::Bitstream* stream, WeaponUseMessage* message, NetReadContext* context);  // 0x0093cd60

    PointerList<WeaponUseMessage> m_uses;                              // +0x278  that wait
    unsigned m_receivers;                                              // +0x290  a bit for each machine
    bool     m_sendsPlace;                                             // +0x294  also when nothing is hit
    bool     m_sendsAimAssist;                                         // +0x295
    bool     m_unknown296;                                             // +0x296  only set to false
    bool     m_isDetached;                                             // +0x297
};
}
