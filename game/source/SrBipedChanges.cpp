// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedChanges.cpp - the name is ours.
// The changes of the world that are about what a character has: weapons, grenades and the like, magic and tech, and the creatures and
// things that these have made. In the exe all changes stand in one file, see SrPlayerChanges.cpp.
// Not here, because they do not match yet: 0x0094a750 (BipedProjectileChange::Apply), 0x0094b700 (MinionSealChange::Apply) and
// 0x00951470 (MinionSealChange::QueueAll).
// CHECKED ELSEWHERE: 0063c2d0 (cl knows the body of a function that it calls in the exe)
#include "SrWorldChanges.h"
#include "AdeptEntityManager.h"
#include "AdeptWorld.h"
#include "AICoreObject.h"
#include "ElementalElement.h"
#include "GameLog.h"
#include "Magic.h"
#include "Minion.h"
#include "MinionModel.h"
#include "NodeHandle.h"
#include "Resurrection.h"
#include "SrBiped.h"
#include "SrEvent.h"
#include "SrObject.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrProjectile.h"
#include "SrWeapon.h"
#include "SrWorldUpdates.h"
#include "TeamId.h"
#include "Tech.h"
#include "World.h"

namespace sr
{
typedef ObjectList<Object> TrackedList;

void LogWeapon(const char* place, Biped* character, Weapon* weapon, unsigned char slot);   // 0x0088e430

static __forceinline Node* FindByIndex(ObjectHandle<Node>& handle, unsigned short index) { return ((NodeHandle&)handle).SetFromIndex(index); }

static Node* FindByIndex(unsigned short index)
{
    ObjectHandle<Node> handle;
    return ((NodeHandle&)handle).SetFromIndex(index);
}

// ---- A weapon comes to a character or leaves him --------------------------------------------------------------------------------

// Notes its ammunition, too, because the other machines may not know it.
// FUNCTION: 00947610 ??0BipedWeaponChange@sr@@QAE@PAVBiped@1@PAVWeapon@1@E@Z
BipedWeaponChange::BipedWeaponChange(Biped* character, Weapon* weapon, unsigned char slot)
{
    m_isFilled = true;
    m_weapon = weapon->GetHandleIndex();
    m_character = character->GetHandleIndex();
    m_slot = slot;
    m_isAttached = true;
    m_reserve = weapon->GetReserve();
    m_clip = weapon->GetRoundsInClip();
}

// FUNCTION: 009476a0 ??0BipedWeaponChange@sr@@QAE@PAVWeapon@1@@Z
BipedWeaponChange::BipedWeaponChange(Weapon* weapon)
{
    m_isFilled = true;
    m_weapon = weapon->GetHandleIndex();
    m_isAttached = false;
}

// Writes it into a message for another machine.
// FUNCTION: 00949ce0 ?Encode@BipedWeaponChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedWeaponChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    if (m_isAttached)
        GAME_LOG(0, "stateofworldencode", ("BipedWeaponChange - Encode: Weapon:%d Entity:%d Slot:%d", m_weapon, m_character, m_slot))
    else
        GAME_LOG(0, "stateofworldencode", ("BipedWeaponChange - Encode: Detach Weapon %d", m_weapon))
    stream->Transfer(m_isAttached);
    stream->WriteBits(L"", m_weapon, 16);
    if (m_isAttached)
    {
        stream->WriteBits(L"", m_character, 16);
        stream->WriteBits(L"", m_slot, 8);
        stream->WriteBits(L"", m_reserve, 32);
        stream->WriteBits(L"", m_clip, 32);
    }
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 00949ef0 ?Decode@BipedWeaponChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedWeaponChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_isAttached);
    stream->ReadBits(m_weapon, 16);
    if (m_isAttached)
    {
        stream->ReadBits(m_character, 16);
        stream->ReadBits(m_slot, 8);
        stream->ReadBits(m_reserve, 32);
        stream->ReadBits(m_clip, 32);
    }
    if (m_isAttached)
        GAME_LOG(0, "stateofworlddecode", ("BipedWeaponChange - Decode: Weapon:%d Entity:%d Slot:%d", m_weapon, m_character, m_slot))
    else
        GAME_LOG(0, "stateofworlddecode", ("BipedWeaponChange - Decode: Detach Weapon %d", m_weapon))
}

