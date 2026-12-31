// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 009459c0
// SrObjectUpdates.cpp - the name is ours.
// How sr::ObjectManager keeps the machines of a match in step: the versions of the world (see
// NewWorldUpdate.h) and the changes (SrWorldChanges.h). The functions are among those at 0x0071da60-0x007251a0 in the exe.
// Not here: the two CreateWorldUpdate (0x00723740, 93.1%, and 0x0071fa10, 99.5%) and RunObjects (0x00723f60, 99.3%); registers and the
// order of single instructions differ.
#include "SrObjectManager.h"
#include "AdeptGameType.h"
#include "ClassData.h"
#include "DyconetHive.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "Magic.h"
#include "NetLock.h"
#include "NetUpdate.h"
#include "NetworkMessage.h"
#include "NewWorldUpdate.h"
#include "ObjectModel.h"
#include "PCNetworkManager.h"
#include "ProjectileModel.h"
#include "RandomNumber.h"
#include "SrApplication.h"
#include "SrBiped.h"
#include "SrObjectMessages.h"
#include "SrPlayer.h"
#include "SrProjectile.h"
#include "SrWeapon.h"
#include "Team.h"
#include "Tech.h"
#include "WorldUpdateCollection.h"

namespace sr
{
extern bool g_isOutOfStep;                                             // 0x01942e60

// The message with the version has been sent.
// FUNCTION: 0071e510 ?OnSent@srOutboundMessageNotifier@sr@@UAEXXZ
void srOutboundMessageNotifier::OnSent() { m_isSent = true; }

// The other machine has got it.
// FUNCTION: 0071e520 ?OnArrived@srOutboundMessageNotifier@sr@@UAEXXZ
void srOutboundMessageNotifier::OnArrived() { m_hasArrived = true; }

// For the order of the steps: by the five highest bits of the flags.
// FUNCTION: 0071da60 ?CompareSteps@sr@@YAHPBUEntityStep@Adept@@0@Z
int CompareSteps(const Adept::EntityStep* a, const Adept::EntityStep* b) { return (a->m_flags & 0xf8000000) - (b->m_flags & 0xf8000000); }

// FUNCTION: 0071e250 ?IsNetworkGame@sr@@YA_NXZ
bool IsNetworkGame() { return g_network ? true : false; }

// Whether the number belongs to a tech; the ones below 10 are magic.
// FUNCTION: 0071e260 ?IsTechNumber@sr@@YA_NH@Z
bool IsTechNumber(int number) { return number >= 10 && number < 20; }

// Sends the whole state of the world to a machine that joins.
// FUNCTION: 0071dac0 ?SendState@ObjectManager@sr@@QAEXPAVGameClient@PCNetwork@@@Z
void ObjectManager::SendState(PCNetwork::GameClient* client) { SendWorldState(client); }

// The world here is not the one of the server any more: leaves the match.
// FUNCTION: 0071e6b0 ?LeaveWhenOutOfStep@sr@@YA_NXZ
bool LeaveWhenOutOfStep()
{
    if (g_isOutOfStep)
    {
        Netlib::DyconetConnection* connection = &g_gameConnection;
        g_isOutOfStep = false;
        if (!connection->IsDisconnected())
            connection->Disconnect(Netlib::DisconnectReason::kGameSessionError);
        return true;
    }
    return false;
}

// Sends the changes that wait to all machines, in as many messages as they need.
// FUNCTION: 0071f3d0 ?SendChanges@ObjectManager@sr@@QAEXXZ
void ObjectManager::SendChanges()
{
    bool isDone = true;
    do
    {
        Adept::NetMessage message(kMessageWorldChanges);
        message.BeginWrite(false);
        bool hasChanges = WriteChanges(&m_updates, &message, true, &isDone);
        message.EndWrite();
        message.m_countsUsage = true;
        if (hasChanges)
        {
            m_unknown170 = true;
            Netlib::NetworkLockHolder lock;
            ((PCNetwork::PCNetworkManager*)g_network)->SendToAll(&message);
        }
    } while (!isDone);
}

// 0 when the thing for the throwing hand is not there (yet).
// FUNCTION: 00720cf0 ?Find@AmmoReference@sr@@QBEPAVAmmo@2@XZ
Ammo* AmmoReference::Find() const { return GetHandle().LookUp(); }

// Fires a weapon as another machine has done it.
// FUNCTION: 0071f4f0 ?UseWeapon@ObjectManager@sr@@QAEXPAVWeaponUseMessage@2@@Z
void ObjectManager::UseWeapon(WeaponUseMessage* message)
{
    Weapon* weapon = message->m_weapon.LookUp();
    if (weapon)
        weapon->UseFromMessage(&message->m_use);
}

// Puts all that can change in an object into the list for the versions, depending on its class.
// FUNCTION: 0071f550 ?AddUpdates@ObjectManager@sr@@QAEXPAVEntity@Adept@@PAVWorldUpdateCollection@2@PAE@Z
void ObjectManager::AddUpdates(Adept::Entity* entity, WorldUpdateCollection* updates, unsigned char* unused)
{
    switch (entity->GetClass()->GetId() & 0xfff)
    {
    case 0x12:
    case 0xb1:
        {
            Biped* character = (Biped*)entity;
            srPlayer* player = character->GetPlayer().Get();
            int set = updates->AddSet();
            GAME_LOG(1, "objectManager:addEntityUpdate", ("adding update: slot %u biped UID#%d", set, character->GetHandleIndex()))
            updates->Add(character, kBipedPositionUpdate, set, updates->GetVersion(), true, false, 0);
            updates->Add(character, kBipedCombatUpdate, set, updates->GetVersion(), true, false, 0);
            updates->Add(character, kBipedVisualUpdate, set, updates->GetVersion(), true, false, 0);
            updates->Add(character, kObjectDamageUpdate, set, updates->GetVersion(), false, true, 0);
            for (int i = 0; i < 9; ++i)
            {
                if (character->HasMagic(i))
                {
                    updates->Add(character, kMagicEffectsUpdate, set, updates->GetVersion(), true, false, 0);
                    break;
                }
            }
            for (int i = 10; i < 20; ++i)
            {
                if (character->HasTech(i))
                {
                    updates->Add(character, kTechUpdate, set, updates->GetVersion(), true, false, 0);
                    break;
                }
            }
            if (player && !player->IsAbandoned())
                updates->Add(player, kPlayerUpdate, set, updates->GetVersion(), false, false, 0);
            for (unsigned char i = 0; i < 4; ++i)
            {
                Weapon* weapon = character->GetWeaponSlot(i)->LookUp();
                if (weapon && weapon->IsTracked())
                    updates->Add(weapon, kWeaponUpdate, set, updates->GetVersion(), false, false, 0);
            }
        }
        break;
    case 0x81:
        {
            int set = updates->AddSet();
            ObjectModel* model = ((Object*)entity)->GetObjectModel();
            if (model->m_isMovable)
                updates->Add(entity, kCollidablePositionUpdate, set, updates->GetVersion(), false, false, 0);
            if (model->m_unknown8D || model->m_unknown8F)
            {
                if (model->m_unknown8C)
                    updates->Add(entity, kSimpleObjectDamageUpdate, set, updates->GetVersion(), false, false, 0);
                else if (model->m_unknown8A)
                    updates->Add(entity, kObjectDamageUpdate, set, updates->GetVersion(), false, false, 0);
                else
                    updates->Add(entity, kSimpleObjectDamageUpdate, set, updates->GetVersion(), false, false, 0);
            }
        }
        break;
    case 3:
        if (entity->IsMovable())
        {
            int set = updates->AddSet();
            updates->Add(entity, kCollidablePositionUpdate, set, updates->GetVersion(), false, false, 0);
        }
        break;
    case 0x2b:
        {
            Projectile* projectile = (Projectile*)entity;
            if (projectile->IsShared() && !projectile->IsHeld())
            {
                int set = updates->AddSet();
                updates->Add(projectile, kCollidablePositionUpdate, set, updates->GetVersion(), false, false, 0);
                ProjectileModel* model = projectile->GetProjectileModel().Get();
                if (model->m_unknown8D || model->m_unknown8F)
                {
                    if (model->m_unknown8C)
                        updates->Add(projectile, kSimpleObjectDamageUpdate, set, updates->GetVersion(), false, false, 0);
                    else if (model->m_unknown8A)
                        updates->Add(projectile, kObjectDamageUpdate, set, updates->GetVersion(), false, false, 0);
                    else
                        updates->Add(projectile, kSimpleObjectDamageUpdate, set, updates->GetVersion(), false, false, 0);
                }
                updates->Add(projectile, kProjectileArmedUpdate, set, updates->GetVersion(), false, false, 0);
            }
        }
        break;
    case 0x1e:
        if (!((Weapon*)entity)->IsCarried())
        {
            int set = updates->AddSet();
            updates->Add(entity, kCollidablePositionUpdate, set, updates->GetVersion(), false, false, 0);
            updates->Add(entity, kWeaponUpdate, set, updates->GetVersion(), false, false, 0);
        }
        break;
    }
}

// The server has made two new versions, its own and the one for a client; the machine makes the same ones.
// FUNCTION: 00723a20 ?HandleNewWorldVersion@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleNewWorldVersion(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    ObjectManager* objects = GetObjectManager();
    Netlib::DyconetConnectionIndex index;
    unsigned char debugLevel, bandwidth;
    long magic, number;
    unsigned long clientChecksum, serverChecksum;
    stream->Transfer(index);
    stream->ReadBits(debugLevel, 8);
    stream->ReadBits(bandwidth, 8);
    stream->ReadBits(magic, 32);
    stream->ReadBits(number, 32);
    stream->ReadBits(serverChecksum, 32);
    stream->ReadBits(clientChecksum, 32);
    if (g_gameConnection.HasClient(index))
    {
        PCNetwork::GameClient* client = g_gameConnection.FindClient(index);
        objects->CreateWorldUpdate(debugLevel, bandwidth, magic, serverChecksum, number);
        objects->CreateWorldUpdate(client, debugLevel, bandwidth, magic, clientChecksum);
    }
}

