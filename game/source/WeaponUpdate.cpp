// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// WeaponUpdate.cpp - the name is ours, the exe gives only the names of the classes away.
// The updates that tell the other machines about the shots of a weapon and whether a projectile is armed. The functions are at
// 0x0093b330-0x0093ee50 in the exe. Not here, because they do not match yet: 0x0093bba0, 0x0093c0b0, 0x0093c200, 0x0093d720,
// 0x0093e370 and 0x0093ebb0.
// CHECKED ELSEWHERE: 0063c2d0 (cl knows the body of a function that it calls in the exe)
#include "WeaponUpdate.h"
#include "AdeptPlayer.h"
#include "ClassData.h"
#include "GameClient.h"
#include "GameClock.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "Magic.h"
#include "NetLock.h"
#include "NetQuantize.h"
#include "NodeHandle.h"
#include "ProjectileArmedUpdate.h"
#include "SrBiped.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrProjectile.h"
#include "SrWeapon.h"
#include "WeaponModel.h"
#include "WeaponUseMessage.h"

namespace sr
{
typedef PointerList<WeaponUseMessage>::Items Uses;

// ---- A projectile is armed ------------------------------------------------------------------------------------------------------

// FUNCTION: 0093bad0 ??0ProjectileArmedUpdate@sr@@QAE@PAVNode@@_N1@Z
ProjectileArmedUpdate::ProjectileArmedUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates)
    : NetUpdate(kProjectileArmedUpdate, object, isSkippedForOwner, usesOwnRates, 0)
{
    m_values.Clear();
}

// FUNCTION: 0093b400 ??1ProjectileArmedUpdate@sr@@UAE@XZ
// INLINE: 0093bb20 ??_GProjectileArmedUpdate@sr@@UAEPAXI@Z
ProjectileArmedUpdate::~ProjectileArmedUpdate() {}

// FUNCTION: 0093b410 ?GetName@ProjectileArmedUpdate@sr@@UBEPBDXZ
const char* ProjectileArmedUpdate::GetName() const { return "ProjectileArmedUpdate"; }

// FUNCTION: 0093b420 ?GetKind@ProjectileArmedUpdate@sr@@UBEHXZ
int ProjectileArmedUpdate::GetKind() const { return kProjectileArmedUpdate; }

// Another number of the kind; what it is for is not known.
// FUNCTION: 0093b430 ?Vf13@ProjectileArmedUpdate@sr@@UAEHXZ
int ProjectileArmedUpdate::Vf13() { return 0x15; }

// FUNCTION: 0093b440 ?GetBufferSize@ProjectileArmedUpdate@sr@@UAEIXZ
unsigned ProjectileArmedUpdate::GetBufferSize() { return 20; }

// An armed projectile will explode, that is more urgent.
// FUNCTION: 0093b450 ?UpdatePriority@ProjectileArmedUpdate@sr@@UAEXPAUNetSendContext@2@@Z
void ProjectileArmedUpdate::UpdatePriority(NetSendContext* context)
{
    if (m_priority == 0)
        return;
    if (m_values.m_isArmed)
        m_priority = s_armedPriority;
    else
        NetUpdate::UpdatePriority(context);
}

// FUNCTION: 0093bb50 ?GetProjectile@ProjectileArmedUpdate@sr@@ABEPAVProjectile@2@XZ
Projectile* ProjectileArmedUpdate::GetProjectile() const { return ((const ObjectHandle<Projectile>&)m_object).LookUp(); }

// FUNCTION: 0093c370 ?Read@ProjectileArmedUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void ProjectileArmedUpdate::Read(Netlib::Bitstream* stream, NetReadContext* context)
{
    stream->Transfer(m_values.m_isArmed);
    stream->Transfer(m_values.m_hasEnded);
    if (m_values.m_hasEnded)
    {
        stream->Transfer(m_values.m_unknown425);
        stream->ReadBits(m_values.m_material, kNumMaterialBits);
    }
}

// ---- The report of a shot -------------------------------------------------------------------------------------------------------

// FUNCTION: 0093b390 ??1WeaponUseMessage@sr@@QAE@XZ
WeaponUseMessage::~WeaponUseMessage() { m_stream.SetIdle(); }

// FUNCTION: 0093bf70 ??0WeaponUseMessage@sr@@QAE@XZ
WeaponUseMessage::WeaponUseMessage() : m_stream(300, 0x13c, 0)
{
    m_isTargetMissing = false;
    m_isWritten = false;
    m_receivers = 0;
    m_numBits = 0;
    m_time = g_gameClock->GetExactTime();
    m_stream.BeginRead();
    m_hasTargetOwner = false;
}

// Notes the machine of the player whose character was hit.
// FUNCTION: 0093c030 ?FindTargetOwner@WeaponUseMessage@sr@@QAEXXZ
void WeaponUseMessage::FindTargetOwner()
{
    m_targetOwner.Clear();
    if (!m_isTargetMissing)
    {
        Biped* target = (Biped*)m_use.m_target.Get();
        if (target && target->IsA(Biped::s_class))
        {
            srPlayer* player = target->GetPlayer().Get();
            if (player)
                m_targetOwner = player->GetConnection();
        }
    }
    m_hasTargetOwner = true;
}

