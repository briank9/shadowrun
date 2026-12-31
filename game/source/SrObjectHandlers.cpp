// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrObjectHandlers.cpp - the name is ours.
// What a machine does with the messages of SrObjectMessages.cpp: the server checks what a player asks for and makes a change of the world
// out of it. The functions are among those of sr::ObjectManager at 0x0071ea00-0x00727500 in the exe.
// CHECKED ELSEWHERE: 0063c2d0
#include "SrObjectManager.h"
#include "AI.h"
#include "AdeptWorld.h"
#include "AnglesOfMatrix.h"
#include "Argument.h"
#include "Damage.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "Magic.h"
#include "NetLock.h"
#include "NetworkMessage.h"
#include "NodeHandle.h"
#include "OrderFormSrEvent.h"
#include "PCNetworkManager.h"
#include "ProjectileModel.h"
#include "Resurrection.h"
#include "Spew.h"
#include "SrBiped.h"
#include "SrEvent.h"
#include "SrGameType.h"
#include "SrObjectMessages.h"
#include "SrPlayer.h"
#include "SrProjectile.h"
#include "SrWeapon.h"
#include "SrWorldChanges.h"
#include "Tech.h"
#include "WeaponModel.h"
#include "World.h"

extern bool g_unknown11B63EA;                                          // 0x011b63ea  the prices are taken as the player's machine says

class DebugSwitch;
namespace sr
{
extern DebugSwitch* g_effectDebug;                                     // 0x01942c94

// Messages about versions of the world that do nothing any more.
// FUNCTION: 0071dae0 ?HandleUpdateFailure@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleUpdateFailure(int type, void* sender, Netlib::Bitstream* stream, int unknown) {}

// FUNCTION: 0071daf0 ?HandleUpdateDebug@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleUpdateDebug(int type, void* sender, Netlib::Bitstream* stream, int unknown) {}

void LogWeapon(const char* action, Biped* biped, Weapon* weapon, unsigned char slot);   // 0x0088e430

enum { kNoWeaponSlot = 7, kNumWeaponSlots = 4 };

static __forceinline Node* FindByIndex(unsigned short index)
{
    ObjectHandle<Node> handle;
    return ((NodeHandle&)handle).SetFromIndex(index);
}

// The character of a player; 0 when he has none or it is no Biped.
// FUNCTION: 0071e720 ?FindCharacter@ObjectManager@sr@@QAEPAVBiped@2@ABVPlayerIdentifier@Adept@@@Z
Biped* ObjectManager::FindCharacter(const Adept::PlayerIdentifier& id)
{
    srPlayer* player = (srPlayer*)FindPlayer(&id);
    if (player)
    {
        const ObjectHandle<Adept::Entity>& handle = player->GetCharacter();
        Biped* character = (Biped*)handle.Get();
        if (character && character->IsA(Biped::s_class))
            return character;
    }
    return 0;
}

// A player at another machine has died and wants to come back.
// FUNCTION: 0071ea00 ?HandleResurrection@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleResurrection(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    unsigned short index = 0;
    stream->ReadBits(index, 16);
    Biped* character = (Biped*)FindByIndex(index);
    if (character && character->HasMagic(Equipment::kResurrectionMagic))
    {
        Resurrection* magic = (Resurrection*)character->GetMagic(Equipment::kResurrectionMagic);
        if (magic)
            magic->StartRevive();
    }
}

// Not used any more.
// FUNCTION: 0071db20 ?HandleObserveChange@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleObserveChange(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    if (Assert_Message(L"ClientObserveChangeMessageHandler - Depricated"))
        __debugbreak();
}