// The step of the match over the network: lets machines join, and sends versions and changes when this one is the server.
// FUNCTION: 007251a0 ?Vf19@ObjectManager@sr@@UAEXN@Z
void ObjectManager::Vf19(double time)
{
    Netlib::NetworkLockHolder lock;
    if (LeaveWhenOutOfStep())
        return;
    if (g_gameConnection.IsMigrating())
        return;
    if (DecidesTeams())
    {
        if (!g_gameConnection.IsJoined())
            return;
        Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
        for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End();)
        {
            PCNetwork::GameClient* client = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
            i.MoveNext();
            if (client && client->IsPrimed() && !client->IsMapLoaded())
                client->SetPrimed(false);
        }
        if (!g_gameConnection.IsJoined())
            return;
        if (g_gameConnection.GetGameState().m_serverState.m_value >= PCNetwork::ServerState::kLoading)
        {
            RespawnPlayers();
            SendChanges();
            Netlib::DyconetHiveState::ClientMap& others = g_gameConnection.GetClients();
            for (Netlib::DyconetHiveState::ClientMap::Iterator i = others.Begin(); i != others.End();)
            {
                PCNetwork::GameClient* client = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
                i.MoveNext();
                if (!client->IsLocal() && !client->IsPrimed() && client->IsMapLoaded())
                {
                    SendWorldState(client);
                    client->SetPrimed(true);
                }
            }
        }
    }
    if (g_gameConnection.IsJoined())
    {
        PCNetwork::GameState& state = g_gameConnection.GetGameState();
        Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
        if (state.m_serverState.m_value == PCNetwork::ServerState::kRunning && m_decidesTeams)
        {
            if (!m_unknown170)
            {
                Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin();
                WorldUpdateHistory* history = m_history;
                while (i != clients.End())
                {
                    PCNetwork::GameClient* client = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
                    i.MoveNext();
                    if (client->IsPrimed() && !client->IsLocal() && client->IsRunning())
                    {
                        NewWorldUpdate* version = client->m_history->HasUpdates();
                        if (!version)
                            CreateWorldUpdate(client, 0, 0, history->HasUpdates()->m_magic, 0);
                    }
                }
            }
            else
            {
                m_unknown170 = false;
                int magic = RandomNumber();
                CreateWorldUpdate(0, 0, magic, 0, -1);
                for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End();)
                {
                    PCNetwork::GameClient* client = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
                    i.MoveNext();
                    if (client->IsPrimed() && !client->IsLocal() && client->IsRunning())
                        CreateWorldUpdate(client, 0, 0, magic, 0);
                }
            }
        }
    }
}
}