// FUNCTION: 0093c740 ??0WeaponUseMessage@sr@@QAE@ABV01@@Z
WeaponUseMessage::WeaponUseMessage(const WeaponUseMessage& other) : m_stream(300, 0x13c, 0)
{
    m_isTargetMissing = other.m_isTargetMissing;
    if (other.m_isWritten)
    {
        GAME_LOG(0, "weaponencodedecode", ("copy netweapon command %d", other.m_numBits))
        m_isWritten = true;
        m_numBits = other.m_numBits;
        m_stream.BeginWrite(false);
        m_stream.Rewind(0);
        m_stream.WriteBitsFrom(other.m_stream, 0, other.m_numBits);
        m_stream.EndWrite();
        m_stream.BeginRead();
    }
    else
    {
        m_isWritten = false;
        m_numBits = 0;
        m_stream.BeginRead();
    }
    m_hasTargetOwner = other.m_hasTargetOwner;
    m_targetOwner = other.m_targetOwner;
    m_use = other.m_use;
    if (!m_hasTargetOwner)
        FindTargetOwner();
}

// ---- The shots of a weapon ------------------------------------------------------------------------------------------------------

// FUNCTION: 0093e910 ??1WeaponUpdate@sr@@UAE@XZ
// INLINE: 0093eae0 ??_GWeaponUpdate@sr@@UAEPAXI@Z
WeaponUpdate::~WeaponUpdate()
{
    PointerList<WeaponUseMessage>::Place place(&m_uses);
    while (!place.IsAtEnd())
    {
        WeaponUseMessage* message = place.Get();
        place.Next();
        delete message;
    }
    Detach();
}

// FUNCTION: 0093e9f0 ?GetName@WeaponUpdate@sr@@UBEPBDXZ
const char* WeaponUpdate::GetName() const { return "WeaponUpdate"; }

// FUNCTION: 0093ea00 ?GetKind@WeaponUpdate@sr@@UBEHXZ
int WeaponUpdate::GetKind() const { return kWeaponUpdate; }

// Another number of the kind; what it is for is not known.
// FUNCTION: 0093ea10 ?Vf13@WeaponUpdate@sr@@UAEHXZ
int WeaponUpdate::Vf13() { return 0x10; }

// The shots have streams of their own.
// FUNCTION: 0093ea20 ?GetBufferSize@WeaponUpdate@sr@@UAEIXZ
unsigned WeaponUpdate::GetBufferSize() { return 0; }

// Shots of a lost packet are not sent again.
// FUNCTION: 0093b3f0 ?OnPacketLost@WeaponUpdate@sr@@UAEXH@Z
void WeaponUpdate::OnPacketLost(int packet) {}

// FUNCTION: 0093ba80 ?GetWeapon@WeaponUpdate@sr@@ABEPAVWeapon@2@XZ
Weapon* WeaponUpdate::GetWeapon() const { return ((const ObjectHandle<Weapon>&)m_object).LookUp(); }

// The shots that are new are written once for all machines. Those that wait for more than a second are given up.
// FUNCTION: 0093db00 ?Collect@WeaponUpdate@sr@@UAEXPAUNetCollectContext@2@@Z
void WeaponUpdate::Collect(NetCollectContext* context)
{
    Netlib::LockNetwork();
    m_owner = g_gameConnection.m_hostGameClient->m_identifier;
    Netlib::UnlockNetwork();
    Weapon* weapon = ((const ObjectHandle<Weapon>&)m_object).LookUp();
    Biped* holder = weapon->GetHolder().LookUp();
    if (holder)
    {
        srPlayer* player = holder->GetPlayer().Get();
        if (player)
            m_owner = player->GetConnection();
    }
    FindReceivers();
    double now = g_gameClock->GetExactTime();
    PointerList<WeaponUseMessage>::Place place(&m_uses);
    while (!place.IsAtEnd())
    {
        WeaponUseMessage* message = place.Get();
        if (message->m_receivers == 0 || now - message->m_time > 1.0)
        {
            delete message;
            place.Erase();
        }
        else
        {
            if (!message->m_isWritten)
                WriteUse(message);
            place.Next();
        }
    }
}