// Tells everybody that a character has fallen too deep, and shows it here.
// FUNCTION: 00720ae0 ?HandleRequestFall@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleRequestFall(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    float damage;
    unsigned short index;
    stream->Transfer(index);
    stream->Transfer(damage);
    Adept::NetMessage message(kMessageFall);
    message.BeginWrite(false);
    message.Transfer(index);
    message.Transfer(damage);
    message.EndWrite();
    Biped* character = (Biped*)FindByIndex(index);
    if (character)
    {
        {
            Netlib::NetworkLockHolder lock;
            ((PCNetwork::PCNetworkManager*)g_network)->SendToAll(&message);
        }
        character->PlayLandingEffect(damage);
    }
}

// The server says that a character has landed hard; only shows it.
// FUNCTION: 00720c70 ?HandleFall@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleFall(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    unsigned short index = 0;
    float damage;
    stream->Transfer(index);
    stream->Transfer(damage);
    Biped* character = (Biped*)FindByIndex(index);
    if (character)
        character->PlayLandingEffect(damage);
}

// One more clip for a weapon that the character of the player has.
// FUNCTION: 007216f0 ?HandleAddAmmoClip@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleAddAmmoClip(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    Adept::PlayerIdentifier id;
    ResourceId model;
    stream->Transfer(id);
    stream->Transfer(model);
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&id);
    if (!player)
        return;
    Biped* character = (Biped*)player->GetCharacter().Get();
    if (character && character->IsA(Biped::s_class))
    {
        for (unsigned char slot = 0; slot < kNumWeaponSlots; ++slot)
        {
            Weapon* weapon = character->GetWeaponSlot(slot)->LookUp();
            if (weapon && weapon->GetModelId() == model)
            {
                weapon->AddClip();
                return;
            }
        }
    }
}

// Tells the machine of the player that his purchase has been dealt with.
// FUNCTION: 00722090 ?HandleGift@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleGift(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    Adept::PlayerIdentifier giverId;
    stream->Transfer(giverId);
    Adept::PlayerIdentifier receiverId;
    stream->Transfer(receiverId);
    long amount;
    stream->ReadBits(amount, 32);
    Adept::EntityManager* objects = g_entityManager;
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    srPlayer* giver = (srPlayer*)objects->FindPlayer(&giverId);
    srPlayer* receiver = (srPlayer*)objects->FindPlayer(&receiverId);
    srGameType* gameType = (srGameType*)g_gameType;
    if (giver)
    {
        if (receiver && (int)gameType->GetPlayerMoney(giver->GetId()) >= amount)
        {
            gameType->GiveMoney(giver->GetId(), -amount, 0, false, 3, Adept::PlayerIdentifier(), 0, 0);
            gameType->GiveMoney(receiver->GetId(), amount, 0, false, 3, Adept::PlayerIdentifier(), 0, 0);
        }
        Adept::NetMessage message(kMessagePurchaseCompleted);
        message.BeginWrite(false);
        message.Transfer(giverId);
        message.EndWrite();
        network->SendToPlayer(giver, &message);
    }
}

// A player asks for something else in one of his quick slots. Not while another machine takes over the match.
// FUNCTION: 00722300 ?HandleAdjustBinding@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleAdjustBinding(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    {
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.m_state == Netlib::DyconetConnection::kJoined && g_gameConnection.IsMigrating())
            return;
    }
    Adept::PlayerIdentifier id;
    stream->Transfer(id);
    QuickSlotNumber slot;
    unsigned tech, magic, item;
    stream->ReadNumber(L"control_mapping", slot);
    stream->ReadItem(L"tech", tech);
    stream->ReadItem(L"magic", magic);
    stream->ReadThrowable(L"grenade", item);
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&id);
    if (player)
        player->SendQuickSlotFromServer(slot, tech, magic, item);
}