// A weapon that somebody carries already stays with him.
// FUNCTION: 0094db60 ?Apply@BipedWeaponChange@sr@@UAEXXZ
void BipedWeaponChange::Apply()
{
    if (m_isAttached)
        GAME_LOG_TO(0, "stateofworldapply", (source, "BipedWeaponChange - Apply: Weapon:%d Entity:%d Slot:%d", m_weapon, m_character, m_slot))
    else
        GAME_LOG_TO(0, "stateofworldapply", (source, "BipedWeaponChange - Apply: Detach Weapon %d", m_weapon))
    Weapon* weapon = (Weapon*)FindByIndex(m_weapon);
    if (!weapon)
        return;
    weapon->SetActive(false);
    weapon->EndFireEffect(true);
    if (m_isAttached)
    {
        if (!weapon->IsCarried())
        {
            Biped* character = (Biped*)FindByIndex(m_character);
            GAME_LOG_TO(0, "stateofworldapply", (source, "BIND WEAPON : %d -> %d", weapon->GetHandleIndex(), character->GetHandleIndex()))
            Ammo* ammo = weapon->GetAmmoReference().Find();
            weapon->SetRoundsInClip(m_clip, ammo);
            weapon->SetReserve(m_reserve, ammo);
            LogWeapon("BipedWeaponChange::Apply; pickup weapon", character, weapon, m_slot);
            character->AttachWeapon(weapon, m_slot);
            GAME_LOG_TO(1, "srm:pickupweapon", (source, "%S,%d,%d,%d", ((const SharedWString*)character->Vf09())->GetText(), weapon->GetKind(), m_clip, m_reserve))
        }
        else
            GAME_LOG_TO(3, "stateerror", (source, "BIND WEAPON FAILED - already picked up: %d ", weapon->GetHandleIndex()))
    }
    else
    {
        Biped* character = weapon->GetHolder().Get();
        if (character)
        {
            GAME_LOG_TO(0, "stateofworldapply", (source, "UNBIND WEAPON : %d -> %d", weapon->GetHandleIndex(), character->GetHandleIndex()))
            character->SelectPreviousWeapon(false);
            BipedModel* model = character->GetBipedModelReference().GetByCall();
            character->DetachWeapon(model, weapon);
        }
        else
        {
            GAME_LOG_TO(0, "stateofworldapply", (source, "UNBIND WEAPON : %d -> ---", weapon->GetHandleIndex()))
            weapon->SetHolder(0);
        }
    }
}

// Adds a change for each weapon that a character carries.
// FUNCTION: 00950350 ?QueueAll@BipedWeaponChange@sr@@SAXPAULockedUpdates@2@@Z
void BipedWeaponChange::QueueAll(LockedUpdates* changes)
{
    TrackedList::Iterator it(GetObjectManager()->GetTrackedObjects());
    for (Biped* character = (Biped*)it.Get(); character; character = (Biped*)it.Get())
    {
        ++it;
        if (character->IsA(Biped::s_class))
        {
            for (unsigned char slot = 0; slot < 4; slot++)
            {
                Weapon* weapon = character->GetWeaponSlot(slot)->LookUp();
                if (weapon)
                    changes->Add(new BipedWeaponChange(character, weapon, slot));
            }
        }
    }
}

// ---- A grenade or the like comes to a character or leaves him -------------------------------------------------------------------

// FUNCTION: 0094e0e0 ??0BipedProjectileChange@sr@@QAE@PAVBiped@1@PAVProjectile@1@HE_N@Z
BipedProjectileChange::BipedProjectileChange(Biped* character, Projectile* projectile, int group, unsigned char slot, bool isPurchased)
{
    m_isFilled = true;
    m_projectile = projectile->GetHandleIndex();
    m_character = character->GetHandleIndex();
    m_group = group;
    m_slot = slot;
    m_isAttached = true;
    m_angles = Angles::None();
    m_position = Vec3::Origin();
    m_isPurchased = isPurchased;
}

// FUNCTION: 009476d0 ??0BipedProjectileChange@sr@@QAE@PAVProjectile@1@_NUAngles@@UVec3@@@Z
BipedProjectileChange::BipedProjectileChange(Projectile* projectile, bool isThrown, Angles angles, Vec3 position)
{
    m_isFilled = true;
    m_projectile = projectile->GetHandleIndex();
    m_isAttached = false;
    m_isThrown = isThrown;
    m_angles = angles;
    m_position = position;
}

// Writes it into a message for another machine.
// FUNCTION: 0094a0d0 ?Encode@BipedProjectileChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedProjectileChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    Angles& angles = m_angles;
    Vec3& position = m_position;
    if (m_isAttached)
        GAME_LOG(0, "stateofworldencode", ("BipedProjectileChange - Encode: Projectile:%d Entity:%d Type:%d Slot:%d Purchased:%d",
            m_projectile, m_character, m_group, m_slot, m_isPurchased))
    else
        GAME_LOG_TO(0, "stateofworldencode", (source, "BipedProjectileChange - Encode: Detach Projectile %d throw: %d orientation %f %f position %f %f %f",
            m_projectile, m_isThrown, angles.yaw * 57.295780181884766, angles.pitch * 57.295780181884766, position.x, position.y, position.z))
    stream->Transfer(m_isAttached);
    stream->WriteBits(L"", m_projectile, 16);
    if (m_isAttached)
    {
        stream->WriteBits(L"", m_character, 16);
        stream->WriteThrowable(L"projectileType", m_group);
        stream->WriteBits(L"", m_slot, 8);
        stream->Transfer(m_isPurchased);
    }
    else
    {
        stream->Transfer(m_isThrown);
        stream->Transfer(angles.yaw);
        stream->Transfer(angles.pitch);
        stream->Transfer(position.x);
        stream->Transfer(position.y);
        stream->Transfer(position.z);
    }
}