// Packs a shot or a strike into the own stream of the message. The place of the hit is written relative to the object that was hit.
// FUNCTION: 0093c910 ?WriteUse@WeaponUpdate@sr@@AAEXPAVWeaponUseMessage@2@@Z
void WeaponUpdate::WriteUse(WeaponUseMessage* message)
{
    Netlib::Bitstream* stream = &message->m_stream;
    stream->SetIdle();
    stream->BeginWrite(false);
    stream->Rewind(0);
    stream->Transfer(message->m_use.m_isStrike);
    if (message->m_use.m_isStrike)
    {
        Havok::Collidable* target = message->m_use.m_target.Get();
        unsigned long number;
        // Only objects that all machines have have a number for them.
        if (target)
        {
            number = target->GetHandle() & 0xffff;
            if (!(target->GetNodeHandle().GetIndex() & 0x6000))
                number = 0;
        }
        else
            number = 0;
        stream->Transfer((unsigned short&)number);
        stream->WriteBits(L"", (unsigned long)message->m_use.m_strike, 3);
    }
    else
    {
        Havok::Collidable* target = message->m_use.m_target.Get();
        if (target)
        {
            bool hasTarget = true;
            stream->Transfer(hasTarget);
            unsigned long number = target->GetHandle() & 0xffff;
            stream->Transfer((unsigned short&)number);
            unsigned bone = message->m_use.m_bone == WeaponUse::kNoBone ? 31 : message->m_use.m_bone;
            stream->WriteBits(L"", (unsigned long)bone, 5);
            unsigned x = QuantizeFloat(message->m_use.m_place.x, -8.0f, 8.0f, 8, true);
            unsigned y = QuantizeFloat(message->m_use.m_place.y, -8.0f, 8.0f, 8, true);
            unsigned z = QuantizeFloat(message->m_use.m_place.z, -8.0f, 8.0f, 8, true);
            stream->WriteBits(L"", (unsigned long)x, 8);
            stream->WriteBits(L"", (unsigned long)y, 8);
            stream->WriteBits(L"", (unsigned long)z, 8);
            stream->WriteBits(L"", (unsigned long)message->m_use.m_material.GetUnknown(), 4);
        }
        else
        {
            bool hasTarget = false;
            stream->Transfer(hasTarget);
            if (m_sendsPlace)
            {
                unsigned x = QuantizeFloat(message->m_use.m_place.x, kWorldMin, kWorldMax, 16, true);
                unsigned y = QuantizeFloat(message->m_use.m_place.y, kWorldMin, kWorldMax, 16, true);
                unsigned z = QuantizeFloat(message->m_use.m_place.z, kWorldMin, kWorldMax, 16, true);
                stream->WriteBits(L"", (unsigned long)x, 16);
                stream->WriteBits(L"", (unsigned long)y, 16);
                stream->WriteBits(L"", (unsigned long)z, 16);
            }
        }
        stream->Transfer(message->m_use.m_isFromEye);
        if (message->m_use.m_isFromEye)
        {
            stream->Transfer(message->m_use.m_isClose);
            if (m_sendsAimAssist)
                stream->Transfer(message->m_use.m_isAimAssisted);
            stream->Transfer(message->m_use.m_start);
        }
    }
    message->m_numBits = message->m_stream.m_position;
    message->m_isWritten = true;
    GAME_LOG(0, "weaponencodedecode", ("PrepFrameEncode orignal %d", message->m_numBits))
    stream->EndWrite();
    stream->BeginRead();
}

// Reads what WriteUse has written.
// FUNCTION: 0093cd60 ?ReadUse@WeaponUpdate@sr@@AAEXPAVBitstream@Netlib@@PAVWeaponUseMessage@2@PAUNetReadContext@2@@Z
void WeaponUpdate::ReadUse(Netlib::Bitstream* stream, WeaponUseMessage* message, NetReadContext* context)
{
    unsigned long number = 0;
    stream->Transfer(message->m_use.m_isStrike);
    if (message->m_use.m_isStrike)
    {
        stream->Transfer((unsigned short&)number);
        if ((unsigned short)number == 0)
            message->m_use.m_target = 0;
        else if ((number & 0x6000) == 0x2000)
            ((NodeHandle&)message->m_use.m_target).SetFromIndex((unsigned short)number);
        unsigned long strike;
        stream->ReadBits(strike, 3);
        message->m_use.m_strike = strike;
    }
    else
    {
        message->m_use.m_hasPlace = false;
        bool hasTarget = false;
        stream->Transfer(hasTarget);
        if (hasTarget)
        {
            stream->Transfer((unsigned short&)number);
            ((NodeHandle&)message->m_use.m_target).SetFromIndex((unsigned short)number);
            Havok::Collidable* target = message->m_use.m_target.Get();
            message->m_use.m_unknown04 = target == 0;
            unsigned long bone;
            stream->ReadBits(bone, 5);
            message->m_use.m_bone = (unsigned char)(bone == 31 ? WeaponUse::kNoBone : bone);
            unsigned long x, y, z;
            stream->ReadBits(x, 8);
            stream->ReadBits(y, 8);
            stream->ReadBits(z, 8);
            message->m_use.m_place.x = DequantizeFloat(x, -8.0f, 8.0f, 8, true);
            message->m_use.m_place.y = DequantizeFloat(y, -8.0f, 8.0f, 8, true);
            message->m_use.m_place.z = DequantizeFloat(z, -8.0f, 8.0f, 8, true);
            unsigned long unknown;
            stream->ReadBits(unknown, 4);
            if (target && target->IsA(Havok::Collidable::s_class))
            {
                message->m_use.m_material = target->GetMaterial();
                if (target->IsA(Biped::s_class))
                    target->ChangeHitMaterial(message->m_use.m_material);
            }
            message->m_use.m_material.SetUnknown(unknown);
        }
        else
        {
            message->m_use.m_target = 0;
            message->m_use.m_unknown04 = false;
            if (m_sendsPlace)
            {
                unsigned long x, y, z;
                stream->ReadBits(x, 16);
                stream->ReadBits(y, 16);
                stream->ReadBits(z, 16);
                message->m_use.m_place.x = DequantizeFloat(x, kWorldMin, kWorldMax, 16, true);
                message->m_use.m_place.y = DequantizeFloat(y, kWorldMin, kWorldMax, 16, true);
                message->m_use.m_place.z = DequantizeFloat(z, kWorldMin, kWorldMax, 16, true);
            }
        }
        stream->Transfer(message->m_use.m_isFromEye);
        if (message->m_use.m_isFromEye)
        {
            stream->Transfer(message->m_use.m_isClose);
            if (m_sendsAimAssist)
                stream->Transfer(message->m_use.m_isAimAssisted);
            else
                message->m_use.m_isAimAssisted = false;
            stream->Transfer(message->m_use.m_start);
        }
        message->m_use.m_unknown03 = true;
    }
}