// The answer of the server: what lies in a quick slot now.
// FUNCTION: 00722440 ?HandleNotifyBinding@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleNotifyBinding(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    {
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.m_state == Netlib::DyconetConnection::kJoined && g_gameConnection.IsMigrating())
            return;
    }
    Adept::PlayerIdentifier id;
    stream->Transfer(id);
    QuickSlotNumber slot;
    unsigned tech, magic, item;
    stream->ReadNumber(L"control_mapping", slot);
    stream->ReadItem(L"tech", tech);
    stream->ReadItem(L"magic", magic);
    stream->ReadThrowable(L"grenade", item);
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&id);
    if (player)
        player->SetQuickSlot(slot, tech, magic, item);
}

// The server has dealt with one purchase of a player.
// FUNCTION: 00722580 ?HandlePurchaseCompleted@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandlePurchaseCompleted(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    Adept::PlayerIdentifier id;
    stream->Transfer(id);
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&id);
    if (player)
        player->UncountPurchase();
}

// Makes the object of a tech or a magic, or takes it back.
// ORIGINAL BUG: does not check that the character has the tech or the magic.
// FUNCTION: 00722a20 ?HandleBoundEntity@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleBoundEntity(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    unsigned short ownerIndex = 0;
    unsigned short objectIndex = 0;
    Vec3 velocity(gaia::GetNowhere());
    unsigned short targetIndex = 0;
    bool isTech = false;
    unsigned tech = (unsigned)-1;
    unsigned magic = (unsigned)-1;
    bool isNew = false;
    bool hasTarget = false;
    long group = -1;
    Vec3 place;
    Angles angles;
    stream->Transfer(isNew);
    stream->Transfer(isTech);
    if (isTech)
        stream->ReadItem(L"tech", tech);
    else
        stream->ReadItem(L"magic", magic);
    stream->ReadBits(ownerIndex, 16);
    if (isNew)
    {
        stream->Transfer(place);
        stream->Transfer(angles);
        if (isTech)
            stream->Transfer(velocity);
        stream->Transfer(hasTarget);
        if (hasTarget)
            stream->ReadBits(targetIndex, 16);
        stream->ReadBits(group, 32);
    }
    else
        stream->ReadBits(objectIndex, 16);
    ObjectHandle<Biped> ownerHandle;
    Biped* owner = (Biped*)((NodeHandle&)ownerHandle).SetFromIndex(ownerIndex);
    if (!owner)
        return;
    if (isNew)
    {
        if (isTech)
        {
            owner->GetTech(tech)->CreateObject(&place, &angles, &velocity);
            return;
        }
        Magic* maker = owner->GetMagic(magic);
        maker->CreateObject(&place, &angles, hasTarget ? (Object*)((NodeHandle&)ownerHandle).SetFromIndex(targetIndex) : 0, group);
        return;
    }
    Object* object = (Object*)FindByIndex(objectIndex);
    if (!object)
        return;
    if (isTech)
        owner->GetTech(tech)->RemoveObject(object);
    else
        owner->GetMagic(magic)->RemoveObject(object);
}

// The server orders an effect for a place.
// FUNCTION: 00722e20 ?HandleEffectOrder@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleEffectOrder(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    WriteSpew(0, (Adept::SpewSource*)g_effectDebug, (int)sender, "Effect ordered");
    ResourceId effect;
    stream->Transfer(effect);
    Matrix4x3 place;
    stream->Transfer(place);
    if (effect != g_noResource)
    {
        MaterialId material;
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, material, (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->Submit();
    }
}

