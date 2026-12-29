// Tells the other machines where a loose object is. The class name is that of the exe, the other names are ours.
#pragma once

#include "GameMath.h"
#include "NetUpdate.h"
#include "PackedQuaternion.h"

class PositionTrack;
class QuatTrack;
namespace Havok { class Collidable; }

namespace sr
{
class CollidablePositionUpdate : public NetUpdate
{
public:
    CollidablePositionUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates);            // 0x00981fa0
    virtual ~CollidablePositionUpdate();                               // 0x00982090
    virtual void Collect(NetCollectContext* context);                  // 0x009813c0
    virtual void Write(Netlib::Bitstream* stream, NetSendContext* context);                       // 0x0097fe00
    virtual void OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context);        // 0x00980220
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x00981780
    virtual void Apply(NetReadContext* context);                       // 0x0097fea0
    virtual void OnPacketLost(int packet);                             // 0x0097cdb0
    virtual void ResetClient(const Netlib::DyconetConnectionIndex& client);                       // 0x00981c50
    virtual unsigned GetSize(NetSendContext* context);                 // 0x0097d860
    virtual bool IsDue(NetSendContext* context, int rates);            // 0x0097d890
    // INLINE: 00982050 ?GetName@CollidablePositionUpdate@sr@@UBEPBDXZ
    virtual const char* GetName() const { return "CollidablePositionUpdate"; }
    // INLINE: 00982060 ?GetKind@CollidablePositionUpdate@sr@@UBEHXZ
    virtual int GetKind() const { return kCollidablePositionUpdate; }
    // INLINE: 00982070 ?Vf13@CollidablePositionUpdate@sr@@UAEHXZ
    virtual int Vf13() { return 17; }
    // INLINE: 00982080 ?GetBufferSize@CollidablePositionUpdate@sr@@UAEIXZ
    virtual unsigned GetBufferSize() { return 252; }
    virtual void UpdatePriority(NetSendContext* context);              // 0x0097cdf0

    Havok::Collidable* GetObject();                                    // 0x0097d810

    enum { kNumPlaceBits = 18, kNumRotationBits = 16, kNumMaterialBits = 7 };
    struct State
    {
        State();                                                       // 0x00980be0

        unsigned long    m_packedX;                                    // +0x00  see QuantizeFloat
        unsigned long    m_packedY;                                    // +0x04
        unsigned long    m_packedZ;                                    // +0x08
        Vec3             m_position;                                   // +0x0c  as the other machines get it
        PackedQuaternion m_packedRotation;                             // +0x18
        Quaternion       m_rotation;                                   // +0x20
        int              m_unknown30;                                  // +0x30
        bool             m_hasHitEffect;                               // +0x34  the object has just hit something
        unsigned long    m_hitMaterial;                                // +0x38
    };

    // What a machine knows about the object.
    struct ClientState
    {
        ClientState();
        ~ClientState();                                                // 0x00981f10
        void Reset();                                                  // 0x00981bb0

        PositionTrack* m_position;                                     // +0x00
        QuatTrack*     m_rotation;                                     // +0x04
        bool           m_isLost;                                       // +0x08  the last packet did not arrive
        double         m_unknown10;                                    // +0x10
        int            m_numHitEffects;                                // +0x18
    };

    bool        m_unknown278;                                          // +0x278
    State       m_state;                                               // +0x280
    ClientState m_clients[kMaxNetClients];                             // +0x2c0
    int         m_numHitEffects;                                       // +0x6c0  see Havok::Collidable
    unsigned    m_hitMaterial;                                         // +0x6c4
    bool        m_isArmed;                                             // +0x6c8  a projectile that will explode is always urgent
};
}
