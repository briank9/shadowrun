// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BipedPositionUpdate.cpp - the name is ours, the exe gives only the name of the class away.
// Tells the other machines where the characters are and where they look. A client sends it for its own player, the server passes it on
// to the others. The functions are at 0x0097c910-0x00982130 in the exe, between those of other updates.
#include "BipedPositionUpdate.h"
#include "GameClient.h"
#include "NetQuantize.h"
#include "RagDoll.h"
#include "SrBiped.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "Track.h"
#include "TrackSettings.h"
#include "World.h"

namespace sr
{
static const float kPi = 3.14159265f;                                  // 0x00f61850
static const float kHalfPi = 1.57079633f;                              // 0x00f61854

// How far the angles may be off, one degree.
static float s_yawTolerance = 0.017453292f;                            // 0x01106b00
static float s_pitchTolerance = 0.017453292f;                          // 0x01106b04

// FUNCTION: 0097c910 ??0ClientState@BipedPositionUpdate@sr@@QAE@XZ
BipedPositionUpdate::ClientState::ClientState()
{
    m_receiveTime = 0.0;
    m_isLoose = false;
    m_isRagDoll = false;
    m_teleportValue = 0;
    m_isLost = false;
    m_isMoving = false;
    m_position = 0;
    m_yaw = 0;
    m_pitch = 0;
}

// FUNCTION: 0097cc90 ?GetSize@BipedPositionUpdate@sr@@UAEIPAUNetSendContext@2@@Z
unsigned BipedPositionUpdate::GetSize(NetSendContext* context)
{
    unsigned size = NetUpdate::GetSize(context);
    if (!GetObjectManager()->DecidesTeams())
        size += 1;
    return size;
}

// The machine for which the packet was must get the place again.
// FUNCTION: 0097ccb0 ?OnPacketLost@BipedPositionUpdate@sr@@UAEXH@Z
void BipedPositionUpdate::OnPacketLost(int packet)
{
    for (unsigned i = 0; i < kMaxNetClients; ++i)
    {
        if (m_packets[i] == packet)
        {
            m_isSent[i] = false;
            m_clients[i].m_isLost = true;
        }
    }
}

// FUNCTION: 0097d560 ?GetBiped@BipedPositionUpdate@sr@@QAEPAVBiped@2@XZ
Biped* BipedPositionUpdate::GetBiped()
{
    Biped* biped = (Biped*)m_object.LookUp();
    return biped;
}

// The place of a character who does not move any more is sent with a priority of its own.
// FUNCTION: 0097d5b0 ?UpdatePriority@BipedPositionUpdate@sr@@UAEXPAUNetSendContext@2@@Z
void BipedPositionUpdate::UpdatePriority(NetSendContext* context)
{
    if (m_priority != 0)
    {
        if (!m_clients[context->m_receiver.GetValue()].m_isMoving)
            m_priority = s_restPriority;
        else
            NetUpdate::UpdatePriority(context);
    }
}

static __forceinline void LimitToWorld(Vec3& position)
{
    if (position.x < kWorldMin)
        position.x = kWorldMin;
    else if (position.x > kWorldMax)
        position.x = kWorldMax;
    if (position.y < kWorldMin)
        position.y = kWorldMin;
    else if (position.y > kWorldMax)
        position.y = kWorldMax;
    if (position.z < kWorldMin)
        position.z = kWorldMin;
    else if (position.z > kWorldMax)
        position.z = kWorldMax;
}
static __forceinline BipedPositionUpdate::Angle LimitAngle(BipedPositionUpdate::Angle angle, double limit)
{
    return angle < -limit ? BipedPositionUpdate::Angle(-limit) : angle > limit ? BipedPositionUpdate::Angle(limit) : angle;
}
static __forceinline void WriteNumber(Netlib::Bitstream& stream, unsigned long value, int numBits) { stream.WriteBits(value, numBits); }
static __forceinline void WriteSigned(Netlib::Bitstream& stream, long value, int numBits) { stream.WriteBits(value, numBits); }

// The server sends for the characters of the clients what it got last from there, with the time that has passed since then.
// FUNCTION: 0097e200 ?Collect@BipedPositionUpdate@sr@@UAEXPAUNetCollectContext@2@@Z
void BipedPositionUpdate::Collect(NetCollectContext* context)
{
    Biped* biped = GetBiped();
    m_state.m_isLoose = biped->IsLoose();
    bool isServer = GetObjectManager()->DecidesTeams();
    if (!m_state.m_isLoose)
    {
        if (m_hasAge && isServer && biped->m_position)
        {
            int age = (int)((context->m_time - biped->m_position->GetUnknown30()) * 1000.0);
            if (age < 0)
                age = 0;
            m_state.m_age = age;
            Vec3 position(biped->m_position->GetPosition());
            LimitToWorld(position);
            m_state.m_packedX = QuantizeFloat(position.x, kWorldMin, kWorldMax, kNumPlaceBits, true);
            m_state.m_packedY = QuantizeFloat(position.y, kWorldMin, kWorldMax, kNumPlaceBits, true);
            m_state.m_packedZ = QuantizeFloat(position.z, kWorldMin, kWorldMax, kNumPlaceBits, true);
            m_state.m_position = position;
            float yaw = biped->m_yawTrack->GetAngle();
            m_state.m_yaw = yaw;
            m_state.m_packedYaw = QuantizeFloat(yaw, -kPi, kPi, kNumYawBits, true);
            float pitch = biped->m_pitchTrack->GetAngle();
            m_state.m_packedPitch = QuantizeFloat(pitch, -kHalfPi, kHalfPi, kNumPitchBits, true);
            m_state.m_pitch = pitch;
            m_state.m_teleportValue = biped->GetTeleportValue();
            m_state.m_isRagDoll = biped->IsRagDollActive();
            if (biped->m_unknownFBC)
            {
                for (int i = 0; i < kMaxNetClients; ++i)
                    m_clients[i].m_isMoving = true;
            }
            biped->m_unknownFBC = false;
        }
        else
        {
            m_state.m_isRagDoll = biped->IsRagDollActive();
            Vec3 position(biped->GetElementHandle().Get()->GetWorldPlace().position);
            LimitToWorld(position);
            m_state.m_packedX = QuantizeFloat(position.x, kWorldMin, kWorldMax, kNumPlaceBits, true);
            m_state.m_packedY = QuantizeFloat(position.y, kWorldMin, kWorldMax, kNumPlaceBits, true);
            m_state.m_packedZ = QuantizeFloat(position.z, kWorldMin, kWorldMax, kNumPlaceBits, true);
            float yaw = LimitAngle(biped->GetThrowAngles().yaw, kPi).m_value;
            float pitch = LimitAngle(biped->GetThrowAngles().pitch, kHalfPi).m_value;
            m_state.m_packedYaw = QuantizeFloat(yaw, -kPi, kPi, kNumYawBits, true);
            m_state.m_packedPitch = QuantizeFloat(pitch, -kHalfPi, kHalfPi, kNumPitchBits, true);
            m_state.m_position.x = DequantizeFloat(m_state.m_packedX, kWorldMin, kWorldMax, kNumPlaceBits, true);
            m_state.m_position.y = DequantizeFloat(m_state.m_packedY, kWorldMin, kWorldMax, kNumPlaceBits, true);
            m_state.m_position.z = DequantizeFloat(m_state.m_packedZ, kWorldMin, kWorldMax, kNumPlaceBits, true);
            m_state.m_yaw = DequantizeFloat(m_state.m_packedYaw, -kPi, kPi, kNumYawBits, true);
            m_state.m_pitch = DequantizeFloat(m_state.m_packedPitch, -kHalfPi, kHalfPi, kNumPitchBits, true);
            m_state.m_teleportValue = biped->GetTeleportValue();
        }
    }
    m_stream.SetIdle();
    m_stream.BeginWrite(false);
    m_stream.Rewind(0);
    m_stream.Transfer(m_state.m_isLoose);
    if (!m_state.m_isLoose)
    {
        WriteNumber(m_stream, m_state.m_packedX, kNumPlaceBits);
        WriteNumber(m_stream, m_state.m_packedY, kNumPlaceBits);
        WriteNumber(m_stream, m_state.m_packedZ, kNumPlaceBits);
        m_stream.Transfer(m_state.m_isRagDoll);
        if (!m_state.m_isRagDoll)
        {
            WriteNumber(m_stream, m_state.m_packedYaw, kNumYawBits);
            WriteNumber(m_stream, m_state.m_packedPitch, kNumPitchBits);
        }
        WriteSigned(m_stream, m_state.m_teleportValue, kNumTeleportBits);
        if (m_hasAge && isServer)
        {
            unsigned long age = m_state.m_age;
            if (age > kMaxAge)
                age = kMaxAge;
            WriteNumber(m_stream, age, kNumAgeBits);
        }
    }
    m_size = m_stream.GetPosition();
    m_isCollected = true;
    m_stream.EndWrite();
    m_stream.BeginRead();
}

// FUNCTION: 0097e940 ?Read@BipedPositionUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void BipedPositionUpdate::Read(Netlib::Bitstream* stream, NetReadContext* context)
{
    bool isServer = GetObjectManager()->DecidesTeams();
    if (isServer)
        stream->Transfer(m_state.m_isMoving);
    stream->Transfer(m_state.m_isLoose);
    if (!m_state.m_isLoose)
    {
        stream->ReadBits(m_state.m_packedX, kNumPlaceBits);
        stream->ReadBits(m_state.m_packedY, kNumPlaceBits);
        stream->ReadBits(m_state.m_packedZ, kNumPlaceBits);
        stream->Transfer(m_state.m_isRagDoll);
        if (!m_state.m_isRagDoll)
        {
            stream->ReadBits(m_state.m_packedYaw, kNumYawBits);
            stream->ReadBits(m_state.m_packedPitch, kNumPitchBits);
        }
        stream->ReadBits(m_state.m_teleportValue, kNumTeleportBits);
        if (m_hasAge && !isServer)
            stream->ReadBits(m_state.m_age, kNumAgeBits);
        m_state.m_position.x = DequantizeFloat(m_state.m_packedX, kWorldMin, kWorldMax, kNumPlaceBits, true);
        m_state.m_position.y = DequantizeFloat(m_state.m_packedY, kWorldMin, kWorldMax, kNumPlaceBits, true);
        m_state.m_position.z = DequantizeFloat(m_state.m_packedZ, kWorldMin, kWorldMax, kNumPlaceBits, true);
        m_state.m_yaw.m_value = DequantizeFloat(m_state.m_packedYaw, -kPi, kPi, kNumYawBits, true);
        m_state.m_pitch.m_value = DequantizeFloat(m_state.m_packedPitch, -kHalfPi, kHalfPi, kNumPitchBits, true);
    }
}

// The character does not jump to the new place but goes there until the next update should come; only after a teleport he is there
// at once.
// FUNCTION: 0097eb30 ?Apply@BipedPositionUpdate@sr@@UAEXPAUNetReadContext@2@@Z
void BipedPositionUpdate::Apply(NetReadContext* context)
{
    ObjectManager* objects = GetObjectManager();
    Biped* biped = GetBiped();
    if (m_state.m_isLoose)
    {
        if (!biped->IsLoose())
            g_physicsWorld->MoveToSecondCell(biped);
        return;
    }
    bool isServer = objects->DecidesTeams();
    double time = context->m_sendTime;
    if (m_hasAge && !isServer)
        time -= m_state.m_age / 1000.0;
    biped->m_unknownFA8 = true;
    if (biped->m_position)
    {
        float blendTime = s_rates[m_kind][context->m_quality * Rates::kNumPerQuality];
        if (blendTime < context->m_packetInterval)
            blendTime = context->m_packetInterval;
        blendTime *= 1.1f;
        biped->m_position->Update(time, context->m_receiveTime, m_state.m_position, blendTime, 0, 0.0f);
        biped->m_yawTrack->Update(time, context->m_receiveTime, m_state.m_yaw.m_value, blendTime, 1, biped->m_position->GetUnknownD0());
        biped->m_pitchTrack->Update(time, context->m_receiveTime, m_state.m_pitch.m_value, blendTime, 1, biped->m_position->GetUnknownD0());
    }
    else
    {
        biped->m_position = ::new PositionTrack(m_state.m_position, Vec3::NullVector(), time, kPositionSettings.m_shortestTime,
                                              kPositionSettings.m_unknown0C, kBipedTolerance, kBipedTolerance);
        biped->m_yawTrack = new AngleTrack(m_state.m_yaw.m_value, 0.0f, time, kPositionSettings.m_shortestTime,
                                           kPositionSettings.m_unknown0C, s_yawTolerance, kBipedTolerance);
        biped->m_pitchTrack = new AngleTrack(m_state.m_pitch.m_value, 0.0f, time, kPositionSettings.m_shortestTime,
                                             kPositionSettings.m_unknown0C, s_pitchTolerance, kBipedTolerance);
        Havok::WorldWriteLock lock;
        biped->SetFixed(true);
    }
    if (m_state.m_isRagDoll && !m_isRagDollMoved)
    {
        Havok::RagDoll* ragDoll = biped->GetRagDoll();
        ragDoll->MoveTo(m_state.m_position);
        m_isRagDollMoved = true;
    }
    else
    {
        m_isRagDollMoved = false;
    }
    if (m_state.m_isMoving)
        biped->m_unknownFBC = true;
    if (m_teleportValue != m_state.m_teleportValue)
    {
        biped->ApplyRemoteTeleport(m_state.m_teleportValue, m_state.m_position);
        m_teleportValue = m_state.m_teleportValue;
        if (biped->m_position)
            biped->m_position->Finish();
        if (biped->m_yawTrack)
            biped->m_yawTrack->Finish();
        if (biped->m_pitchTrack)
            biped->m_pitchTrack->Finish();
        Havok::RagDoll* ragDoll = biped->GetRagDoll();
        if (ragDoll)
            ragDoll->SetUnknown62(true);
    }
    if (biped->IsLoose())
        g_physicsWorld->MoveToMainCell(biped);
}

// FUNCTION: 0097efc0 ?Write@BipedPositionUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void BipedPositionUpdate::Write(Netlib::Bitstream* stream, NetSendContext* context)
{
    if (!GetObjectManager()->DecidesTeams())
        stream->Transfer(m_clients[context->m_receiver.GetValue()].m_isMoving);
    NetUpdate::Write(stream, context);
}

// Follows what the machine will see: the character there moves in the same way.
// FUNCTION: 0097f020 ?OnSent@BipedPositionUpdate@sr@@UAEX_NPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void BipedPositionUpdate::OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context)
{
    ObjectManager* objects = GetObjectManager();
    NetUpdate::OnSent(unknown, stream, context);
    Biped* biped = GetBiped();
    ClientState* state = &m_clients[context->m_receiver.GetValue()];
    if ((!m_hasAge || !objects->DecidesTeams()) && state->m_isMoving)
    {
        float interval = s_rates[m_kind][context->m_quality * Rates::kNumPerQuality];
        if (interval < context->m_packetInterval)
            interval = context->m_packetInterval;
        float blendTime = interval * 1.1f;
        state->m_position->Update(context->m_time, context->m_time, m_state.m_position, blendTime, 1, 0.0f);
        state->m_yaw->Update(context->m_time, context->m_time, m_state.m_yaw.m_value, blendTime, 1, 0.0f);
        state->m_pitch->Update(context->m_time, context->m_time, m_state.m_pitch.m_value, blendTime, 1, 0.0f);
    }
    if (biped->m_position)
        state->m_receiveTime = biped->m_position->GetUnknown30();
    state->m_isLoose = m_state.m_isLoose;
    state->m_isRagDoll = m_state.m_isRagDoll;
    state->m_teleportValue = m_state.m_teleportValue;
    state->m_isLost = false;
    state->m_isMoving = true;
}

// Returns whether the machine needs the place: when the character is no longer where the machine must think he is. The server passes
// on whatever is new for the characters of the clients.
// FUNCTION: 0097f190 ?IsDue@BipedPositionUpdate@sr@@UAE_NPAUNetSendContext@2@H@Z
bool BipedPositionUpdate::IsDue(NetSendContext* context, int rates)
{
    ObjectManager* objects = GetObjectManager();
    if (m_isSkippedForOwner)
    {
        Biped* biped = GetBiped();
        srPlayer* player = biped->m_player.Get();
        if (player && player->GetConnection() == context->m_client->m_identifier)
            return false;
    }
    int client = context->m_receiver.GetValue();
    float interval = s_rates[kBipedPositionUpdate][rates];
    double age = context->m_time - m_sendTimes[client];
    if (age - interval > -0.05)
    {
        ClientState* state = &m_clients[client];
        Biped* biped = GetBiped();
        if (biped)
        {
            biped->IsRagDollActive();
            if (m_hasAge && objects->DecidesTeams())
            {
                if (biped->m_position && biped->m_position->GetUnknown30() > state->m_receiveTime)
                    return true;
                return false;
            }
            state->m_isMoving = true;
            if (!state->m_position)
            {
                state->m_position = ::new PositionTrack(m_state.m_position, Vec3::NullVector(), context->m_time, kPositionSettings.m_shortestTime,
                                                      kPositionSettings.m_unknown0C, kBipedTolerance, kBipedTolerance);
                state->m_yaw = new AngleTrack(m_state.m_yaw.m_value, 0.0f, context->m_time, kPositionSettings.m_shortestTime,
                                              kPositionSettings.m_unknown0C, s_yawTolerance, kBipedTolerance);
                state->m_pitch = new AngleTrack(m_state.m_pitch.m_value, 0.0f, context->m_time, kPositionSettings.m_shortestTime,
                                                kPositionSettings.m_unknown0C, s_pitchTolerance, kBipedTolerance);
                return true;
            }
            if (state->m_yaw->NeedsUpdate(context->m_time, m_state.m_yaw.m_value) ||
                state->m_position->NeedsUpdate(context->m_time, m_state.m_position, 1, Vec3(biped->GetVelocity())) ||
                state->m_pitch->NeedsUpdate(context->m_time, m_state.m_pitch.m_value) ||
                state->m_teleportValue != m_state.m_teleportValue || state->m_isRagDoll != m_state.m_isRagDoll || state->m_isLost ||
                state->m_isLoose != m_state.m_isLoose)
                return true;
            // The last update is sent once more after a second, then the character counts as standing.
            if (state->m_position->IsOld(context->m_time))
                return false;
            state->m_isMoving = false;
            return true;
        }
    }
    return false;
}

// Begins again for one machine, without tracks.
// FUNCTION: 00981aa0 ?Reset@ClientState@BipedPositionUpdate@sr@@QAEXXZ
void BipedPositionUpdate::ClientState::Reset()
{
    m_isLoose = false;
    m_isRagDoll = false;
    m_teleportValue = 0;
    m_receiveTime = 0.0;
    m_isMoving = true;
    delete m_position;
    m_position = 0;
    delete m_yaw;
    m_yaw = 0;
    delete m_pitch;
    m_pitch = 0;
}

// Forgets what the machine has got, also its tracks.
// FUNCTION: 00981b80 ?ResetClient@BipedPositionUpdate@sr@@UAEXABVDyconetConnectionIndex@Netlib@@@Z
void BipedPositionUpdate::ResetClient(const Netlib::DyconetConnectionIndex& client)
{
    NetUpdate::ResetClient(client);
    m_clients[client.GetValue()].Reset();
}

// FUNCTION: 00981c80 ??1ClientState@BipedPositionUpdate@sr@@QAE@XZ
BipedPositionUpdate::ClientState::~ClientState()
{
    delete m_position;
    delete m_yaw;
    delete m_pitch;
}

// FUNCTION: 00981d40 ??0BipedPositionUpdate@sr@@QAE@PAVNode@@_N1@Z
BipedPositionUpdate::BipedPositionUpdate(Node* biped, bool isSkippedForOwner, bool usesOwnRates)
    : NetUpdate(kBipedPositionUpdate, biped, isSkippedForOwner, usesOwnRates, 0)
{
    Biped* sender = (Biped*)biped;
    m_hasAge = !sender->GetPlayerFlag14();
    m_isRagDollMoved = false;
    m_teleportValue = sender->GetTeleportValue();
}

// FUNCTION: 00981ea0 ??1BipedPositionUpdate@sr@@UAE@XZ
// INLINE: 00982100 ??_GBipedPositionUpdate@sr@@UAEPAXI@Z
BipedPositionUpdate::~BipedPositionUpdate() {}
}

// INLINE: 0097d430 ??0State@BipedPositionUpdate@sr@@QAE@XZ