// Reads the shots only to come to the end of them.
// FUNCTION: 0093d100 ?Skip@WeaponUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void WeaponUpdate::Skip(Netlib::Bitstream* stream, NetReadContext* context)
{
    for (;;)
    {
        bool hasNext = false;
        stream->Transfer(hasNext);
        if (!hasNext)
            break;
        WeaponUseMessage message;
        ReadUse(stream, &message, context);
    }
}

// Whether shots wait for the machine and it had time since the last ones.
// FUNCTION: 0093d510 ?IsDue@WeaponUpdate@sr@@UAE_NPAUNetSendContext@2@H@Z
bool WeaponUpdate::IsDue(NetSendContext* context, int rates)
{
    if (context->m_time - m_sendTimes[context->m_receiver.GetValue()] - s_rates[kWeaponUpdate][rates] > -0.05)
    {
        PointerList<WeaponUseMessage>::Range range = m_uses.GetAll();
        Uses::iterator current = range.m_current;
        while (current != range.m_end)
        {
            WeaponUseMessage* message = *current++;
            if (message->m_receivers & (1 << context->m_receiver.GetValue()))
                return true;
        }
    }
    return false;
}

// FUNCTION: 0093d5a0 ?Write@WeaponUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void WeaponUpdate::Write(Netlib::Bitstream* stream, NetSendContext* context)
{
    int count = 0;
    PointerList<WeaponUseMessage>::Range range = m_uses.GetAll();
    while (!range.IsAtEnd())
    {
        WeaponUseMessage* message = range.GetNext();
        if ((message->m_receivers & (1 << context->m_receiver.GetValue())) && message->m_numBits > 0)
        {
            GAME_LOG(0, "weaponencodedecode", ("encode %d", message->m_numBits))
            bool hasNext = true;
            stream->Transfer(hasNext);
            stream->WriteBitsFrom(message->m_stream, 0, message->m_numBits);
            if (count == kMaxNumUses)
                break;
            count++;
        }
    }
    bool hasNext = false;
    stream->Transfer(hasNext);
}

// FUNCTION: 0093d840 ?GetSize@WeaponUpdate@sr@@UAEIPAUNetSendContext@2@@Z
unsigned WeaponUpdate::GetSize(NetSendContext* context)
{
    unsigned size = 0;
    int count = 0;
    PointerList<WeaponUseMessage>::Range range = m_uses.GetAll();
    Uses::iterator current = range.m_current;
    Uses::iterator end = range.m_end;
    while (current != end)
    {
        WeaponUseMessage* message = *current;
        ++current;
        if (message->m_receivers & (1 << context->m_receiver.GetValue()))
        {
            size += message->m_numBits + 1;
            if (count == kMaxNumUses)
                break;
            count++;
        }
    }
    return size + 1;
}

// The machine has got its shots; those that nobody else waits for are deleted.
// FUNCTION: 0093dcf0 ?OnSent@WeaponUpdate@sr@@UAEX_NPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void WeaponUpdate::OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context)
{
    NetUpdate::OnSent(unknown, stream, context);
    int count = 0;
    PointerList<WeaponUseMessage>::Place place(&m_uses);
    while (!place.IsAtEnd())
    {
        WeaponUseMessage* message = place.Get();
        unsigned receiver = 1 << context->m_receiver.GetValue();
        if (message->m_receivers & receiver)
        {
            message->m_receivers &= ~receiver;
            if (message->m_receivers == 0)
            {
                delete message;
                place.Erase();
                continue;
            }
            if (count == kMaxNumUses)
                return;
            count++;
        }
        place.Next();
    }
}

// The machine gets none of the shots that wait.
// FUNCTION: 0093dda0 ?ResetClient@WeaponUpdate@sr@@UAEXABVDyconetConnectionIndex@Netlib@@@Z
void WeaponUpdate::ResetClient(const Netlib::DyconetConnectionIndex& client)
{
    NetUpdate::ResetClient(client);
    PointerList<WeaponUseMessage>::Place place(&m_uses);
    while (!place.IsAtEnd())
    {
        WeaponUseMessage* message = place.Get();
        message->m_receivers &= ~(1 << client.GetValue());
        if (message->m_receivers == 0)
        {
            delete message;
            place.Erase();
        }
        else
            place.Next();
    }
}

// Deletes the messages that still wait.
// FUNCTION: 0093e3e0 ?ClearUses@WeaponUpdate@sr@@QAEXXZ
void WeaponUpdate::ClearUses()
{
    PointerList<WeaponUseMessage>::Place place(&m_uses);
    while (!place.IsAtEnd())
    {
        delete place.Get();
        place.Next();
    }
    m_uses.Clear();
}

