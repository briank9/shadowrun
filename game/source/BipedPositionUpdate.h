// Tells the other machines where a character is and where he looks. The class name is that of the exe, the other names are ours.
#pragma once

#include "GameMath.h"
#include "NetUpdate.h"

class AngleTrack;
class PositionTrack;

namespace sr
{
class Biped;

class BipedPositionUpdate : public NetUpdate
{
public:
    BipedPositionUpdate(Node* biped, bool isSkippedForOwner, bool usesOwnRates);                 // 0x00981d40
    virtual ~BipedPositionUpdate();                                    // 0x00981ea0
    virtual void Collect(NetCollectContext* context);                  // 0x0097e200
    virtual void Write(Netlib::Bitstream* stream, NetSendContext* context);                       // 0x0097efc0
    virtual void OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context);        // 0x0097f020
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x0097e940
    virtual void Apply(NetReadContext* context);                       // 0x0097eb30
    virtual void OnPacketLost(int packet);                             // 0x0097ccb0
    virtual void ResetClient(const Netlib::DyconetConnectionIndex& client);                       // 0x00981b80
    virtual unsigned GetSize(NetSendContext* context);                 // 0x0097cc90
    virtual bool IsDue(NetSendContext* context, int rates);            // 0x0097f190
    // INLINE: 00981e60 ?GetName@BipedPositionUpdate@sr@@UBEPBDXZ
    virtual const char* GetName() const { return "BipedPositionUpdate"; }
    // INLINE: 00981e70 ?GetKind@BipedPositionUpdate@sr@@UBEHXZ
    virtual int GetKind() const { return kBipedPositionUpdate; }
    // INLINE: 00981e80 ?Vf13@BipedPositionUpdate@sr@@UAEHXZ
    virtual int Vf13() { return 13; }
    // INLINE: 00981e90 ?GetBufferSize@BipedPositionUpdate@sr@@UAEIXZ
    virtual unsigned GetBufferSize() { return 172; }
    virtual void UpdatePriority(NetSendContext* context);              // 0x0097d5b0

    // 0 when he is gone.
    Biped* GetBiped();                                                 // 0x0097d560

    enum { kNumPlaceBits = 18, kNumYawBits = 8, kNumPitchBits = 7, kNumTeleportBits = 3, kNumAgeBits = 9, kMaxAge = 511 };

    // An angle that keeps its type when it is limited.
    struct Angle
    {
        Angle() {}
        Angle(float value) : m_value(value) {}
        Angle(const Angle& other) : m_value(other.m_value) {}
        Angle& operator=(const Angle& other) { m_value = other.m_value; return *this; }
        operator float() const { return m_value; }

        float m_value;
    };

    struct State
    {
        State()
        {
            m_isMoving = true;
            m_isLoose = false;
            m_isRagDoll = false;
            m_teleportValue = 0;
            m_packedX = 0;
            m_packedY = 0;
            m_packedZ = 0;
            m_packedYaw = 0;
            m_packedPitch = 0;
            m_position = Vec3(0.0f, 0.0f, 0.0f);
            m_yaw = 0.0f;
            m_pitch = 0.0f;
            m_age = 0;
        }

        long          m_teleportValue;                                 // +0x00  another one when he has jumped to a new place
        unsigned long m_packedX;                                       // +0x04  see QuantizeFloat
        unsigned long m_packedY;                                       // +0x08
        unsigned long m_packedZ;                                       // +0x0c
        Vec3          m_position;                                      // +0x10  as the other machines get it
        unsigned long m_packedYaw;                                     // +0x1c
        Angle         m_yaw;                                           // +0x20
        unsigned long m_packedPitch;                                   // +0x24
        Angle         m_pitch;                                         // +0x28
        unsigned long m_age;                                           // +0x2c  in milliseconds: how long ago the server got the place
        bool          m_isMoving;                                      // +0x30  only from the client to the server
        bool          m_isLoose;                                       // +0x31  see Collidable::IsLoose; then nothing else is sent
        bool          m_isRagDoll;                                     // +0x32  then the angles are not sent
    };

    // What a machine knows about the character.
    struct ClientState
    {
        ClientState();                                                 // 0x0097c910
        ~ClientState();                                                // 0x00981c80
        void Reset();                                                  // 0x00981aa0

        PositionTrack* m_position;                                     // +0x00
        AngleTrack*    m_yaw;                                          // +0x04
        AngleTrack*    m_pitch;                                        // +0x08
        int            m_teleportValue;                                // +0x0c
        double         m_receiveTime;                                  // +0x10  when the server got the place that was sent last
        bool           m_isMoving;                                     // +0x18
        bool           m_isLost;                                       // +0x19  the last packet did not arrive
        bool           m_isLoose;                                      // +0x1a
        bool           m_isRagDoll;                                    // +0x1b
    };

    int         m_teleportValue;                                       // +0x278  the last one that was taken over
    State       m_state;                                               // +0x27c
    ClientState m_clients[kMaxNetClients];                             // +0x2b0
    bool        m_hasAge;                                              // +0x6b0  not for the characters that the server moves
    bool        m_isRagDollMoved;                                      // +0x6b1
};
}
