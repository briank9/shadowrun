// Tells the other machines whether a projectile is armed. Only what NetUpdateClasses.cpp needs; the functions of the class are not in
// the code base yet. The class name is that of the exe.
#pragma once

#include "NetUpdate.h"

namespace sr
{
class ProjectileArmedUpdate : public NetUpdate
{
public:
    ProjectileArmedUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates);               // 0x0093bad0
    virtual ~ProjectileArmedUpdate();
    virtual void Collect(NetCollectContext* context);                  // 0x0093c200
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x0093c370
    virtual void Apply(NetReadContext* context);                       // 0x0093bba0
    virtual const char* GetName() const;                               // 0x0093b410
    virtual int GetKind() const;                                       // 0x0093b420
    virtual int Vf13();                                                // 0x0093b430
    virtual unsigned GetBufferSize();                                  // 0x0093b440
    virtual void UpdatePriority(NetSendContext* context);              // 0x0093b450

private:
    bool m_unknown278;                                                 // +0x278
    bool m_unknown279;                                                 // +0x279
    bool m_unknown27A;                                                 // +0x27a
    int  m_unknown27C;                                                 // +0x27c
};
}