// The weapon comes to the character, whose old one falls to the ground, or he lets it go.
// FUNCTION: 007254e0 ?HandleBipedWeapon@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleBipedWeapon(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    ObjectManager* objects = GetObjectManager();
    unsigned short characterIndex = 0;
    unsigned short weaponIndex = 0;
    unsigned char slot;
    bool isPickedUp;
    stream->ReadBits(characterIndex, 16);
    stream->ReadBits(weaponIndex, 16);
    stream->ReadBits(slot, 8);
    stream->Transfer(isPickedUp);
    ObjectHandle<Biped> characterHandle;
    Biped* character = (Biped*)((NodeHandle&)characterHandle).SetFromIndex(characterIndex);
    ObjectHandle<Weapon> weaponHandle;
    Weapon* weapon = (Weapon*)((NodeHandle&)weaponHandle).SetFromIndex(weaponIndex);
    if (isPickedUp)
    {
        if (!character || !weapon || character->IsRemoved() || !character->IsAlive(character->GetModelByCall()))
            return;
        if (weapon->IsRemoved() || weapon->IsCarried() || character->HasWeaponOfType(weapon->GetModelId()))
            return;
        if (weapon->CanBePickedUp())
        {
            Vec3 eyes;
            character->GetEyePosition(eyes);
            const Matrix4x3& weaponPlace = weapon->GetElementHandle().Get()->GetWorldPlace();
            const Matrix4x3& characterPlace = character->GetElementHandle().Get()->GetWorldPlace();
            Vec3 direction;
            direction.x = characterPlace.position.x - weaponPlace.position.x;
            direction.y = characterPlace.position.y - weaponPlace.position.y;
            direction.z = characterPlace.position.z - weaponPlace.position.z;
            if (!Damage::IsExposed(character, weapon, direction, eyes))
                return;
        }
        LogWeapon("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; pickup weapon", character, weapon, slot);
        if (slot == kNoWeaponSlot)
        {
            if (weapon->GetKind() == 1)
                slot = character->GetUnknown93F0C0();
            else
                slot = character->FindFreeWeaponSlot(!weapon->CanBePickedUp());
            LogWeapon("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; replaced kInvalidWeapon slot", character, weapon, slot);
        }
        if (slot == character->GetUnknown93F0C0() && weapon->GetKind() != 1 && weapon->GetKind() != 9)
            return;
        if (character->IsCarryingArtifact() && character->HasTooManyWeapons())
        {
            slot = character->GetLastWeapon();
            character->UpdateStateSlot();
        }
        Weapon* old = character->GetWeaponSlot(slot)->Get();
        if (old && !old->IsRemoved())
        {
            // The new one gets the rounds of an old one of the same kind.
            if (old->GetModelId() == weapon->GetModelId())
            {
                int before = weapon->GetReserve();
                int rounds = old->GetRoundsInClip();
                int reserve = old->GetReserve();
                weapon->AddAmmo(rounds + reserve, true);
                int after = weapon->GetReserve();
                int taken = after - before;
                Ammo* ammo = old->GetAmmoReference().Find();
                if (reserve < taken)
                {
                    old->SetReserve(0, ammo);
                    taken -= reserve;
                    int left = rounds - taken;
                    old->SetRoundsInClip(left, ammo);
                }
                else
                    old->SetReserve(reserve - taken, ammo);
            }
            LogWeapon("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; drop existing weapon", character, old, slot);
            objects->QueueChange(new BipedWeaponChange(old));
        }
        objects->QueueChange(new BipedWeaponChange(character, weapon, slot));
    }
    else
    {
        if (!weapon || weapon->IsRemoved())
            return;
        long reserve;
        long rounds;
        stream->ReadBits(reserve, 32);
        stream->ReadBits(rounds, 32);
        Ammo* ammo = weapon->GetAmmoReference().Find();
        weapon->SetRoundsInClip(rounds, ammo);
        weapon->SetReserve(reserve, ammo);
        LogWeapon("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; drop weapon", character, weapon,
                  character ? character->FindWeapon(weapon) : kNoWeaponSlot);
        objects->QueueChange(new BipedWeaponChange(weapon));
    }
}

