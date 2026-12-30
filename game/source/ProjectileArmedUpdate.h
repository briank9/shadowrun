// Tells the other machines whether a projectile is armed. The class name is that of the exe.
#pragma once

#include "NetUpdate.h"

namespace sr
{
class Projectile;

class ProjectileArmedUpdate : public NetUpdate
{
public:
    ProjectileArmedUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates);               // 0x0093bad0
    virtual ~ProjectileArmedUpdate();                                  // 0x0093b400
    virtual void Collect(NetCollectContext* context);                  // 0x0093c200
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x0093c370
    virtual void Apply(NetReadContext* context);                       // 0x0093bba0
    virtual const char* GetName() const;                               // 0x0093b410
    virtual int GetKind() const;                                       // 0x0093b420
    virtual int Vf13();                                                // 0x0093b430
    virtual unsigned GetBufferSize();                                  // 0x0093b440
    virtual void UpdatePriority(NetSendContext* context);              // 0x0093b450

    struct Values
    {
        Values() : m_isArmed(false), m_hasEnded(false), m_unknown425(false), m_material(0) {}
        void Clear()
        {
            m_isArmed = false;
            m_hasEnded = false;
            m_unknown425 = false;
            m_material = 0;
        }
        Values& operator=(Values other)
        {
            m_isArmed = other.m_isArmed;
            m_hasEnded = other.m_hasEnded;
            m_unknown425 = other.m_unknown425;
            m_material = other.m_material;
            return *this;
        }
        bool operator!=(const Values& other) const
        {
            return !(m_isArmed == other.m_isArmed && m_hasEnded == other.m_hasEnded && m_unknown425 == other.m_unknown425 && m_material == other.m_material);
        }

        bool          m_isArmed;                                       // +0x00
        bool          m_hasEnded;                                      // +0x01
        bool          m_unknown425;                                    // +0x02  that of the projectile
        unsigned long m_material;                                      // +0x04  the number of what it hit
    };

private:
    enum { kNumMaterialBits = 7 };

    Projectile* GetProjectile() const;                                 // 0x0093bb50

    Values m_values;                                                   // +0x278
};
}
