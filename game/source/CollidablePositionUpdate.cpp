// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CollidablePositionUpdate.cpp - the name is ours, the exe gives only the name of the class away.
// Tells the other machines where loose objects are: weapons on the ground, projectiles, things that can be pushed. The functions are
// at 0x0097cdb0-0x00982150 in the exe, between those of other updates.
#include "CollidablePositionUpdate.h"
#include "Collidable.h"
#include "Magic.h"
#include "NetQuantize.h"
#include "Packet.h"
#include "SrProjectile.h"
#include "Track.h"
#include "TrackSettings.h"
#include "Transform.h"
#include "World.h"

namespace sr
{
// The machine for which the packet was must get the place again.
// FUNCTION: 0097cdb0 ?OnPacketLost@CollidablePositionUpdate@sr@@UAEXH@Z
void CollidablePositionUpdate::OnPacketLost(int packet)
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

// A projectile that will explode always has the same high priority.
// FUNCTION: 0097cdf0 ?UpdatePriority@CollidablePositionUpdate@sr@@UAEXPAUNetSendContext@2@@Z
void CollidablePositionUpdate::UpdatePriority(NetSendContext* context)
{
    if (m_priority != 0)
    {
        if (m_isArmed)
            m_priority = s_armedPriority;
        else
            NetUpdate::UpdatePriority(context);
    }
}

// 0 when the object is gone.
// FUNCTION: 0097d810 ?GetObject@CollidablePositionUpdate@sr@@QAEPAVCollidable@Havok@@XZ
Havok::Collidable* CollidablePositionUpdate::GetObject()
{
    Havok::Collidable* object = (Havok::Collidable*)m_object.LookUp();
    return object;
}

// FUNCTION: 0097d860 ?GetSize@CollidablePositionUpdate@sr@@UAEIPAUNetSendContext@2@@Z
unsigned CollidablePositionUpdate::GetSize(NetSendContext* context)
{
    int client = context->m_receiver.GetValue();
    if (m_clients[client].m_numHitEffects != m_numHitEffects)
        return m_size + 1 + kNumMaterialBits;
    return m_size + 1;
}

// Returns whether the machine needs the place: when it did not get the last one, when the object has hit something, or when the
// object is no longer where the machine must think it is.
// FUNCTION: 0097d890 ?IsDue@CollidablePositionUpdate@sr@@UAE_NPAUNetSendContext@2@H@Z
bool CollidablePositionUpdate::IsDue(NetSendContext* context, int rates)
{
    int client = context->m_receiver.GetValue();
    float interval = s_rates[kCollidablePositionUpdate][rates];
    double age = context->m_time - m_sendTimes[client];
    if (age - interval > -0.05)
    {
        ClientState* state = &m_clients[client];
        if (GetObject())
        {
            if (state->m_position == 0)
            {
                state->m_position = ::new PositionTrack(m_state.m_position, Vec3::NullVector(), context->m_time,
                                                      kPositionSettings.m_shortestTime, kPositionSettings.m_unknown0C, kPositionSettings.m_tolerance, kPositionSettings.m_unknown0C);
                state->m_rotation = ::new QuatTrack(m_state.m_rotation, QuatTrack::NoStart(), context->m_time,
                                                  kPositionSettings.m_shortestTime, kPositionSettings.m_unknown0C, kRotationSettings.m_tolerance, kPositionSettings.m_unknown0C);
                return true;
            }
            if (!state->m_isLost && state->m_numHitEffects == m_numHitEffects)
            {
                if (!state->m_position->NeedsUpdate(context->m_time, m_state.m_position, 0, Vec3::NullVector()) &&
                    !state->m_rotation->NeedsUpdate(context->m_time, m_state.m_rotation))
                    return false;
            }
            return true;
        }
    }
    return false;
}

// FUNCTION: 0097fe00 ?Write@CollidablePositionUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void CollidablePositionUpdate::Write(Netlib::Bitstream* stream, NetSendContext* context)
{
    NetUpdate::Write(stream, context);
    if (m_clients[context->m_receiver.GetValue()].m_numHitEffects != m_numHitEffects)
    {
        bool hasHitEffect = true;
        stream->Transfer(hasHitEffect);
        unsigned long hitMaterial = m_hitMaterial;
        stream->WriteBits(hitMaterial, kNumMaterialBits);
    }
    else
    {
        bool hasHitEffect = false;
        stream->Transfer(hasHitEffect);
    }
}

// The object does not jump to the new place but goes there until the next update should come.
// FUNCTION: 0097fea0 ?Apply@CollidablePositionUpdate@sr@@UAEXPAUNetReadContext@2@@Z
void CollidablePositionUpdate::Apply(NetReadContext* context)
{
    Havok::Collidable* object = GetObject();
    if (object->IsLoose())
        g_physicsWorld->MoveToMainCell(object);
    double time = context->m_sendTime;
    if (object->m_position)
    {
        float blendTime = s_rates[m_kind][context->m_quality * Rates::kNumPerQuality];
        if (blendTime < context->m_packetInterval)
            blendTime = context->m_packetInterval;
        blendTime *= 1.1f;
        blendTime += 0.0666f;
        object->m_position->Update(time, context->m_receiveTime, m_state.m_position, blendTime, 0, 0.0f);
        object->m_rotation->Update(time, context->m_receiveTime, m_state.m_rotation, blendTime, 1, object->m_position->GetUnknownD0());
        Havok::WorldWriteLock lock;
        object->SetFixed(true);
        object->m_isMovedByNetwork = true;
    }
    else
    {
        object->m_position = ::new PositionTrack(m_state.m_position, Vec3::NullVector(), time,
                                                 kPositionSettings.m_shortestTime, kPositionSettings.m_unknown0C, kPositionSettings.m_tolerance, kPositionSettings.m_unknown0C);
        object->m_rotation = ::new QuatTrack(m_state.m_rotation, QuatTrack::NoStart(), time,
                                             kPositionSettings.m_shortestTime, kPositionSettings.m_unknown0C, kRotationSettings.m_tolerance, kPositionSettings.m_unknown0C);
        Havok::WorldWriteLock lock;
        object->SetFixed(true);
        object->m_isMovedByNetwork = true;
    }
    if (m_state.m_hasHitEffect)
        object->ShowHitEffect(m_state.m_hitMaterial, 1.0f);
}

// Follows what the machine will see: the object there moves in the same way.
// FUNCTION: 00980220 ?OnSent@CollidablePositionUpdate@sr@@UAEX_NPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void CollidablePositionUpdate::OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context)
{
    NetUpdate::OnSent(unknown, stream, context);
    Havok::Collidable* object = GetObject();
    ClientState* state = &m_clients[context->m_receiver.GetValue()];
    float blendTime = s_rates[m_kind][context->m_quality * Rates::kNumPerQuality];
    if (blendTime < context->m_packetInterval)
        blendTime = context->m_packetInterval;
    blendTime *= 1.1f;
    blendTime += 0.0666f;
    state->m_position->Update(context->m_time, context->m_time, m_state.m_position, blendTime, 1, 0.0f);
    state->m_rotation->Update(context->m_time, context->m_time, m_state.m_rotation, blendTime, 1, 0.0f);
    state->m_numHitEffects = m_numHitEffects;
    if (object->m_position)
        state->m_unknown10 = object->m_position->GetUnknown30();
    state->m_isLost = false;
}

// FUNCTION: 00980be0 ??0State@CollidablePositionUpdate@sr@@QAE@XZ
CollidablePositionUpdate::State::State()
    : m_packedX(0), m_packedY(0), m_packedZ(0), m_position(0.0f, 0.0f, 0.0f), m_rotation(Transform::NoRotation())
{
    m_packedRotation.Set(m_rotation);
    m_unknown30 = 0;
    m_hasHitEffect = false;
    m_hitMaterial = 0;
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

static inline void WritePlace(Netlib::Bitstream& stream, unsigned long place) { stream.WriteBits(place, CollidablePositionUpdate::kNumPlaceBits); }
static inline void WriteRotation(Netlib::Bitstream& stream, unsigned short part) { stream.WriteBits(part, CollidablePositionUpdate::kNumRotationBits); }

// Takes the place from the object, with the same rounding that the other machines will have.
// FUNCTION: 009813c0 ?Collect@CollidablePositionUpdate@sr@@UAEXPAUNetCollectContext@2@@Z
void CollidablePositionUpdate::Collect(NetCollectContext* context)
{
    Havok::Collidable* object = GetObject();
    // The pointer decides where the position stands on the stack.
    Vec3 position;
    Vec3* limited = &position;
    const Matrix4x3& place = object->GetElementHandle().LookUp()->GetWorldPlace();
    *limited = place.position;
    LimitToWorld(position);
    m_state.m_packedX = QuantizeFloat(position.x, kWorldMin, kWorldMax, kNumPlaceBits, true);
    m_state.m_packedY = QuantizeFloat(position.y, kWorldMin, kWorldMax, kNumPlaceBits, true);
    m_state.m_packedZ = QuantizeFloat(position.z, kWorldMin, kWorldMax, kNumPlaceBits, true);
    m_state.m_position.x = DequantizeFloat(m_state.m_packedX, kWorldMin, kWorldMax, kNumPlaceBits, true);
    m_state.m_position.y = DequantizeFloat(m_state.m_packedY, kWorldMin, kWorldMax, kNumPlaceBits, true);
    m_state.m_position.z = DequantizeFloat(m_state.m_packedZ, kWorldMin, kWorldMax, kNumPlaceBits, true);
    m_state.m_packedRotation.Set(Quaternion(place));
    m_state.m_rotation = m_state.m_packedRotation.Unpack();
    m_numHitEffects = object->m_numHitEffects;
    m_hitMaterial = object->m_hitMaterial;
    m_isArmed = false;
    if (object->IsA(Projectile::s_class) && ((Projectile*)object)->m_isArmed)
        m_isArmed = true;
    m_stream.SetIdle();
    m_stream.BeginWrite(false);
    m_stream.Rewind(0);
    WritePlace(m_stream, m_state.m_packedX);
    WritePlace(m_stream, m_state.m_packedY);
    WritePlace(m_stream, m_state.m_packedZ);
    WriteRotation(m_stream, m_state.m_packedRotation.x);
    WriteRotation(m_stream, m_state.m_packedRotation.y);
    WriteRotation(m_stream, m_state.m_packedRotation.z);
    WriteRotation(m_stream, m_state.m_packedRotation.w);
    m_size = m_stream.GetPosition();
    m_isCollected = true;
    m_stream.EndWrite();
    m_stream.BeginRead();
}

// FUNCTION: 00981780 ?Read@CollidablePositionUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void CollidablePositionUpdate::Read(Netlib::Bitstream* stream, NetReadContext* context)
{
    stream->ReadBits(m_state.m_packedX, kNumPlaceBits);
    stream->ReadBits(m_state.m_packedY, kNumPlaceBits);
    stream->ReadBits(m_state.m_packedZ, kNumPlaceBits);
    unsigned short x, y, z, w;
    stream->ReadBits(x, kNumRotationBits);
    stream->ReadBits(y, kNumRotationBits);
    stream->ReadBits(z, kNumRotationBits);
    stream->ReadBits(w, kNumRotationBits);
    m_state.m_packedRotation.x = x;
    m_state.m_packedRotation.y = y;
    m_state.m_packedRotation.z = z;
    m_state.m_packedRotation.w = w;
    m_state.m_position.x = DequantizeFloat(m_state.m_packedX, kWorldMin, kWorldMax, kNumPlaceBits, true);
    m_state.m_position.y = DequantizeFloat(m_state.m_packedY, kWorldMin, kWorldMax, kNumPlaceBits, true);
    m_state.m_position.z = DequantizeFloat(m_state.m_packedZ, kWorldMin, kWorldMax, kNumPlaceBits, true);
    m_state.m_rotation = m_state.m_packedRotation.Unpack();
    m_state.m_rotation.NormalizeOrIdentity(g_epsilon);
    stream->Transfer(m_state.m_hasHitEffect);
    if (m_state.m_hasHitEffect)
        stream->ReadBits(m_state.m_hitMaterial, kNumMaterialBits);
}

// FUNCTION: 0097cb90 ??0ClientState@CollidablePositionUpdate@sr@@QAE@XZ
CollidablePositionUpdate::ClientState::ClientState()
{
    m_unknown10 = 0.0;
    m_position = 0;
    m_rotation = 0;
    m_isLost = false;
    m_numHitEffects = 0;
}

// Begins again for one machine, without tracks.
// FUNCTION: 00981bb0 ?Reset@ClientState@CollidablePositionUpdate@sr@@QAEXXZ
void CollidablePositionUpdate::ClientState::Reset()
{
    m_unknown10 = 0.0;
    delete m_position;
    m_position = 0;
    delete m_rotation;
    m_rotation = 0;
}

// Forgets what the machine has got, also its tracks.
// FUNCTION: 00981c50 ?ResetClient@CollidablePositionUpdate@sr@@UAEXABVDyconetConnectionIndex@Netlib@@@Z
void CollidablePositionUpdate::ResetClient(const Netlib::DyconetConnectionIndex& client)
{
    NetUpdate::ResetClient(client);
    m_clients[client.GetValue()].Reset();
}

// FUNCTION: 00981f10 ??1ClientState@CollidablePositionUpdate@sr@@QAE@XZ
CollidablePositionUpdate::ClientState::~ClientState()
{
    delete m_position;
    delete m_rotation;
}

// FUNCTION: 00981fa0 ??0CollidablePositionUpdate@sr@@QAE@PAVNode@@_N1@Z
CollidablePositionUpdate::CollidablePositionUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates)
    : NetUpdate(kCollidablePositionUpdate, object, isSkippedForOwner, usesOwnRates, 0)
{
    m_unknown278 = false;
    m_numHitEffects = 0;
    m_hitMaterial = 0;
    m_isArmed = false;
}

// FUNCTION: 00982090 ??1CollidablePositionUpdate@sr@@UAE@XZ
// INLINE: 00982130 ??_GCollidablePositionUpdate@sr@@UAEPAXI@Z
CollidablePositionUpdate::~CollidablePositionUpdate() {}
}