// Copies that the compiler made of small functions.
// INSTANTIATE: void InstantiateTransfers(Netlib::Bitstream& stream, Vec3& a, Angles& b, Matrix4x3& c, unsigned short& d) { stream.Transfer(a); stream.Transfer(b); stream.Transfer(c); stream.Transfer(L"", a); stream.Transfer(L"", b); stream.Transfer(L"", c); stream.Transfer(L"", d); }
// INLINE: 0071e180 ?WriteBits@Bitstream@Netlib@@QAEXPB_WEH@Z
// INLINE: 0071e1c0 ?WriteBits@Bitstream@Netlib@@QAEXPB_WGH@Z
// INLINE: 0071e210 ?GetTeam@Player@Adept@@QBEABUTeamId@@XZ
// INLINE: 0071e300 ?GetOwnerBiped@Object@sr@@QAEAAV?$ObjectHandle@VBiped@sr@@@@XZ
// INLINE: 0071e320 ?GetPlayer@Biped@sr@@QBEABV?$ObjectHandle@VsrPlayer@sr@@@@XZ
// INLINE: 0071e3e0 ?CanBePickedUp@Weapon@sr@@QBE_NXZ
// INLINE: 0071e3f0 ?GetAmmoReference@Weapon@sr@@QBEABVAmmoReference@2@XZ
// INLINE: 0071f200 ?GetCharacter@Player@Adept@@QBEABV?$ObjectHandle@VEntity@Adept@@@@XZ
// INLINE: 0071f050 ??$Transfer@UVec3@@@Bitstream@Netlib@@QAEXAAUVec3@@@Z
// INLINE: 0071f060 ??$Transfer@UAngles@@@Bitstream@Netlib@@QAEXAAUAngles@@@Z
// INLINE: 0071f070 ??$Transfer@UMatrix4x3@@@Bitstream@Netlib@@QAEXAAUMatrix4x3@@@Z
// INLINE: 00721080 ??$Transfer@UVec3@@@Bitstream@Netlib@@QAEXPB_WAAUVec3@@@Z
// INLINE: 007210a0 ??$Transfer@UAngles@@@Bitstream@Netlib@@QAEXPB_WAAUAngles@@@Z
// INLINE: 00721100 ??$Transfer@UMatrix4x3@@@Bitstream@Netlib@@QAEXPB_WAAUMatrix4x3@@@Z
// INLINE: 0071ef30 ??$Transfer@G@Bitstream@Netlib@@QAEXPB_WAAG@Z
