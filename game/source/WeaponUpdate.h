// Tells the other machines about the shots of a weapon. Only what NetUpdateClasses.cpp needs; the functions of the class are not in
// the code base yet. The class name is that of the exe.
#pragma once

#include "NetUpdate.h"

namespace sr
{
class WeaponUpdate : public NetUpdate
{
public:
    WeaponUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates);                        // 0x0093ebb0
    virtual ~WeaponUpdate();
    virtual void Detach();                                             // 0x0093e370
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

private:
    char m_unknown278[0x20];                                           // +0x278
};
}