// The first text says "Encode" in the exe, too.
// FUNCTION: 0094a430 ?Decode@BipedProjectileChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedProjectileChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    Angles& angles = m_angles;
    stream->Transfer(m_isAttached);
    stream->ReadBits(m_projectile, 16);
    Vec3& position = m_position;
    if (m_isAttached)
    {
        stream->ReadBits(m_character, 16);
        stream->ReadThrowable(L"projectileType", (unsigned&)m_group);
        stream->ReadBits(m_slot, 8);
        stream->Transfer(m_isPurchased);
    }
    else
    {
        stream->Transfer(m_isThrown);
        stream->Transfer(angles.yaw);
        stream->Transfer(angles.pitch);
        stream->Transfer(position.x);
        stream->Transfer(position.y);
        stream->Transfer(position.z);
        angles.roll = 0.0f;
    }
    if (m_isAttached)
        GAME_LOG(0, "stateofworlddecode", ("BipedProjectileChange - Encode: Projectile:%d Entity:%d Type:%d Slot:%d Purchased:%d",
            m_projectile, m_character, m_group, m_slot, m_isPurchased))
    else
        GAME_LOG_TO(0, "stateofworlddecode", (source, "BipedProjectileChange - Decode: Detach Projectile %d throw: %d orientation %f %f position %f %f %f",
            m_projectile, m_isThrown, angles.yaw * 57.295780181884766, angles.pitch * 57.295780181884766, position.x, position.y, position.z))
}

// Adds a change for each grenade or the like that a character carries.
// FUNCTION: 00950500 ?QueueAll@BipedProjectileChange@sr@@SAXPAULockedUpdates@2@@Z
void BipedProjectileChange::QueueAll(LockedUpdates* changes)
{
    TrackedList::Iterator it(GetObjectManager()->GetTrackedObjects());
    for (Biped* character = (Biped*)it.Get(); character; character = (Biped*)it.Get())
    {
        ++it;
        if (character->IsA(Biped::s_class))
        {
            int numGroups = character->GetNumThrowGroups();
            for (int group = 0; group < numGroups; group++)
            {
                unsigned char count = character->GetNumThrowables(group);
                for (unsigned char i = 0; i < count; i++)
                {
                    Projectile* projectile = (Projectile*)character->GetThrowable(group, i);
                    if (projectile)
                        changes->Add(new BipedProjectileChange(character, projectile, group, i, false));
                }
            }
        }
    }
}

// ---- A character gets or loses a magic or tech ----------------------------------------------------------------------------------

// FUNCTION: 00947750 ??0BipedInventoryChange@sr@@QAE@PAVBiped@1@I_NH@Z
BipedInventoryChange::BipedInventoryChange(Biped* character, unsigned item, bool isAdded, int slot)
{
    m_isFilled = true;
    m_character = character->GetHandleIndex();
    m_transaction = !isAdded;
    if (item <= kLastMagic)
    {
        m_kind = kMagic;
        m_magic = item;
    }
    else
    {
        m_kind = kTech;
        m_tech = item;
    }
    m_slot = slot;
}

// Writes it into a message for another machine.
// FUNCTION: 009477c0 ?Encode@BipedInventoryChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedInventoryChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("BipedInventoryChange - Encode: entity:%d: transaction:%s inventory:%s :%d mapping:%d", m_character,
        m_transaction == kAdd ? L"add" : L"remove", m_kind == kTech ? L"tech" : L"magic", m_kind == kTech ? m_tech : m_magic, m_slot))
    stream->WriteBits(L"", m_character, 16);
    stream->WriteNumber(L"", m_transaction);
    stream->WriteNumber(L"", m_kind);
    if (m_kind == kTech)
        stream->WriteItem(L"tech", m_tech);
    else
        stream->WriteItem(L"magic", m_magic);
    stream->WriteNumber(L"", m_slot);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 00947940 ?Decode@BipedInventoryChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedInventoryChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->ReadBits(m_character, 16);
    stream->ReadNumber(L"", m_transaction);
    stream->ReadNumber(L"", m_kind);
    if (m_kind == kTech)
        stream->ReadItem(L"tech", m_tech);
    else
        stream->ReadItem(L"magic", m_magic);
    stream->ReadNumber(L"", m_slot);
    GAME_LOG(0, "stateofworlddecode", ("BipedInventoryChange - Decode: entity:%d: transaction:%s inventory:%s :%d mapping:%d", m_character,
        m_transaction == kAdd ? L"add" : L"remove", m_kind == kTech ? L"tech" : L"magic", m_kind == kTech ? m_tech : m_magic, m_slot))
}