// Hands the shots to the object manager. The server passes them on to the other machines.
// FUNCTION: 0093e4b0 ?ReadAndApply@WeaponUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void WeaponUpdate::ReadAndApply(Netlib::Bitstream* stream, NetReadContext* context)
{
    Adept::EntityManager* entities = g_entityManager;
    Weapon* weapon = ((const ObjectHandle<Weapon>&)m_object).LookUp();
    ObjectManager* objects = (ObjectManager*)g_entityManager;
    for (;;)
    {
        bool hasNext;
        stream->Transfer(hasNext);
        if (!hasNext)
            break;
        WeaponUseMessage* message = new WeaponUseMessage();
        unsigned position = stream->m_position;
        ReadUse(stream, message, context);
        unsigned end = stream->m_position;
        unsigned numBits = end - position;
        message->m_weapon = weapon;
        if (!message->m_isTargetMissing)
        {
            objects->AddWeaponUse(message);
            if (entities->m_decidesTeams)
            {
                message->m_stream.SetIdle();
                message->m_stream.BeginWrite(false);
                message->m_stream.Rewind(0);
                message->m_stream.WriteBitsFrom(*stream, position, numBits);
                message->m_numBits = numBits;
                message->m_isWritten = true;
                message->m_stream.EndWrite();
                message->m_stream.BeginRead();
                GAME_LOG(0, "weaponencodedecode", ("decode-recopy %d", numBits))
                weapon->SendUse(*message, 0);
            }
        }
        else
            delete message;
    }
}

// Without another machine there is nothing to do.
// FUNCTION: 0093ed80 ?AddUse@WeaponUpdate@sr@@QAEXABVWeaponUseMessage@2@@Z
void WeaponUpdate::AddUse(const WeaponUseMessage& message)
{
    if (m_receivers != 0)
    {
        WeaponUseMessage* copy = new WeaponUseMessage(message);
        copy->m_receivers = m_receivers;
        copy->m_time = g_gameClock->GetExactTime();
        m_uses.Add(copy);
    }
}
}

