// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrObjectMessages.cpp - the name is ours.
// How a machine asks the server for changes: weapons, throws, magic, purchases and the buttons of a player. The functions are among those
// of sr::ObjectManager at 0x0071e910-0x00722e20 in the exe. What the server does with the messages is in SrObjectHandlers.cpp.
// CHECKED ELSEWHERE: 00636150 0063c2d0
#include "SrObjectManager.h"
#include "GameConnection.h"
#include "Magic.h"
#include "Tech.h"
#include "GameLog.h"
#include "NetLock.h"
#include "NetworkMessage.h"
#include "PCNetworkManager.h"
#include "SrBiped.h"
#include "SrObjectMessages.h"
#include "SrPlayer.h"
#include "SrProjectile.h"
#include "SrWeapon.h"

namespace sr
{
// Asks the server to bring back the character.
// FUNCTION: 0071e910 ?RequestResurrection@ObjectManager@sr@@QAEXPAVBiped@2@@Z
void ObjectManager::RequestResurrection(Biped* caster)
{
    Adept::NetMessage message(kMessageResurrection);
    unsigned short character = caster->GetHandleIndex();
    message.BeginWrite(false);
    message.WriteBits(L"", character, 16);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// A weapon that lies on the ground is only taken when nobody has it. For one that is put away its rounds are written, too.
// FUNCTION: 00720040 ?SendWeaponChange@ObjectManager@sr@@QAEXPAVBiped@2@PAVWeapon@2@E_N@Z
void ObjectManager::SendWeaponChange(Biped* character, Weapon* weapon, unsigned char slot, bool isPickedUp)
{
    if (isPickedUp && weapon->IsCarried())
        return;
    Adept::NetMessage message(kMessageBipedWeapon);
    unsigned short characterIndex = character->GetHandleIndex();
    unsigned short weaponIndex = weapon->GetHandleIndex();
    if (weapon->GetKind() == 1)
        slot = character->GetUnknown93F0C0();
    message.BeginWrite(false);
    message.WriteBits(L"", characterIndex, 16);
    message.WriteBits(L"", weaponIndex, 16);
    message.WriteBits(L"", slot, 8);
    message.Transfer(isPickedUp);
    if (!isPickedUp)
    {
        long reserve = weapon->GetReserve();
        long rounds = weapon->GetRoundsInClip();
        message.WriteBits(L"", reserve, 32);
        message.WriteBits(L"", rounds, 32);
    }
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// Only when he has the same weapon and room for more. Returns whether he asked.
// FUNCTION: 00720220 ?RequestAmmo@ObjectManager@sr@@QAE_NPAVBiped@2@PAVWeapon@2@@Z
bool ObjectManager::RequestAmmo(Biped* character, Weapon* weapon)
{
    int room = 0;
    for (unsigned char slot = 0; slot < 4; ++slot)
    {
        Weapon* own = character->GetWeaponSlot(slot)->LookUp();
        if (own && own->GetModelId() == weapon->GetModelId())
        {
            if (!own->CanTakeAmmo() || !weapon->HasReserveAfterSecond())
                return false;
            weapon->NoteTime();
            room = own->GetMaxReserve() - own->GetReserve();
            if (!room)
                return false;
        }
    }
    Adept::NetMessage message(kMessageTakeAmmo);
    unsigned short characterIndex = character->GetHandleIndex();
    unsigned short weaponIndex = weapon->GetHandleIndex();
    message.BeginWrite(false);
    message.WriteBits(L"", characterIndex, 16);
    message.WriteBits(L"", weaponIndex, 16);
    message.WriteBits(L"", (long)room, 32);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
    return true;
}

// Asks the server to take back an object that a tech has made.
// FUNCTION: 00720400 ?RequestRemoveTechObject@ObjectManager@sr@@QAEXPAVBiped@2@PAVObject@2@H@Z
void ObjectManager::RequestRemoveTechObject(Biped* owner, Object* object, int tech)
{
    Adept::NetMessage message(kMessageBoundEntity);
    unsigned short ownerIndex = owner->GetHandleIndex();
    unsigned short objectIndex = object->GetHandleIndex();
    bool isTech = true;
    bool isNew = false;
    message.BeginWrite(false);
    message.Transfer(isNew);
    message.Transfer(isTech);
    message.WriteItem(L"tech", tech);
    message.WriteBits(L"", ownerIndex, 16);
    message.WriteBits(L"", objectIndex, 16);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// Asks the server to take back an object that a magic has made.
// FUNCTION: 00720580 ?RequestRemoveMagicObject@ObjectManager@sr@@QAEXPAVBiped@2@PAVObject@2@H@Z
void ObjectManager::RequestRemoveMagicObject(Biped* owner, Object* object, int magic)
{
    Adept::NetMessage message(kMessageBoundEntity);
    unsigned short ownerIndex = owner->GetHandleIndex();
    unsigned short objectIndex = object->GetHandleIndex();
    bool isTech = false;
    bool isNew = false;
    message.BeginWrite(false);
    message.Transfer(isNew);
    message.Transfer(isTech);
    message.WriteItem(L"magic", magic);
    message.WriteBits(L"", ownerIndex, 16);
    message.WriteBits(L"", objectIndex, 16);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// Tells the server where a character has thrown something and into which direction.
// FUNCTION: 007207e0 ?SendThrow@ObjectManager@sr@@QAEXPAVBiped@2@PAVProjectile@2@ABUAngles@@UVec3@@@Z
void ObjectManager::SendThrow(Biped* character, Projectile* projectile, const Angles& angles, Vec3 position)
{
    Adept::NetMessage message(kMessageThrow);
    unsigned short characterIndex = character->GetHandleIndex();
    unsigned short projectileIndex = projectile->GetHandleIndex();
    message.BeginWrite(false);
    message.WriteBits(L"", characterIndex, 16);
    message.WriteBits(L"", projectileIndex, 16);
    message.Transfer((float&)angles.yaw);
    message.Transfer((float&)angles.pitch);
    message.Transfer(position.x);
    message.Transfer(position.y);
    message.Transfer(position.z);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// Tells the server that a character has fallen so deep that it hurts.
// FUNCTION: 007209b0 ?ReportLanding@ObjectManager@sr@@QAEXPAVBiped@2@M@Z
void ObjectManager::ReportLanding(Biped* biped, float damage)
{
    Adept::NetMessage message(kMessageRequestFall);
    unsigned short character = biped->GetHandleIndex();
    message.BeginWrite(false);
    message.Transfer(character);
    message.Transfer(damage);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// Asks the server to sell a weapon to the player.
// FUNCTION: 00721300 ?RequestWeapon@ObjectManager@sr@@QAEXPAVsrPlayer@2@ABUResourceId@@EH@Z
void ObjectManager::RequestWeapon(srPlayer* player, const ResourceId& weapon, unsigned char slot, int price)
{
    player->CountPurchase();
    Adept::NetMessage message(kMessagePurchaseWeapon);
    GAME_LOG(0, "ClientPurchase", ("ClientAdjustPlayerInventoryPurchaseWeapon - playerIdentifier=0x%I64x", player->GetId().m_value))
    message.BeginWrite(false);
    message.Transfer((Adept::PlayerIdentifier&)player->GetId());
    message.Transfer((ResourceId&)weapon);
    message.WriteBits(L"", slot, 8);
    message.WriteBits(L"", (long)price, 32);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// Only when his character has such a weapon and room for more. Returns whether he asked.
// FUNCTION: 007214e0 ?RequestAmmo@ObjectManager@sr@@QAE_NPAVsrPlayer@2@ABUResourceId@@H@Z
bool ObjectManager::RequestAmmo(srPlayer* player, const ResourceId& weapon, int price)
{
    bool isFound = false;
    Biped* character = player->GetBiped().LookUp();
    if (character)
    {
        for (unsigned char i = 0; i < 4; ++i)
        {
            Weapon* own = character->GetWeaponSlot(i)->LookUp();
            if (own && own->GetModelId() == weapon && own->CanTakeAmmo())
                isFound = true;
        }
    }
    if (!isFound)
        return false;
    player->CountPurchase();
    Adept::NetMessage message(kMessagePurchaseAmmo);
    message.BeginWrite(false);
    message.Transfer((Adept::PlayerIdentifier&)player->GetId());
    message.Transfer((ResourceId&)weapon);
    message.WriteBits(L"", (long)price, 32);
    message.EndWrite();
    {
        Netlib::NetworkLockHolder lock;
        ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
    }
    return true;
}

// Asks the server to give money of the player to another one.
// FUNCTION: 00721850 ?RequestGift@ObjectManager@sr@@QAEXPAVsrPlayer@2@0H@Z
void ObjectManager::RequestGift(srPlayer* player, srPlayer* receiver, int amount)
{
    player->CountPurchase();
    Adept::NetMessage message(kMessageGift);
    message.BeginWrite(false);
    message.Transfer((Adept::PlayerIdentifier&)player->GetId());
    message.Transfer((Adept::PlayerIdentifier&)receiver->GetId());
    message.WriteBits(L"", (long)amount, 32);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// Asks the server to put a tech, a magic or a thing to throw into a quick slot of the player.
// FUNCTION: 00721990 ?RequestQuickSlot@ObjectManager@sr@@QAEXPAVsrPlayer@2@HHHH@Z
void ObjectManager::RequestQuickSlot(srPlayer* player, int slot, int tech, int magic, int item)
{
    {
        // Not while another machine takes over the match.
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.m_state == Netlib::DyconetConnection::kJoined && g_gameConnection.IsMigrating())
            return;
    }
    Adept::NetMessage message(kMessageAdjustBinding);
    message.BeginWrite(false);
    message.Transfer((Adept::PlayerIdentifier&)player->GetId());
    message.WriteNumber(L"control_mapping", (QuickSlotNumber)slot);
    message.WriteItem(L"tech", tech);
    message.WriteItem(L"magic", magic);
    message.WriteThrowable(L"grenade", item);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// Tells everybody what lies in a quick slot of the player now.
// FUNCTION: 00721b20 ?SendQuickSlot@ObjectManager@sr@@QAEXPAVsrPlayer@2@HHHH@Z
void ObjectManager::SendQuickSlot(srPlayer* player, int slot, int tech, int magic, int item)
{
    {
        // Not while another machine takes over the match.
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.m_state == Netlib::DyconetConnection::kJoined && g_gameConnection.IsMigrating())
            return;
    }
    Adept::NetMessage message(kMessageNotifyBinding);
    message.BeginWrite(false);
    message.Transfer((Adept::PlayerIdentifier&)player->GetId());
    message.WriteNumber(L"control_mapping", (QuickSlotNumber)slot);
    message.WriteItem(L"tech", tech);
    message.WriteItem(L"magic", magic);
    message.WriteThrowable(L"grenade", item);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    network->SendToAll(&message);
    network->SendToHost(&message);
}

// The number may also be that of a magic.
// FUNCTION: 00721cc0 ?RequestTechChange@ObjectManager@sr@@QAEXPAVsrPlayer@2@H_NHH@Z
void ObjectManager::RequestTechChange(srPlayer* player, int tech, bool isAdded, int price, int slot)
{
    {
        // Not while another machine takes over the match.
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.m_state == Netlib::DyconetConnection::kJoined && g_gameConnection.IsMigrating())
            return;
    }
    player->CountPurchase();
    bool isTech = tech >= 10 && tech <= 19;
    Adept::NetMessage message(kMessageAdjustInventory);
    message.BeginWrite(false);
    message.Transfer((Adept::PlayerIdentifier&)player->GetId());
    message.Transfer(isTech);
    if (isTech)
        message.WriteItem(L"tech", tech);
    else
        message.WriteItem(L"magic", tech);
    message.Transfer(isAdded);
    message.WriteBits(L"", (long)price, 32);
    message.WriteNumber(L"control mapping", (QuickSlotNumber)slot);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// The same for a magic only.
// FUNCTION: 00721eb0 ?RequestMagicChange@ObjectManager@sr@@QAEXPAVsrPlayer@2@H_NHH@Z
void ObjectManager::RequestMagicChange(srPlayer* player, int magic, bool isAdded, int price, int slot)
{
    {
        // Not while another machine takes over the match.
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.m_state == Netlib::DyconetConnection::kJoined && g_gameConnection.IsMigrating())
            return;
    }
    player->CountPurchase();
    bool isTech = false;
    Adept::NetMessage message(kMessageAdjustInventory);
    message.BeginWrite(false);
    message.Transfer((Adept::PlayerIdentifier&)player->GetId());
    message.Transfer(isTech);
    message.WriteItem(L"magic", magic);
    message.Transfer(isAdded);
    message.WriteBits(L"", (long)price, 32);
    message.WriteNumber(L"control mapping", (QuickSlotNumber)slot);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// Asks the server for the object of a tech: a turret, a mine or the like.
// FUNCTION: 00722600 ?QueueTechObject@ObjectManager@sr@@QAEXPAVBiped@2@HABUVec3@@ABUAngles@@1@Z
void ObjectManager::QueueTechObject(Biped* owner, int tech, const Vec3& place, const Angles& angles, const Vec3& velocity)
{
    Adept::NetMessage message(kMessageBoundEntity);
    unsigned short ownerIndex = owner->GetHandleIndex();
    bool isTech = true;
    bool isNew = true;
    bool hasTarget = false;
    message.BeginWrite(false);
    message.Transfer(isNew);
    message.Transfer(isTech);
    message.WriteItem(L"tech", tech);
    message.WriteBits(L"", ownerIndex, 16);
    message.Transfer((Vec3&)place);
    message.Transfer((Angles&)angles);
    message.Transfer((Vec3&)velocity);
    message.Transfer(hasTarget);
    message.WriteBits(L"", (long)-1, 32);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// Asks the server for the object of a magic, perhaps with a target.
// FUNCTION: 00722800 ?QueueMagicObject@ObjectManager@sr@@QAEXPAVBiped@2@HABUVec3@@ABUAngles@@PAVObject@2@H@Z
void ObjectManager::QueueMagicObject(Biped* owner, int magic, const Vec3& place, const Angles& angles, Object* target, int group)
{
    Adept::NetMessage message(kMessageBoundEntity);
    unsigned short ownerIndex = owner->GetHandleIndex();
    bool isTech = false;
    bool isNew = true;
    bool hasTarget = target != 0;
    unsigned short targetIndex = 0;
    if (hasTarget)
        targetIndex = target->GetHandleIndex();
    message.BeginWrite(false);
    message.Transfer(isNew);
    message.Transfer(isTech);
    message.WriteItem(L"magic", magic);
    message.WriteBits(L"", ownerIndex, 16);
    message.Transfer((Vec3&)place);
    message.Transfer((Angles&)angles);
    message.Transfer(hasTarget);
    if (hasTarget)
        message.WriteBits(L"", targetIndex, 16);
    message.WriteBits(L"", (long)group, 32);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    ((PCNetwork::PCNetworkManager*)g_network)->SendToHost(&message);
}

// The server orders an effect at all machines.
// FUNCTION: 00722ce0 ?SendEffect@ObjectManager@sr@@QAEXUResourceId@@PBUMatrix4x3@@@Z
void ObjectManager::SendEffect(ResourceId effect, const Matrix4x3* transform)
{
    if (effect != g_noResource)
    {
        Adept::NetMessage message(kMessageEffectOrder);
        message.BeginWrite(false);
        message.Transfer(effect);
        message.Transfer((Matrix4x3&)*transform);
        message.EndWrite();
        Netlib::NetworkLockHolder lock;
        ((PCNetwork::PCNetworkManager*)g_network)->SendToAll(&message);
    }
}
}