// Something new also goes into the quick slot of the player, when the message names one.
// FUNCTION: 0094ac40 ?Apply@BipedInventoryChange@sr@@UAEXXZ
void BipedInventoryChange::Apply()
{
    GAME_LOG(0, "stateofworldapply", ("BipedInventoryChange - Apply: entity:%d: transaction:%s inventory:%s :%d mapping:%d", m_character,
        m_transaction == kAdd ? L"add" : L"remove", m_kind == kTech ? L"tech" : L"magic", m_kind == kTech ? m_tech : m_magic, m_slot))
    Biped* character = (Biped*)FindByIndex(m_character);
    BipedModel* model = character->GetBipedModelReference().Get();
    srPlayer* player = character->GetPlayer().LookUp();
    if (m_kind == kTech)
    {
        if (m_transaction == kAdd)
        {
            character->AddTech(m_tech);
            if (player && m_slot != -1 && m_slot != 3)
                player->SetQuickSlot(m_slot, m_tech, -1, -1);
        }
        else if (m_transaction == kRemove)
            character->LoseTech(model, m_tech);
    }
    else if (m_kind == kMagic)
    {
        if (m_transaction == kAdd)
        {
            character->AddMagic(m_magic);
            if (player && m_slot != -1 && m_slot != 3)
                player->SetQuickSlot(m_slot, -1, m_magic, -1);
        }
        else if (m_transaction == kRemove)
            character->LoseMagic(model, m_magic);
    }
}

// Adds a change for each magic and tech of each character, with its quick slot.
// FUNCTION: 009506d0 ?QueueAll@BipedInventoryChange@sr@@SAXPAULockedUpdates@2@@Z
void BipedInventoryChange::QueueAll(LockedUpdates* changes)
{
    TrackedList::Iterator it(GetObjectManager()->GetTrackedObjects());
    for (Biped* character = (Biped*)it.Get(); character; character = (Biped*)it.Get())
    {
        ++it;
        if (character->IsA(Biped::s_class))
        {
            for (int i = 0; i < PlayerAddedChange::kNumTechs; i++)
            {
                int tech = i + kFirstTech;
                if (character->HasTech(tech))
                {
                    int slot = character->GetQuickSlotOfTech(tech);
                    changes->Add(new BipedInventoryChange(character, tech, true, slot));
                }
            }
            for (int magic = 0; magic < PlayerAddedChange::kNumMagics; magic++)
            {
                if (character->HasMagic(magic))
                {
                    int slot = character->GetQuickSlotOfMagic(magic);
                    changes->Add(new BipedInventoryChange(character, magic, true, slot));
                }
            }
        }
    }
}

// ---- A creature or thing that belongs to a magic or tech ------------------------------------------------------------------------

// FUNCTION: 00947ac0 ??0BipedSlaveChange@sr@@QAE@PAVBiped@1@IPAVObject@1@_N@Z
BipedSlaveChange::BipedSlaveChange(Biped* character, unsigned item, Object* slave, bool isAdded)
{
    m_isFilled = true;
    m_character = character->GetHandleIndex();
    m_transaction = !isAdded;
    m_slave = slave->GetHandleIndex();
    if (item <= kLastMagic)
    {
        m_kind = kMagic;
        m_magic = item;
    }
    else
    {
        m_kind = kTech;
        m_tech = item;
    }
}

// Writes it into a message for another machine.
// FUNCTION: 00947b20 ?Encode@BipedSlaveChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedSlaveChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("BipedSlaveChange - Encode: entity:%d: slave:%d transaction:%s inventory:%s :%d", m_character, m_slave,
        m_transaction == kAdd ? L"add" : L"remove", m_kind == kTech ? L"tech" : L"magic", m_kind == kTech ? m_tech : m_magic))
    stream->WriteBits(L"", m_character, 16);
    stream->WriteBits(L"", m_slave, 16);
    stream->WriteNumber(L"", m_transaction);
    stream->WriteNumber(L"", m_kind);
    if (m_kind == kTech)
        stream->WriteItem(L"tech", m_tech);
    else
        stream->WriteItem(L"magic", m_magic);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 00947ca0 ?Decode@BipedSlaveChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedSlaveChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->ReadBits(m_character, 16);
    stream->ReadBits(m_slave, 16);
    stream->ReadNumber(L"", m_transaction);
    stream->ReadNumber(L"", m_kind);
    if (m_kind == kTech)
        stream->ReadItem(L"tech", m_tech);
    else
        stream->ReadItem(L"magic", m_magic);
    GAME_LOG(0, "stateofworlddecode", ("BipedSlaveChange - Decode: entity:%d: slave:%d transaction:%s inventory:%s :%d", m_character, m_slave,
        m_transaction == kAdd ? L"add" : L"remove", m_kind == kTech ? L"tech" : L"magic", m_kind == kTech ? m_tech : m_magic))
}