// Sells a weapon or a thing to throw. A character who has such a weapon already does not get it.
// ORIGINAL BUG: the answer goes to the player even when he was not found.
// FUNCTION: 00725970 ?HandlePurchaseWeapon@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandlePurchaseWeapon(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    ObjectManager* objects = GetObjectManager();
    Adept::PlayerIdentifier id;
    ResourceId model;
    unsigned char slot;
    long price;
    stream->Transfer(id);
    stream->Transfer(model);
    stream->ReadBits(slot, 8);
    stream->ReadBits(price, 32);
    srGameType* gameType = (srGameType*)g_gameType;
    Biped* character = objects->FindCharacter(id);
    srPlayer* player = (srPlayer*)objects->FindPlayer(&id);
    if (!player)
    {
        player = (srPlayer*)objects->FindAbandonedPlayer(&id);
        if (!player && Assert_Message(L"Unable to find a matching player for identifier 0x%I64x in either the active or abandoned lists!", id.m_value))
            __debugbreak();
    }
    if (character && !character->IsRemoved() && character->IsAlive(character->GetModelByCall()) && (int)gameType->GetPlayerMoney(id) >= price)
    {
        ErrorList errors;
        NodeReference<ObjectModel> reference((ObjectModel*)Adept::ComponentModel::GetShared(model, &errors));
        ObjectModel* data = reference.Get();
        if (data->IsA(WeaponModel::s_class))
        {
            if (!g_unknown11B63EA)
            {
                srGameType* shop = (srGameType*)g_gameType;
                price = shop->GetWeaponPrice(model);
            }
            if (!character->HasWeaponOfType(model))
            {
                gameType->GiveMoney(id, -price, 0, false, 2, Adept::PlayerIdentifier(), 0, 0);
                Vec3 place = character->GetElementHandle().Get()->GetWorldPlace().position;
                AnglesOfMatrix angles;
                angles.SetFromMatrix(character->GetElementHandle().Get()->GetWorldPlace());
                Adept::World* world = (Adept::World*)g_physicsWorld;
                Weapon* weapon = (Weapon*)world->CreateEntity(model, MakeArgument(place), MakeArgument((Angles&)angles), (HandlePool)1);
                LogWeapon("ObjectManager::ClientAdjustInventoryWeaponPurchaseMessageHandler; add weapon", character, weapon, slot);
                GAME_LOG_WITH(1, "srm:buyweapon",
                {
                    int team = player->GetTeam().m_value;
                    const wchar_t* name = player->GetName();
                    int round = gameType->GetRound();
                    WriteGameLog(source, "%S,%d,%d,%d,%d", name, weapon->GetKind(), round, team, player->IsHuman());
                })
                if (slot == kNoWeaponSlot)
                {
                    if (weapon->GetKind() == 1)
                        slot = character->GetUnknown93F0C0();
                    else
                        slot = character->FindFreeWeaponSlot(!weapon->CanBePickedUp());
                    LogWeapon("ObjectManager::ClientAdjustInventoryWeaponPurchaseMessageHandler; replaced kInvalidWeapon slot", character, weapon, slot);
                }
                if (character->IsCarryingArtifact() && character->HasTooManyWeapons())
                {
                    slot = character->GetLastWeapon();
                    character->UpdateStateSlot();
                }
                Weapon* old = character->GetWeaponSlot(slot)->Get();
                if (old && !old->IsRemoved())
                {
                    LogWeapon("ObjectManager::ClientAdjustInventoryWeaponPurchaseMessageHandler; drop existing weapon", character, old, slot);
                    objects->QueueChange(new BipedWeaponChange(old));
                }
                objects->QueueChange(new BipedWeaponChange(character, weapon, slot));
            }
        }
        else if (((ProjectileModel*)data)->m_unknown3FC && character->CanCarryThrowable(((ProjectileModel*)data)->m_unknown36C))
        {
            gameType->GiveMoney(id, -price, 0, false, 2, Adept::PlayerIdentifier(), 0, 0);
            Vec3 place = character->GetElementHandle().Get()->GetWorldPlace().position;
            AnglesOfMatrix angles;
            angles.SetFromMatrix(character->GetElementHandle().Get()->GetWorldPlace());
            Adept::World* world = (Adept::World*)g_physicsWorld;
            Projectile* thing = (Projectile*)world->CreateEntity(model, MakeArgument(place), MakeArgument((Angles&)angles), (HandlePool)1);
            unsigned char number = slot;
            if (number == kNoWeaponSlot)
                number = character->FindFreeThrowableSlot(((ProjectileModel*)data)->m_unknown36C, true);
            objects->QueueChange(new BipedProjectileChange(character, thing, ((ProjectileModel*)data)->m_unknown36C, number, true));
        }
    }
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    Adept::NetMessage message(kMessagePurchaseCompleted);
    message.BeginWrite(false);
    message.Transfer(id);
    message.EndWrite();
    network->SendToPlayer(player, &message);
}