// ---- Copies of small functions --------------------------------------------------------------------------------------------------
// Of two copies with the same bytes the first is taken for the list of the updates; the calls in 0x0093ebb0 and 0x0093ed80 say so.
// INLINE: 0093b330 ?Clear@Values@ProjectileArmedUpdate@sr@@QAEXXZ
// INLINE: 0093b340 ??9Values@ProjectileArmedUpdate@sr@@QBE_NABU012@@Z
// INLINE: 0093b370 ??4Values@ProjectileArmedUpdate@sr@@QAEAAU012@U012@@Z
// INLINE: 0093b470 ??$_Destroy_range@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@YAXPAPAVWeaponUpdate@sr@@0AAV?$HeapAllocator@PAVWeaponUpdate@sr@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 0093b480 ??$_Destroy_range@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@YAXPAPAVWeaponUseMessage@sr@@0AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 0093b490 ??$_Destroy_range@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@YAXPAPAVWeaponUpdate@sr@@0AAV?$HeapAllocator@PAVWeaponUpdate@sr@@@@@Z
// INLINE: 0093b4a0 ??8?$_Vector_const_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0093b4c0 ?capacity@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBEIXZ
// INLINE: 0093b4e0 ?size@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBEIXZ
// INLINE: 0093b500 ?_Xlen@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@KAXXZ
// INLINE: 0093b560 ??0?$HeapAllocator@PAVWeaponUseMessage@sr@@@@QAE@XZ
// INLINE: 0093b570 ??$_Destroy_range@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@YAXPAPAVWeaponUseMessage@sr@@0AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@Z
// INLINE: 0093b580 ??0?$_Vector_const_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE@XZ
// INLINE: 0093b590 ??D?$_Vector_iterator@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@QBEAAPAVWeaponUpdate@sr@@XZ
// INLINE: 0093b5a0 ??E?$_Vector_const_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 0093b5b0 ??D?$_Vector_const_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBEABQAVWeaponUseMessage@sr@@XZ
// INLINE: 0093b5c0 ??0?$HeapAllocator@PAVWeaponUpdate@sr@@@@QAE@ABV0@@Z
// INLINE: 0093b5d0 ?max_size@?$vector@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@QBEIXZ
// INLINE: 0093b5e0 ?construct@?$HeapAllocator@PAVWeaponUpdate@sr@@@@QAEXPAPAVWeaponUpdate@sr@@ABQAV23@@Z
// INLINE: 0093b600 ??0?$_Vector_const_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE@PAPAVWeaponUseMessage@sr@@@Z
// INLINE: 0093b610 ??9?$_Vector_const_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0093b630 ?max_size@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBEIXZ
// INLINE: 0093b640 ??G?$_Vector_iterator@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@1@@Z
// INLINE: 0093b650 ??G?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@1@@Z
// INLINE: 0093b660 ??Y?$_Vector_const_iterator@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0093b680 ??Y?$_Vector_iterator@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0093b6a0 ??$_Iter_random@PAPAVWeaponUpdate@sr@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVWeaponUpdate@sr@@0@Z
// INLINE: 0093b6b0 ??$_Iter_random@PAPAVWeaponUseMessage@sr@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVWeaponUseMessage@sr@@0@Z
// INLINE: 0093b6c0 ??$_Ptr_cat@PAPAVWeaponUseMessage@sr@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVWeaponUseMessage@sr@@0@Z
// INLINE: 0093b6d0 ??$_Copy_opt@PAPAVWeaponUpdate@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVWeaponUpdate@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093b710 ??$_Iter_cat@PAPAVWeaponUpdate@sr@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVWeaponUpdate@sr@@@Z
// INLINE: 0093b720 ??$_Copy_opt@PAPAVWeaponUseMessage@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVWeaponUseMessage@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093b770 ??$_Fill@PAPAVWeaponUpdate@sr@@PAV12@@std@@YAXPAPAVWeaponUpdate@sr@@0ABQAV12@@Z
// INLINE: 0093b790 ??$fill@PAPAVWeaponUpdate@sr@@PAV12@@std@@YAXPAPAVWeaponUpdate@sr@@0ABQAV12@@Z
// INLINE: 0093b7b0 ??$_Move_cat@PAPAVWeaponUpdate@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVWeaponUpdate@sr@@@Z
// INLINE: 0093b7c0 ??$_Move_backward_opt@PAPAVWeaponUpdate@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVWeaponUpdate@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093b7f0 ??$_Move_backward_opt@PAPAVWeaponUseMessage@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVWeaponUseMessage@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093b820 ??$_Iter_cat@PAPAVWeaponUseMessage@sr@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVWeaponUseMessage@sr@@@Z
// INLINE: 0093b830 ?_Nextnode@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@2@PAU342@@Z
// INLINE: 0093b840 ??$_Move_cat@PAPAVWeaponUseMessage@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVWeaponUseMessage@sr@@@Z
// INLINE: 0093b850 ??$_Fill_n@PAPAVWeaponUpdate@sr@@IPAV12@@std@@YAXPAPAVWeaponUpdate@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093b880 ??$_Fill_n@PAPAVWeaponUseMessage@sr@@IPAV12@@std@@YAXPAPAVWeaponUseMessage@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093b8b0 ??$_Uninit_move@PAPAVWeaponUpdate@sr@@PAPAV12@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVWeaponUpdate@sr@@PAPAV12@00AAV?$HeapAllocator@PAVWeaponUpdate@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093b8e0 ??$_Uninit_move@PAPAVWeaponUseMessage@sr@@PAPAV12@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVWeaponUseMessage@sr@@PAPAV12@00AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093b910 ?construct@?$HeapAllocator@PAVWeaponUseMessage@sr@@@@QAEXPAPAVWeaponUseMessage@sr@@ABQAV23@@Z
// INLINE: 0093b930 ?destroy@?$HeapAllocator@PAVWeaponUseMessage@sr@@@@QAEXPAPAVWeaponUseMessage@sr@@@Z
// INLINE: 0093b940 ?SetUnknown@MaterialId@@QAEXI@Z
// INLINE: 0093b980 ?GetHitMaterial@Projectile@sr@@QBE?AUMaterialId@@XZ
// INLINE: 0093ba20 ??2WeaponUseMessage@sr@@SAPAXI@Z
// INLINE: 0093ba70 ??0Values@ProjectileArmedUpdate@sr@@QAE@XZ
// INLINE: 0093bc00 ?IsAtEnd@Range@?$PointerList@VWeaponUseMessage@sr@@@@QAE_NXZ
// INLINE: 0093bc10 ??0?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE@XZ
// INLINE: 0093bc20 ??D?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBEAAPAVWeaponUseMessage@sr@@XZ
// INLINE: 0093bc30 ??E?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 0093bc50 ?max_size@?$HeapAllocator@PAVWeaponUpdate@sr@@@@QBEIXZ
// INLINE: 0093bc60 ??0?$HeapAllocator@PAVWeaponUseMessage@sr@@@@QAE@ABV0@@Z
// INLINE: 0093bc70 ?deallocate@?$HeapAllocator@PAVWeaponUseMessage@sr@@@@QAEXPAPAVWeaponUseMessage@sr@@I@Z
// INLINE: 0093bc80 ??0?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE@PAPAVWeaponUseMessage@sr@@@Z
// INLINE: 0093bce0 ?max_size@?$HeapAllocator@PAVWeaponUseMessage@sr@@@@QBEIXZ
// INLINE: 0093bcf0 ??G?$_Vector_const_iterator@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 0093bd00 ??G?$_Vector_const_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 0093bd10 ??Y?$_Vector_const_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0093bd30 ??Y?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0093bd50 ??$unchecked_copy@PAPAVWeaponUpdate@sr@@PAPAV12@@stdext@@YAPAPAVWeaponUpdate@sr@@PAPAV12@00@Z
// INLINE: 0093bd90 ??$unchecked_copy@PAPAVWeaponUseMessage@sr@@PAPAV12@@stdext@@YAPAPAVWeaponUseMessage@sr@@PAPAV12@00@Z
// INLINE: 0093bde0 ??$_Fill@PAPAVWeaponUseMessage@sr@@PAV12@@std@@YAXPAPAVWeaponUseMessage@sr@@0ABQAV12@@Z
// INLINE: 0093be00 ??$fill@PAPAVWeaponUseMessage@sr@@PAV12@@std@@YAXPAPAVWeaponUseMessage@sr@@0ABQAV12@@Z
// INLINE: 0093be20 ??$_Copy_backward_opt@PAPAVWeaponUpdate@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVWeaponUpdate@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093be50 ??$_Copy_backward_opt@PAPAVWeaponUseMessage@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVWeaponUseMessage@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093be80 ??$_Uninit_fill_n@PAPAVWeaponUpdate@sr@@IPAV12@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@YAXPAPAVWeaponUpdate@sr@@IABQAV12@AAV?$HeapAllocator@PAVWeaponUpdate@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093beb0 ??$_Uninit_fill_n@PAPAVWeaponUseMessage@sr@@IPAV12@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@YAXPAPAVWeaponUseMessage@sr@@IABQAV12@AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093bee0 ??$_Uninit_copy@PAPAVWeaponUpdate@sr@@PAPAV12@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@YAPAPAVWeaponUpdate@sr@@PAPAV12@00AAV?$HeapAllocator@PAVWeaponUpdate@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093bf10 ??$_Uninit_copy@PAPAVWeaponUseMessage@sr@@PAPAV12@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@YAPAPAVWeaponUseMessage@sr@@PAPAV12@00AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093bf40 ??$_Uninit_copy@V?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@PAPAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@YAPAPAVWeaponUseMessage@sr@@V?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093c400 ?front@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAEAAPAVWeaponUseMessage@sr@@XZ
// INLINE: 0093c420 ?Get@Place@?$PointerList@VWeaponUpdate@sr@@@@QAEAAPAVWeaponUpdate@sr@@XZ
// INLINE: 0093c440 ?Get@Place@?$PointerList@VWeaponUseMessage@sr@@@@QAEAAPAVWeaponUseMessage@sr@@XZ
// INLINE: 0093c450 ?end@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 0093c460 ?end@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@2@XZ
// INLINE: 0093c470 ??0Range@?$PointerList@VWeaponUseMessage@sr@@@@QAE@PAV1@@Z
// INLINE: 0093c490 ?_Destroy@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@IAEXPAPAVWeaponUseMessage@sr@@0@Z
// INLINE: 0093c4a0 ??1?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE@XZ
// INLINE: 0093c4d0 ?allocate@?$HeapAllocator@PAVWeaponUseMessage@sr@@@@QAEPAPAVWeaponUseMessage@sr@@I@Z
// INLINE: 0093c520 ?_Incsize@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@IAEXI@Z
// INLINE: 0093c5b0 ??H?$_Vector_const_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 0093c5d0 ??H?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 0093c5f0 ??$_Unchecked_move_backward@PAPAVWeaponUpdate@sr@@PAPAV12@@stdext@@YAPAPAVWeaponUpdate@sr@@PAPAV12@00@Z
// INLINE: 0093c620 ??$_Unchecked_move_backward@PAPAVWeaponUseMessage@sr@@PAPAV12@@stdext@@YAPAPAVWeaponUseMessage@sr@@PAPAV12@00@Z
// INLINE: 0093c650 ??$_Fill_n@PAPAVWeaponUpdate@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVWeaponUpdate@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093c680 ??$_Fill_n@PAPAVWeaponUseMessage@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVWeaponUseMessage@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093c6b0 ??$_Unchecked_uninitialized_move@PAPAVWeaponUpdate@sr@@PAPAV12@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@stdext@@YAPAPAVWeaponUpdate@sr@@PAPAV12@00AAV?$HeapAllocator@PAVWeaponUpdate@sr@@@@@Z
// INLINE: 0093c6e0 ??$unchecked_uninitialized_copy@PAPAVWeaponUpdate@sr@@PAPAV12@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@stdext@@YAPAPAVWeaponUpdate@sr@@PAPAV12@00AAV?$HeapAllocator@PAVWeaponUpdate@sr@@@@@Z
// INLINE: 0093c710 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@PAPAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@stdext@@YAPAPAVWeaponUseMessage@sr@@V?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@Z
// INLINE: 0093d230 ?IsAtEnd@Place@?$PointerList@VWeaponUpdate@sr@@@@QAE_NXZ
// INLINE: 0093d260 ?IsAtEnd@Place@?$PointerList@VWeaponUseMessage@sr@@@@QAE_NXZ
// INLINE: 0093d270 ??1?$PointerList@VWeaponUpdate@sr@@@@QAE@XZ
// INLINE: 0093d2a0 ?erase@?$vector@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@2@V32@@Z
// INLINE: 0093d2e0 ?erase@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@2@V32@@Z
// INLINE: 0093d320 ?erase@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@2@V32@0@Z
// INLINE: 0093d370 ?_Buy@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@IAE_NI@Z
// INLINE: 0093d3c0 ?_Buynode@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@2@PAU342@0ABQAVWeaponUseMessage@sr@@@Z
// INLINE: 0093d430 ??$unchecked_uninitialized_fill_n@PAPAVWeaponUpdate@sr@@IPAV12@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@stdext@@YAXPAPAVWeaponUpdate@sr@@IABQAV12@AAV?$HeapAllocator@PAVWeaponUpdate@sr@@@@@Z
// INLINE: 0093d460 ??$unchecked_uninitialized_fill_n@PAPAVWeaponUseMessage@sr@@IPAV12@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@stdext@@YAXPAPAVWeaponUseMessage@sr@@IABQAV12@AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@Z
// INLINE: 0093d490 ??$_Unchecked_uninitialized_move@PAPAVWeaponUseMessage@sr@@PAPAV12@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@stdext@@YAPAPAVWeaponUseMessage@sr@@PAPAV12@00AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@Z
// INLINE: 0093d4c0 ??$unchecked_uninitialized_copy@PAPAVWeaponUseMessage@sr@@PAPAV12@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@stdext@@YAPAPAVWeaponUseMessage@sr@@PAPAV12@00AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@Z
// INLINE: 0093d4f0 ??$_Uninit_move@V?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@PAPAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@U_Undefined_move_tag@2@@std@@YAPAPAVWeaponUseMessage@sr@@V?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0093d8b0 ??1?$PointerList@VWeaponUseMessage@sr@@@@QAE@XZ
// INLINE: 0093d8e0 ?Erase@Place@?$PointerList@VWeaponUpdate@sr@@@@QAEXXZ
// INLINE: 0093d920 ??0?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE@XZ
// INLINE: 0093d930 ?Clear@?$PointerList@VWeaponUpdate@sr@@@@QAEXXZ
// INLINE: 0093d970 ?_Insert@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVWeaponUseMessage@sr@@@Z
// INLINE: 0093d9b0 ?Erase@Place@?$PointerList@VWeaponUseMessage@sr@@@@QAEXXZ
// INLINE: 0093d9f0 ??$unchecked_fill_n@PAPAVWeaponUpdate@sr@@IPAV12@@stdext@@YAXPAPAVWeaponUpdate@sr@@IABQAV12@@Z
// INLINE: 0093da20 ??$unchecked_fill_n@PAPAVWeaponUseMessage@sr@@IPAV12@@stdext@@YAXPAPAVWeaponUseMessage@sr@@IABQAV12@@Z
// INLINE: 0093da50 ??$_Umove@PAPAVWeaponUseMessage@sr@@@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@IAEPAPAVWeaponUseMessage@sr@@PAPAV23@00@Z
// INLINE: 0093da90 ??$_Ucopy@PAPAVWeaponUseMessage@sr@@@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@IAEPAPAVWeaponUseMessage@sr@@PAPAV23@00@Z
// INLINE: 0093dad0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@PAPAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@stdext@@YAPAPAVWeaponUseMessage@sr@@V?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@Z
// INLINE: 0093dec0 ??0?$PointerList@VWeaponUseMessage@sr@@@@QAE@XZ
// INLINE: 0093dee0 ?Clear@?$PointerList@VWeaponUseMessage@sr@@@@QAEXXZ
// INLINE: 0093df20 ?push_back@?$list@PAVWeaponUseMessage@sr@@V?$ShadowrunAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAEXABQAVWeaponUseMessage@sr@@@Z
// INLINE: 0093df60 ?_Ufill@?$vector@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@IAEPAPAVWeaponUpdate@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 0093df90 ?_Ufill@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@IAEPAPAVWeaponUseMessage@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 0093dfc0 ?_Insert_n@?$vector@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@IAEXV?$_Vector_iterator@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@2@IABQAVWeaponUpdate@sr@@@Z
// INLINE: 0093e180 ?_Insert_n@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@IAEXV?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@2@IABQAVWeaponUseMessage@sr@@@Z
// INLINE: 0093e340 ??$_Umove@V?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@IAEPAPAVWeaponUseMessage@sr@@V?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@1@0PAPAV23@@Z
// INLINE: 0093e780 ?reserve@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAEXI@Z
// INLINE: 0093e870 ?insert@?$vector@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@2@V32@ABQAVWeaponUpdate@sr@@@Z
// INLINE: 0093e8c0 ?insert@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@2@V32@ABQAVWeaponUseMessage@sr@@@Z
// INLINE: 0093ea40 ?push_back@?$vector@PAVWeaponUpdate@sr@@V?$HeapAllocator@PAVWeaponUpdate@sr@@@@@std@@QAEXABQAVWeaponUpdate@sr@@@Z
// INLINE: 0093ea90 ?push_back@?$vector@PAVWeaponUseMessage@sr@@V?$HeapAllocator@PAVWeaponUseMessage@sr@@@@@std@@QAEXABQAVWeaponUseMessage@sr@@@Z
// INLINE: 0093eb10 ?Add@?$PointerList@VWeaponUpdate@sr@@@@QAEXABQAVWeaponUpdate@sr@@@Z
// INLINE: 0093eb60 ?Add@?$PointerList@VWeaponUseMessage@sr@@@@QAEXABQAVWeaponUseMessage@sr@@@Z
// INSTANTIATE: template class PointerList<sr::WeaponUseMessage>;
// INSTANTIATE: template class PointerList<sr::WeaponUpdate>;
// INSTANTIATE: template class std::vector<sr::WeaponUseMessage*, HeapAllocator<sr::WeaponUseMessage*> >;
// INSTANTIATE: template class std::vector<sr::WeaponUpdate*, HeapAllocator<sr::WeaponUpdate*> >;
// INSTANTIATE: template class std::list<sr::WeaponUseMessage*, ShadowrunAllocator<sr::WeaponUseMessage*> >;
// INSTANTIATE: void (sr::ProjectileArmedUpdate::Values::*g_clearValues)() = &sr::ProjectileArmedUpdate::Values::Clear;
// INSTANTIATE: sr::ProjectileArmedUpdate::Values& (sr::ProjectileArmedUpdate::Values::*g_copyValues)(sr::ProjectileArmedUpdate::Values) = &sr::ProjectileArmedUpdate::Values::operator=;
// INSTANTIATE: bool (sr::ProjectileArmedUpdate::Values::*g_compareValues)(const sr::ProjectileArmedUpdate::Values&) const = &sr::ProjectileArmedUpdate::Values::operator!=;
// INSTANTIATE: void (MaterialId::*g_setUnknown)(unsigned) = &MaterialId::SetUnknown;
// INSTANTIATE: MaterialId (sr::Projectile::*g_getHitMaterial)() const = &sr::Projectile::GetHitMaterial;
// INSTANTIATE: void* (*g_newWeaponUse)(unsigned) = &sr::WeaponUseMessage::operator new;
// INSTANTIATE: sr::ProjectileArmedUpdate::Values MakeValues() { return sr::ProjectileArmedUpdate::Values(); }