// Gives the object to the magic or tech of the character, or takes it away from it.
// FUNCTION: 00947e20 ?Apply@BipedSlaveChange@sr@@UAEXXZ
void BipedSlaveChange::Apply()
{
    GAME_LOG_TO(0, "stateofworldapply", (source, "BipedSlaveChange - Apply: entity:%d: slave:%d transaction:%s inventory:%s :%d", m_character, m_slave,
        m_transaction == kAdd ? L"add" : L"remove", m_kind == kTech ? L"tech" : L"magic", m_kind == kTech ? m_tech : m_magic))
    Biped* character = (Biped*)FindByIndex(m_character);
    if (!character)
    {
        GAME_LOG_TO(3, "stateerror", (source, "BipedSlaveChange - Apply ERROR: m_entityID:%d MISSING", m_character))
        return;
    }
    Object* slave = (Object*)FindByIndex(m_slave);
    if (!slave)
    {
        GAME_LOG_TO(3, "stateerror", (source, "BipedSlaveChange - Apply ERROR: m_slaveEntityID:%d MISSING", m_slave))
        return;
    }
    if (m_kind == kTech)
    {
        Tech* tech = character->GetTech(m_tech);
        if (m_transaction == kAdd)
            tech->AddObject(slave);
        else if (m_transaction == kRemove)
            tech->ForgetObject(slave);
    }
    else if (m_kind == kMagic)
    {
        Magic* magic = character->GetMagic(m_magic);
        if (m_transaction == kAdd)
            magic->AddObject(slave);
        else if (m_transaction == kRemove)
            magic->ForgetObject(slave);
    }
}

// Adds a change for each object that belongs to a magic or tech of a character.
// FUNCTION: 009509a0 ?QueueAll@BipedSlaveChange@sr@@SAXPAULockedUpdates@2@@Z
void BipedSlaveChange::QueueAll(LockedUpdates* changes)
{
    TrackedList::Iterator it(GetObjectManager()->GetTrackedObjects());
    for (Biped* character = (Biped*)it.Get(); character; character = (Biped*)it.Get())
    {
        ++it;
        if (character->IsA(Biped::s_class))
        {
            for (int number = kFirstTech; number < kFirstTech + PlayerAddedChange::kNumTechs; number++)
            {
                if (character->HasTech(number))
                {
                    Tech* tech = character->GetTech(number);
                    ObjectList<Object> slaves;
                    tech->CollectObjects(&slaves);
                    TrackedList::Iterator each(slaves);
                    for (Object* slave = each.Get(); slave; slave = each.Get())
                    {
                        ++each;
                        changes->Add(new BipedSlaveChange(character, number, slave, true));
                    }
                }
            }
            for (int number = 0; number < PlayerAddedChange::kNumMagics; number++)
            {
                if (character->HasMagic(number))
                {
                    Magic* magic = character->GetMagic(number);
                    ObjectList<Object> slaves;
                    magic->CollectObjects(&slaves);
                    TrackedList::Iterator each(slaves);
                    for (Object* slave = each.Get(); slave; slave = each.Get())
                    {
                        ++each;
                        changes->Add(new BipedSlaveChange(character, number, slave, true));
                    }
                }
            }
        }
    }
}

// ---- Characters come back to life -----------------------------------------------------------------------------------------------

// Takes the list away from the caller.
// FUNCTION: 0094aea0 ??0BipedResurrectionChange@sr@@QAE@PAVBiped@1@AAV?$Array@G@@HH@Z
BipedResurrectionChange::BipedResurrectionChange(Biped* caster, Array<unsigned short>& characters, int hold, int cost)
{
    m_isFilled = true;
    m_caster = caster->GetHandleIndex();
    m_characters.TakeFrom(characters);
    m_hold = hold;
    m_cost = cost;
}

// Writes it into a message for another machine.
// FUNCTION: 009482b0 ?Encode@BipedResurrectionChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedResurrectionChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    int count = m_characters.GetSize();
    GAME_LOG_TO(0, "stateofworldencode", (source, "BipedResurrectionChange - Encode: Entity:%d, Resd %d: Investment ID %d", m_caster, count, m_hold))
    stream->WriteBits(L"", m_caster, 16);
    stream->WriteBits(L"", m_hold, 32);
    stream->WriteBits(L"", m_cost, 32);
    stream->WriteBits(L"", (long)count, 32);
    for (int i = 0; i < count; i++)
    {
        GAME_LOG(0, "stateofworldencode", ("BipedResurrectionChange - Encode: ResdID %d", m_characters[i]))
        stream->WriteBits(L"", m_characters[i], 16);
    }
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094afd0 ?Decode@BipedResurrectionChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedResurrectionChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->ReadBits(m_caster, 16);
    stream->ReadBits(m_hold, 32);
    stream->ReadBits(m_cost, 32);
    long count;
    stream->ReadBits(count, 32);
    m_characters.Resize(count);
    for (int i = 0; i < count; i++)
    {
        unsigned short character = 0;
        stream->ReadBits(character, 16);
        m_characters[i] = character;
        GAME_LOG_TO(0, "stateofworlddecode", (source, "BipedResurrectionChange - Decode: ResdID %d", m_characters[i]))
    }
    GAME_LOG_TO(0, "stateofworlddecode", (source, "BipedResurrectionChange - Decode: Entity:%d, Resd %d: Investment ID %d", m_caster, count, m_hold))
}