// Sells a clip for each weapon of the kind that the character has.
// FUNCTION: 00726070 ?HandlePurchaseAmmo@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandlePurchaseAmmo(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    Adept::PlayerIdentifier id;
    ResourceId model;
    stream->Transfer(id);
    stream->Transfer(model);
    long price;
    stream->ReadBits(price, 32);
    srGameType* gameType = (srGameType*)g_gameType;
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&id);
    Biped* character = player->GetBiped().LookUp();
    if (player)
    {
        if (character && character->IsAlive(character->GetModelByCall()) && (int)gameType->GetPlayerMoney(id) >= price)
        {
            for (unsigned char slot = 0; slot < kNumWeaponSlots; ++slot)
            {
                Weapon* weapon = character->GetWeaponSlot(slot)->Get();
                if (weapon && weapon->GetModelId() == model)
                {
                    if (!g_unknown11B63EA)
                    {
                        srGameType* shop = (srGameType*)g_gameType;
                        price = shop->GetAmmoPrice(model);
                    }
                    gameType->GiveMoney(id, -price, 0, false, 2, Adept::PlayerIdentifier(), 0, 0);
                    ObjectManager* objects = GetObjectManager();
                    objects->QueueChange(new WeaponAmmoChange(0, weapon, weapon->GetClipSize()));
                }
            }
        }
        PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
        Adept::NetMessage message(kMessagePurchaseCompleted);
        message.BeginWrite(false);
        message.Transfer(id);
        message.EndWrite();
        network->SendToPlayer(player, &message);
    }
}

// A weapon that nobody carries gives its rounds to one of the same kind that the character has.
// FUNCTION: 007263c0 ?HandleTakeAmmo@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleTakeAmmo(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    ObjectManager* objects = GetObjectManager();
    unsigned short weaponIndex = 0;
    unsigned short characterIndex = 0;
    stream->ReadBits(characterIndex, 16);
    stream->ReadBits(weaponIndex, 16);
    long rounds;
    stream->ReadBits(rounds, 32);
    ObjectHandle<Biped> characterHandle;
    Biped* character = (Biped*)((NodeHandle&)characterHandle).SetFromIndex(characterIndex);
    ObjectHandle<Weapon> weaponHandle;
    Weapon* weapon = (Weapon*)((NodeHandle&)weaponHandle).SetFromIndex(weaponIndex);
    if (!character || !weapon || !character->IsAlive(character->GetModelByCall()))
        return;
    weapon->GetAmmoReference().Find();
    for (unsigned char slot = 0; slot < kNumWeaponSlots; ++slot)
    {
        Weapon* own = character->GetWeaponSlot(slot)->LookUp();
        if (own && own->GetModelId() == weapon->GetModelId())
        {
            int reserve = weapon->GetReserve();
            if (!weapon->IsCarried() && reserve)
            {
                if (rounds > reserve)
                    rounds = reserve;
                objects->QueueChange(new WeaponAmmoChange(weapon, own, rounds));
            }
        }
    }
}

