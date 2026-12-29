// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ObjectDamageUpdate.cpp - the name is ours, the exe gives only the names of the classes away.
// Tells the other machines how badly objects are damaged. The functions are at 0x0097ce10-0x0097dd58 and 0x00980320-0x00980b0b
// in the exe, between those of other updates.
#include "ObjectDamageUpdate.h"
#include "GameClient.h"
#include "NetQuantize.h"
#include "ObjectModel.h"
#include "Packet.h"
#include "SrObject.h"

namespace sr
{
// FUNCTION: 0097ce10 ??1ObjectDamageUpdate@sr@@UAE@XZ
// INLINE: 0097da80 ??_GObjectDamageUpdate@sr@@UAEPAXI@Z
ObjectDamageUpdate::~ObjectDamageUpdate() {}

// The machine for which the packet was must get the damage again.
// FUNCTION: 0097ce60 ?OnPacketLost@ObjectDamageUpdate@sr@@UAEXH@Z
void ObjectDamageUpdate::OnPacketLost(int packet)
{
    for (unsigned i = 0; i < kMaxNetClients; ++i)
    {
        if (m_packets[i] == packet)
        {
            m_isSent[i] = false;
            m_numSent[i] = 0;
            return;
        }
    }
}

// FUNCTION: 0097cea0 ??1SimpleObjectDamageUpdate@sr@@UAE@XZ
// INLINE: 0097dce0 ??_GSimpleObjectDamageUpdate@sr@@UAEPAXI@Z
SimpleObjectDamageUpdate::~SimpleObjectDamageUpdate() {}

// 0 when the object is gone.
// FUNCTION: 0097dab0 ?GetObject@ObjectDamageUpdate@sr@@QAEPAVObject@2@XZ
Object* ObjectDamageUpdate::GetObject()
{
    Object* object = (Object*)m_object.LookUp();
    return object;
}

// Returns whether the machine needs the damage and enough time has gone by since it got it last. The machine to which the object
// belongs gets it again after a second, even if nothing has changed.
// FUNCTION: 0097db00 ?IsDue@ObjectDamageUpdate@sr@@UAE_NPAUNetSendContext@2@H@Z
bool ObjectDamageUpdate::IsDue(NetSendContext* context, int rates)
{
    int client = context->m_receiver.GetValue();
    bool isSent = m_isSent[client];
    if (m_usesOwnRates && m_owner == context->m_client->m_identifier && context->m_time - m_sendTimes[client] - 1.0 > -0.05)
        isSent = false;
    if (!isSent && context->m_time - m_sendTimes[client] - s_rates[m_kind][rates] > -0.05)
        return true;
    return false;
}

// The damage goes to each machine three times, to the one to which the object belongs five times.
// FUNCTION: 0097dba0 ?OnSent@ObjectDamageUpdate@sr@@UAEX_NPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void ObjectDamageUpdate::OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context)
{
    ++m_numSent[context->m_receiver.GetValue()];
    unsigned numNeeded = 3;
    if (m_usesOwnRates && m_owner == context->m_client->m_identifier)
        numNeeded = 5;
    if (m_numSent[context->m_receiver.GetValue()] >= numNeeded)
        m_isSent[context->m_receiver.GetValue()] = true;
    m_sendTimes[context->m_receiver.GetValue()] = context->m_time;
    m_packets[context->m_receiver.GetValue()] = ((Netlib::Packet*)stream)->GetNumber();
}

// Forgets how often the machine was told already.
// FUNCTION: 0097dc20 ?ResetClient@ObjectDamageUpdate@sr@@UAEXABVDyconetConnectionIndex@Netlib@@@Z
void ObjectDamageUpdate::ResetClient(const Netlib::DyconetConnectionIndex& client)
{
    m_numSent[client.GetValue()] = 0;
    NetUpdate::ResetClient(client);
}

// Gives the object the health and the hardening that have arrived, or kills it.
// FUNCTION: 0097dc40 ?Apply@ObjectDamageUpdate@sr@@UAEXPAUNetReadContext@2@@Z
void ObjectDamageUpdate::Apply(NetReadContext* context)
{
    Object* object = GetObject();
    float hardening;
    if (!m_state.m_hasHardening)
        hardening = 0.0f;
    else
        hardening = DequantizeFloat(m_state.m_hardening, 0.0f, 1.0f, kNumHardeningBits, false);
    object->SetHealth((float)m_state.m_health);
    object->Vf82(hardening);
    object->m_unknown339 = m_state.m_unknown09;
    if (m_state.m_isDead)
        object->Kill();
}

// 0 when the object is gone.
// FUNCTION: 0097dd10 ?GetObject@SimpleObjectDamageUpdate@sr@@QAEPAVObject@2@XZ
Object* SimpleObjectDamageUpdate::GetObject()
{
    Object* object = (Object*)m_object.LookUp();
    return object;
}

// FUNCTION: 00980320 ??0ObjectDamageUpdate@sr@@QAE@PAVNode@@_N1@Z
ObjectDamageUpdate::ObjectDamageUpdate(Node* node, bool isSkippedForOwner, bool usesOwnRates)
    : NetUpdate(kObjectDamageUpdate, node, isSkippedForOwner, usesOwnRates, 0)
{
    Object* object = GetObject();
    ObjectModel* model = object->LookUpModel();
    m_sendsUnknown339 = object->Vf7A(model);
    m_sendsHardening = object->Vf7B(model);
    for (int i = 0; i < kMaxNetClients; ++i)
        m_numSent[i] = 0;
}

static inline void WriteHealth(Netlib::Bitstream& stream, long health) { stream.WriteBits(health, ObjectDamageUpdate::kNumHealthBits); }
static inline void WriteHardening(Netlib::Bitstream& stream, unsigned long hardening) { stream.WriteBits(hardening, ObjectDamageUpdate::kNumHardeningBits); }

// The health is sent without its fraction, but an object that has less than all of its health, or more than nothing, must stay so.
// FUNCTION: 009804e0 ?Collect@ObjectDamageUpdate@sr@@UAEXPAUNetCollectContext@2@@Z
void ObjectDamageUpdate::Collect(NetCollectContext* context)
{
    Object* object = GetObject();
    ObjectModel* model = object->LookUpModel();
    float health = object->GetHealth();
    State state;
    state.m_health = (int)health;
    if ((float)state.m_health <= model->m_unknownA4 && health > model->m_unknownA4)
        state.m_health++;
    if ((float)state.m_health <= object->Vf77(model) && health > object->Vf77(model))
        state.m_health++;
    if (state.m_health < kMinHealth)
        state.m_health = kMinHealth;
    else if (state.m_health > kMaxHealth)
        state.m_health = kMaxHealth;
    state.m_hasHardening = object->Vf7F() > 0.0f;
    if (state.m_hasHardening)
        state.m_hardening = QuantizeFloat(object->Vf7F(), 0.0f, 1.0f, kNumHardeningBits, false);
    state.m_unknown09 = object->m_unknown339;
    state.m_isDead = object->IsDead(model);
    if (state != m_state || !m_isCollected)
    {
        m_state = state;
        m_stream.SetIdle();
        m_stream.BeginWrite(false);
        m_stream.Rewind(0);
        m_stream.Transfer(m_state.m_isDead);
        WriteHealth(m_stream, m_state.m_health);
        if (m_sendsHardening)
        {
            m_stream.Transfer(m_state.m_hasHardening);
            if (m_state.m_hasHardening)
                WriteHardening(m_stream, m_state.m_hardening);
        }
        if (m_sendsUnknown339)
            m_stream.Transfer(m_state.m_unknown09);
        m_size = m_stream.GetPosition();
        m_isCollected = true;
        m_stream.EndWrite();
        m_stream.BeginRead();
        memset(m_isSent, 0, sizeof(m_isSent));
    }
}

// FUNCTION: 009807b0 ?Read@ObjectDamageUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void ObjectDamageUpdate::Read(Netlib::Bitstream* stream, NetReadContext* context)
{
    stream->Transfer(m_state.m_isDead);
    stream->ReadBits(m_state.m_health, kNumHealthBits);
    if (m_sendsHardening)
    {
        stream->Transfer(m_state.m_hasHardening);
        if (m_state.m_hasHardening)
            stream->ReadBits(m_state.m_hardening, kNumHardeningBits);
    }
    if (m_sendsUnknown339)
        stream->Transfer(m_state.m_unknown09);
}

// FUNCTION: 00980850 ??0SimpleObjectDamageUpdate@sr@@QAE@PAVNode@@_N1@Z
SimpleObjectDamageUpdate::SimpleObjectDamageUpdate(Node* node, bool isSkippedForOwner, bool usesOwnRates)
    : NetUpdate(kSimpleObjectDamageUpdate, node, isSkippedForOwner, usesOwnRates, 0)
{
    m_unknown27A = ((Object*)node)->LookUpModel()->m_unknown8C;
}

// Writes the state into the own stream when it has changed; then all machines must get it again.
// FUNCTION: 009808e0 ?Collect@SimpleObjectDamageUpdate@sr@@UAEXPAUNetCollectContext@2@@Z
void SimpleObjectDamageUpdate::Collect(NetCollectContext* context)
{
    Object* object = GetObject();
    ObjectModel* model = object->LookUpModel();
    State state;
    state.m_isDead = object->IsDead(model);
    state.m_isDestroyed = object->Vf2F((int)model);
    if (state != m_state || !m_isCollected)
    {
        m_state = state;
        m_stream.SetIdle();
        m_stream.BeginWrite(false);
        m_stream.Rewind(0);
        m_stream.Transfer(m_state.m_isDead);
        if (!m_unknown27A)
            m_stream.Transfer(m_state.m_isDestroyed);
        m_size = m_stream.GetPosition();
        m_isCollected = true;
        m_stream.EndWrite();
        m_stream.BeginRead();
        memset(m_isSent, 0, sizeof(m_isSent));
    }
}

// FUNCTION: 00980a20 ?Read@SimpleObjectDamageUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void SimpleObjectDamageUpdate::Read(Netlib::Bitstream* stream, NetReadContext* context)
{
    stream->Transfer(m_state.m_isDead);
    if (!m_unknown27A)
        stream->Transfer(m_state.m_isDestroyed);
}

// Lets the object die or break when the other side says so.
// FUNCTION: 00980a70 ?Apply@SimpleObjectDamageUpdate@sr@@UAEXPAUNetReadContext@2@@Z
void SimpleObjectDamageUpdate::Apply(NetReadContext* context)
{
    Object* object = GetObject();
    ObjectModel* model = object->LookUpModel();
    if (m_state.m_isDead && !object->IsDead(model))
        object->Die(0);
    if (m_state.m_isDestroyed && !object->Vf2F((int)model))
        object->OnDestroyed();
}
}