// Lets the magic of the caster bring the characters back to life.
// FUNCTION: 009484a0 ?Apply@BipedResurrectionChange@sr@@UAEXXZ
void BipedResurrectionChange::Apply()
{
    GAME_LOG_TO(0, "stateofworldapply", (source, "BipedResurrectionChange - Apply: Entity:%d Resd:%d: Investment ID %d", m_caster, m_characters.GetSize(), m_hold))
    int count = m_characters.GetSize();
    for (int i = 0; i < count; i++)
        GAME_LOG_TO(0, "stateofworldapply", (source, "BipedResurrectionChange - Apply: ResdID %d", m_characters[i]))
    Biped* caster = (Biped*)FindByIndex(m_caster);
    ((Resurrection*)caster->GetMagic(Equipment::kResurrectionMagic))->FinishRevive(m_characters, m_hold, m_cost);
}

// One change for all whom the character has brought back with the same cast.
// ORIGINAL BUG: the characters after the last change of the number are never sent, and the cost is that of the next cast.
// FUNCTION: 00950d90 ?QueueAll@BipedResurrectionChange@sr@@SAXPAULockedUpdates@2@@Z
void BipedResurrectionChange::QueueAll(LockedUpdates* changes)
{
    TrackedList::Iterator it(GetObjectManager()->GetTrackedObjects());
    for (Biped* character = (Biped*)it.Get(); character; character = (Biped*)it.Get())
    {
        ++it;
        if (character->IsA(Biped::s_class) && character->HasMagic(Equipment::kResurrectionMagic))
        {
            Resurrection* magic = (Resurrection*)character->GetMagic(Equipment::kResurrectionMagic);
            if (magic)
            {
                Resurrection::BondList bonds;
                magic->CopyBonds(&bonds);
                Resurrection::BondList::iterator i = bonds.begin();
                int hold = -1;
                Array<unsigned short> characters;
                for (; i != bonds.end(); ++i)
                {
                    Resurrection::Bond* bond = *i;
                    int cost = bond->m_cost;
                    if (bond->m_hold != hold && hold != -1)
                    {
                        changes->Add(new BipedResurrectionChange(character, characters, hold, cost));
                        characters.Resize(0);
                    }
                    hold = bond->m_hold;
                    Biped* other = bond->m_biped.LookUp();
                    if (other)
                    {
                        unsigned short index = other->GetHandleIndex();
                        int last = characters.GetSize();
                        characters.Resize(last + 1);
                        characters[last] = index;
                    }
                }
            }
        }
    }
}

// ---- A character lies on the ground and dies, or stops doing so -----------------------------------------------------------------

// FUNCTION: 00948650 ??0BipedBleedOutChange@sr@@QAE@PAVBiped@1@_N1UResourceId@@2H@Z
BipedBleedOutChange::BipedBleedOutChange(Biped* character, bool isBleeding, bool isOwnerDead, ResourceId effect1, ResourceId effect2, int reason)
{
    m_isFilled = true;
    m_character = character->GetHandleIndex();
    m_effect1 = effect1;
    m_effect2 = effect2;
    m_isBleeding = isBleeding;
    m_isOwnerDead = isOwnerDead;
    m_reason = reason;
}

// ORIGINAL BUG: the numbers of the files have two parts, but the text takes one number for each.
// FUNCTION: 0094e1d0 ?Encode@BipedBleedOutChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedBleedOutChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG_TO(0, "stateofworldencode", (source, "BipedBleedOutChange - Encode: Entity:%d, bleed %d %d: Res Resource ID %d PipOut Resource ID %d",
        m_character, m_isBleeding, m_isOwnerDead, m_effect1, m_effect2))
    stream->Transfer(m_character);
    stream->Transfer(m_isBleeding);
    stream->Transfer(m_isOwnerDead);
    if (m_isBleeding)
    {
        stream->Transfer(m_effect1);
        stream->Transfer(m_effect2);
        stream->WriteBits(L"", m_reason, 3);
    }
}

// The text says "Encode" in the exe, too.
// FUNCTION: 0094e350 ?Decode@BipedBleedOutChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void BipedBleedOutChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_character);
    stream->Transfer(m_isBleeding);
    stream->Transfer(m_isOwnerDead);
    if (m_isBleeding)
    {
        stream->Transfer(m_effect1);
        stream->Transfer(m_effect2);
        stream->ReadBits(m_reason, 3);
    }
    GAME_LOG_TO(0, "stateofworlddecode", (source, "BipedBleedOutChange - Encode: Entity:%d, bleed %d %d: Res Resource ID %d PipOut Resource ID %d",
        m_character, m_isBleeding, m_isOwnerDead, m_effect1, m_effect2))
}

// Starts or ends the effect of a character that is dying.
// FUNCTION: 009486c0 ?Apply@BipedBleedOutChange@sr@@UAEXXZ
void BipedBleedOutChange::Apply()
{
    GAME_LOG_TO(0, "stateofworldapply", (source, "BipedBleedOutChange - Encode: Entity:%d, bleed %d, %d: Res Resource ID %d PipOut Resource ID %d",
        m_character, m_isBleeding, m_isOwnerDead, m_effect1, m_effect2))
    Biped* character = (Biped*)FindByIndex(m_character);
    if (m_isBleeding)
    {
        character->SetLastingEffect(m_effect1, m_effect2, m_reason);
        character->SetUnknown924(m_isOwnerDead);
    }
    else
        character->StopLastingEffect();
}