// A character has thrown something; it flies with the next changes.
// FUNCTION: 00726990 ?HandleThrow@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleThrow(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    ObjectManager* objects = GetObjectManager();
    unsigned short characterIndex = 0;
    unsigned short projectileIndex = 0;
    Angles angles;
    angles.roll = 0.0f;
    Vec3 position;
    stream->ReadBits(characterIndex, 16);
    stream->ReadBits(projectileIndex, 16);
    stream->Transfer(angles.yaw);
    stream->Transfer(angles.pitch);
    stream->Transfer(position.x);
    stream->Transfer(position.y);
    stream->Transfer(position.z);
    ObjectHandle<Biped> characterHandle;
    ((NodeHandle&)characterHandle).SetFromIndex(characterIndex);
    ObjectHandle<Projectile> projectileHandle;
    Projectile* projectile = (Projectile*)((NodeHandle&)projectileHandle).SetFromIndex(projectileIndex);
    if (projectile && !projectile->IsRemoved())
        objects->QueueChange(new BipedProjectileChange(projectile, true, angles, position));
}

// Nobody gets a thing twice or loses one that he does not have.
static __forceinline bool IsChangePossible(srPlayer* player, bool isTech, unsigned tech, unsigned magic, bool isAdded)
{
    if (isAdded)
    {
        if (isTech)
        {
            if (!player->HasTech(tech))
                return true;
        }
        else if (!player->HasMagic(magic))
            return true;
    }
    else
    {
        if (isTech)
        {
            if (player->HasTech(tech))
                return true;
        }
        else if (player->HasMagic(magic))
            return true;
    }
    return false;
}

// Sells or takes back a tech or a magic.
// FUNCTION: 007270f0 ?HandleAdjustInventory@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleAdjustInventory(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    Adept::PlayerIdentifier id;
    stream->Transfer(id);
    bool isTech = false;
    stream->Transfer(isTech);
    unsigned tech = (unsigned)-1;
    unsigned magic = (unsigned)-1;
    if (isTech)
        stream->ReadItem(L"tech", tech);
    else
        stream->ReadItem(L"magic", magic);
    bool isAdded;
    stream->Transfer(isAdded);
    long price;
    stream->ReadBits(price, 32);
    if (isAdded && !g_unknown11B63EA)
    {
        srGameType* gameType = (srGameType*)g_gameType;
        price = isTech ? gameType->GetAbilityPrice(tech) : gameType->GetAbilityPrice(magic);
    }
    QuickSlotNumber slot = (QuickSlotNumber)-1;
    stream->ReadNumber(L"control mapping", slot);
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    ObjectManager* objects = GetObjectManager();
    srPlayer* player = (srPlayer*)objects->FindPlayer(&id);
    srGameType* gameType = (srGameType*)g_gameType;
    if (!player || (int)gameType->GetPlayerMoney(player->GetId()) < price)
        return;
    if (IsChangePossible(player, isTech, tech, magic, isAdded))
    {
        gameType->GiveMoney(player->GetId(), -price, 0, false, 2, Adept::PlayerIdentifier(), 0, 0);
        if (isTech)
        {
            GAME_LOG_WITH(1, "srm:buytech",
            {
                int team = player->GetTeam().m_value;
                const wchar_t* name = player->GetName();
                int round = gameType->GetRound();
                WriteGameLog(source, "%S,%d,%d,%d,%d", name, tech, round, team, player->IsHuman());
            })
            objects->AddTech(player, tech, isAdded, slot);
        }
        else
        {
            GAME_LOG_WITH(1, "srm:buymagic",
            {
                int team = player->GetTeam().m_value;
                const wchar_t* name = player->GetName();
                int round = gameType->GetRound();
                WriteGameLog(source, "%S,%d,%d,%d,%d", name, magic, round, team, player->IsHuman());
            })
            objects->AddMagic(player, magic, isAdded, slot);
        }
    }
    Adept::NetMessage message(kMessagePurchaseCompleted);
    message.BeginWrite(false);
    message.Transfer(id);
    message.EndWrite();
    network->SendToPlayer(player, &message);
}
}