// Adds a change for each character that is dying.
// FUNCTION: 00951140 ?QueueAll@BipedBleedOutChange@sr@@SAXPAULockedUpdates@2@@Z
void BipedBleedOutChange::QueueAll(LockedUpdates* changes)
{
    TrackedList::Iterator it(GetObjectManager()->GetTrackedObjects());
    for (Biped* character = (Biped*)it.Get(); character; character = (Biped*)it.Get())
    {
        ++it;
        if (character->IsA(Biped::s_class) && character->HasLastingEffect())
        {
            ResourceId phenomena = character->GetLastingPhenomenaModel();
            int reason = character->GetLastingEffectNumber();
            BipedBleedOutChange* change = new BipedBleedOutChange(character, true, character->GetUnknown924Reference(), g_noResource, phenomena, reason);
            changes->Add(change);
        }
    }
}

// ---- The ammunition of a weapon changes -----------------------------------------------------------------------------------------

// FUNCTION: 00948910 ??0WeaponAmmoChange@sr@@QAE@PBVWeapon@1@0H@Z
WeaponAmmoChange::WeaponAmmoChange(const Weapon* source, const Weapon* destination, int rounds)
{
    m_isFilled = true;
    m_isTransfer = true;
    if (source)
    {
        m_hasSource = true;
        m_source = source->GetHandleIndex();
    }
    else
        m_hasSource = false;
    m_destination = destination->GetHandleIndex();
    m_rounds = rounds;
}

// FUNCTION: 00948960 ??0WeaponAmmoChange@sr@@QAE@PBVWeapon@1@HH@Z
WeaponAmmoChange::WeaponAmmoChange(const Weapon* weapon, int reserve, int clip)
{
    m_isFilled = true;
    m_isTransfer = false;
    m_destination = weapon->GetHandleIndex();
    m_reserve = reserve;
    m_clip = clip;
}

// Writes it into a message for another machine.
// FUNCTION: 0094b2a0 ?Encode@WeaponAmmoChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void WeaponAmmoChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    if (m_isTransfer)
        GAME_LOG(0, "stateofworldencode", ("WeaponAmmoChange - Encode: Source Weapon:%d Destination Weapon:%d Rounds:%d",
            m_hasSource ? m_source : -1, m_destination, m_rounds))
    else
        GAME_LOG(0, "stateofworldencode", ("WeaponAmmoChange - Encode: Weapon:%d Total Rounds:%d Loaded Rounds:%d", m_destination, m_reserve, m_clip))
    stream->Transfer(m_isTransfer);
    stream->WriteBits(L"", m_destination, 16);
    if (m_isTransfer)
    {
        stream->Transfer(m_hasSource);
        if (m_hasSource)
            stream->WriteBits(L"", m_source, 16);
        stream->WriteBits(L"", m_rounds, 32);
    }
    else
    {
        stream->WriteBits(L"", m_reserve, 32);
        stream->WriteBits(L"", m_clip, 32);
    }
}

// These lines and those of Apply have the category of Encode in the exe, too.
// FUNCTION: 0094b4e0 ?Decode@WeaponAmmoChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void WeaponAmmoChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_isTransfer);
    stream->ReadBits(m_destination, 16);
    if (m_isTransfer)
    {
        stream->Transfer(m_hasSource);
        if (m_hasSource)
            stream->ReadBits(m_source, 16);
        stream->ReadBits(m_rounds, 32);
    }
    else
    {
        stream->ReadBits(m_reserve, 32);
        stream->ReadBits(m_clip, 32);
    }
    if (m_isTransfer)
        GAME_LOG(0, "stateofworldencode", ("WeaponAmmoChange - Decode: Source Weapon:%d Destination Weapon:%d Rounds:%d",
            m_hasSource ? m_source : -1, m_destination, m_rounds))
    else
        GAME_LOG(0, "stateofworldencode", ("WeaponAmmoChange - Decode: Weapon:%d Total Rounds:%d Loaded Rounds:%d", m_destination, m_reserve, m_clip))
}

// Rounds that come from another weapon are taken from its reserve; on the server that weapon goes away when nothing is left in it.
// FUNCTION: 0094e6e0 ?Apply@WeaponAmmoChange@sr@@UAEXXZ
void WeaponAmmoChange::Apply()
{
    if (m_isTransfer)
        GAME_LOG(0, "stateofworldencode", ("WeaponAmmoChange - Apply: Source Weapon:%d Destination Weapon:%d Rounds:%d",
            m_hasSource ? m_source : -1, m_destination, m_rounds))
    else
        GAME_LOG(0, "stateofworldencode", ("WeaponAmmoChange - Apply: Weapon:%d Total Rounds:%d Loaded Rounds:%d", m_destination, m_reserve, m_clip))
    ObjectHandle<Node> handle;
    Weapon* weapon = (Weapon*)FindByIndex(handle, m_destination);
    if (!weapon)
        return;
    if (m_isTransfer)
    {
        int rounds = m_rounds;
        if (m_hasSource)
        {
            Weapon* other = (Weapon*)FindByIndex(handle, m_source);
            if (other)
            {
                int reserve = other->GetReserve();
                if (reserve < m_rounds)
                    rounds = reserve;
                Ammo* ammo = other->GetAmmoReference().Find();
                other->SetReserve(reserve - rounds, ammo);
                if (GetObjectManager()->DecidesTeams() && !other->IsAmmoFull(ammo))
                    other->Condemn();
            }
        }
        weapon->AddAmmo(rounds, m_hasSource);
    }
    else
    {
        Ammo* ammo = weapon->GetAmmoReference().Find();
        weapon->SetRoundsInClip(m_clip, ammo);
        weapon->SetReserve(m_reserve, ammo);
    }
}

// Adds a change with the ammunition of each weapon.
// FUNCTION: 009512f0 ?QueueAll@WeaponAmmoChange@sr@@SAXPAULockedUpdates@2@@Z
void WeaponAmmoChange::QueueAll(LockedUpdates* changes)
{
    TrackedList::Iterator it(GetObjectManager()->GetTrackedObjects());
    for (Weapon* weapon = (Weapon*)it.Get(); weapon; weapon = (Weapon*)it.Get())
    {
        ++it;
        if (weapon->IsA(Weapon::s_class))
            changes->Add(new WeaponAmmoChange(weapon, weapon->GetReserve(), weapon->GetRoundsInClip()));
    }
}

// ---- A minion gets its seal -----------------------------------------------------------------------------------------------------

// FUNCTION: 00948a20 ??0MinionSealChange@sr@@QAE@PAVBiped@1@0PAVEntity@Adept@@ABUVec3@@@Z
MinionSealChange::MinionSealChange(Biped* magician, Biped* minion, Adept::Entity* target, const Vec3& place)
{
    m_magician = magician->GetHandleIndex();
    m_minion = minion->GetHandleIndex();
    if (target)
        m_target = target->GetHandleIndex();
    else
        m_target = 0;
    m_place = place;
    m_isFilled = true;
}

// Writes it into a message for another machine.
// FUNCTION: 0094e960 ?Encode@MinionSealChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void MinionSealChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("MinionSealChange Encode: %d:%d,%d", m_magician, m_minion, m_target))
    stream->Transfer(m_magician);
    stream->Transfer(m_minion);
    stream->Transfer(m_target);
    stream->Transfer(m_place);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094eab0 ?Decode@MinionSealChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void MinionSealChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_magician);
    stream->Transfer(m_minion);
    stream->Transfer(m_target);
    Vec3 place(0.0f, 0.0f, 0.0f);
    stream->Transfer(place);
    m_place = place;
    GAME_LOG(0, "stateofworlddecode", ("MinionSealChange Decode: %d:%d,%d", m_magician, m_minion, m_target))
}

// FUNCTION: 00946c30 ??0MinionDamageAppliedCallback@sr@@QAE@PBVBiped@1@@Z
MinionDamageAppliedCallback::MinionDamageAppliedCallback(const Biped* minion) { m_minion = minion; }

} // namespace sr

// ---- Copies of small functions --------------------------------------------------------------------------------------------------
// INLINE: 00946bf0 ?GetLastingEffectNumber@Object@sr@@QBEIXZ
// INLINE: 00946c60 ??$WriteNumber@H@Bitstream@Netlib@@QAEXPB_WH@Z
// INLINE: 00946c80 ??$ReadNumber@H@Bitstream@Netlib@@QAEXPB_WAAH@Z
// INLINE: 00948ac0 ??$Transfer@UUserName@Netlib@@@Bitstream@Netlib@@QAEXPB_WAAUUserName@1@@Z
// INLINE: 00948ae0 ??$Transfer@ULocalUserIndex@Netlib@@@Bitstream@Netlib@@QAEXPB_WAAULocalUserIndex@1@@Z
// INLINE: 00948b00 ??$Transfer@VDyconetConnectionIdentifier@Netlib@@@Bitstream@Netlib@@QAEXPB_WAAVDyconetConnectionIdentifier@1@@Z
// INLINE: 00948b80 ??$Transfer@UQuaternion@@@Bitstream@Netlib@@QAEXAAUQuaternion@@@Z
// INLINE: 0094b980 ??$Transfer@UQuaternion@@@Bitstream@Netlib@@QAEXPB_WAAUQuaternion@@@Z
// INSTANTIATE: template void Netlib::Bitstream::Transfer<Netlib::UserName>(const wchar_t*, Netlib::UserName&);
// INSTANTIATE: template void Netlib::Bitstream::Transfer<Netlib::LocalUserIndex>(const wchar_t*, Netlib::LocalUserIndex&);
// INSTANTIATE: template void Netlib::Bitstream::Transfer<Netlib::DyconetConnectionIdentifier>(const wchar_t*, Netlib::DyconetConnectionIdentifier&);
// INSTANTIATE: template void Netlib::Bitstream::Transfer<Quaternion>(Quaternion&);
// INSTANTIATE: template void Netlib::Bitstream::Transfer<Quaternion>(const wchar_t*, Quaternion&);
