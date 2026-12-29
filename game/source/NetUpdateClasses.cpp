// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NetUpdateClasses.cpp - the name is ours, the original file is not known.
// The list of all kinds of updates, by which NetUpdate::GetOrCreate makes them, and what is left of the functions around it. The
// functions are at 0x0085b330-0x0085c710 in the exe.
#include "BipedCombatUpdate.h"
#include "BipedPositionUpdate.h"
#include "BipedVisualUpdate.h"
#include "CollidablePositionUpdate.h"
#include "MagicEffectsUpdate.h"
#include "ObjectDamageUpdate.h"
#include "PlayerUpdate.h"
#include "ProjectileArmedUpdate.h"
#include "TeamUpdate.h"
#include "TechUpdate.h"
#include "WeaponUpdate.h"

namespace sr
{
// Nobody calls these in this version.
// DOES: Returns the number of the kind BipedPositionUpdate.
// FUNCTION: 0085b330 ?GetBipedPositionUpdateKind@sr@@YAHXZ
int GetBipedPositionUpdateKind() { return kBipedPositionUpdate; }
// DOES: Returns the number of the kind BipedCombatUpdate.
// FUNCTION: 0085b340 ?GetBipedCombatUpdateKind@sr@@YAHXZ
int GetBipedCombatUpdateKind() { return kBipedCombatUpdate; }
// DOES: Returns the number of the kind BipedVisualUpdate.
// FUNCTION: 0085b350 ?GetBipedVisualUpdateKind@sr@@YAHXZ
int GetBipedVisualUpdateKind() { return kBipedVisualUpdate; }
// DOES: Returns the number of the kind CollidablePositionUpdate.
// FUNCTION: 0085b360 ?GetCollidablePositionUpdateKind@sr@@YAHXZ
int GetCollidablePositionUpdateKind() { return kCollidablePositionUpdate; }
// DOES: Returns the number of the kind ObjectDamageUpdate.
// FUNCTION: 0085b370 ?GetObjectDamageUpdateKind@sr@@YAHXZ
int GetObjectDamageUpdateKind() { return kObjectDamageUpdate; }
// DOES: Returns the number of the kind SimpleObjectDamageUpdate.
// FUNCTION: 0085b380 ?GetSimpleObjectDamageUpdateKind@sr@@YAHXZ
int GetSimpleObjectDamageUpdateKind() { return kSimpleObjectDamageUpdate; }
// DOES: Returns the number of the kind WeaponUpdate.
// FUNCTION: 0085b390 ?GetWeaponUpdateKind@sr@@YAHXZ
int GetWeaponUpdateKind() { return kWeaponUpdate; }
// DOES: Returns the number of the kind ProjectileArmedUpdate.
// FUNCTION: 0085b3a0 ?GetProjectileArmedUpdateKind@sr@@YAHXZ
int GetProjectileArmedUpdateKind() { return kProjectileArmedUpdate; }
// DOES: Returns the number of the kind MagicEffectsUpdate.
// FUNCTION: 0085b3b0 ?GetMagicEffectsUpdateKind@sr@@YAHXZ
int GetMagicEffectsUpdateKind() { return kMagicEffectsUpdate; }
// DOES: Returns the number of the kind TechUpdate.
// FUNCTION: 0085b3c0 ?GetTechUpdateKind@sr@@YAHXZ
int GetTechUpdateKind() { return kTechUpdate; }
// DOES: Returns the number of the kind PlayerUpdate.
// FUNCTION: 0085b3d0 ?GetPlayerUpdateKind@sr@@YAHXZ
int GetPlayerUpdateKind() { return kPlayerUpdate; }
// DOES: Returns the number of the kind TeamUpdate.
// FUNCTION: 0085b3e0 ?GetTeamUpdateKind@sr@@YAHXZ
int GetTeamUpdateKind() { return kTeamUpdate; }

// Called when the classes of the game are registered and unregistered; empty in this version.
// FUNCTION: 0085b550 ?RegisterNetUpdates@sr@@YAXXZ
void RegisterNetUpdates() {}
// FUNCTION: 0085b560 ?UnregisterNetUpdates@sr@@YAXXZ
void UnregisterNetUpdates() {}

// DOES: Makes an update of the kind BipedPositionUpdate for an object.
// FUNCTION: 0085bfd0 ?CreateBipedPositionUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreateBipedPositionUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new BipedPositionUpdate(object, isSkippedForOwner, usesOwnRates);
}

// DOES: Makes an update of the kind BipedCombatUpdate for an object.
// FUNCTION: 0085c070 ?CreateBipedCombatUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreateBipedCombatUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new BipedCombatUpdate(object, isSkippedForOwner, usesOwnRates);
}

// DOES: Makes an update of the kind BipedVisualUpdate for an object.
// FUNCTION: 0085c110 ?CreateBipedVisualUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreateBipedVisualUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new BipedVisualUpdate(object, isSkippedForOwner, usesOwnRates);
}

// DOES: Makes an update of the kind CollidablePositionUpdate for an object.
// FUNCTION: 0085c1b0 ?CreateCollidablePositionUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreateCollidablePositionUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new CollidablePositionUpdate(object, isSkippedForOwner, usesOwnRates);
}

// DOES: Makes an update of the kind ObjectDamageUpdate for an object.
// FUNCTION: 0085c250 ?CreateObjectDamageUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreateObjectDamageUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new ObjectDamageUpdate(object, isSkippedForOwner, usesOwnRates);
}

// DOES: Makes an update of the kind SimpleObjectDamageUpdate for an object.
// FUNCTION: 0085c2f0 ?CreateSimpleObjectDamageUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreateSimpleObjectDamageUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new SimpleObjectDamageUpdate(object, isSkippedForOwner, usesOwnRates);
}

// DOES: Makes an update of the kind WeaponUpdate for an object.
// FUNCTION: 0085c390 ?CreateWeaponUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreateWeaponUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new WeaponUpdate(object, isSkippedForOwner, usesOwnRates);
}

// DOES: Makes an update of the kind ProjectileArmedUpdate for an object.
// FUNCTION: 0085c430 ?CreateProjectileArmedUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreateProjectileArmedUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new ProjectileArmedUpdate(object, isSkippedForOwner, usesOwnRates);
}

// DOES: Makes an update of the kind MagicEffectsUpdate for an object.
// FUNCTION: 0085c4d0 ?CreateMagicEffectsUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreateMagicEffectsUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new MagicEffectsUpdate(object, isSkippedForOwner, usesOwnRates, index);
}

// DOES: Makes an update of the kind TechUpdate for an object.
// FUNCTION: 0085c530 ?CreateTechUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreateTechUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new TechUpdate(object, isSkippedForOwner, usesOwnRates, index);
}

// DOES: Makes an update of the kind PlayerUpdate for an object.
// FUNCTION: 0085c5d0 ?CreatePlayerUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreatePlayerUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new PlayerUpdate(object, isSkippedForOwner, usesOwnRates);
}

// DOES: Makes an update of the kind TeamUpdate for an object.
// FUNCTION: 0085c670 ?CreateTeamUpdate@sr@@YAPAVNetUpdate@1@PAVNode@@_N1H@Z
NetUpdate* CreateTeamUpdate(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    return new TeamUpdate(object, isSkippedForOwner, usesOwnRates);
}

// Nobody reads it.
int g_unknown04488 = 30000;                                            // 0x01104488

// The compiler puts the values of this table into the file, no code runs at the start.
NetUpdateClass g_netUpdateClasses[kNumNetUpdateKinds] =
{
    NetUpdateClass(CreateBipedPositionUpdate, kBipedPositionUpdate, "BipedPositionUpdate"),
    NetUpdateClass(CreateBipedCombatUpdate, kBipedCombatUpdate, "BipedCombatUpdate"),
    NetUpdateClass(CreateBipedVisualUpdate, kBipedVisualUpdate, "BipedVisualUpdate"),
    NetUpdateClass(CreateWeaponUpdate, kWeaponUpdate, "WeaponUpdate"),
    NetUpdateClass(CreateCollidablePositionUpdate, kCollidablePositionUpdate, "CollidablePositionUpdate"),
    NetUpdateClass(CreateMagicEffectsUpdate, kMagicEffectsUpdate, "MagicEffectsUpdate"),
    NetUpdateClass(CreateObjectDamageUpdate, kObjectDamageUpdate, "ObjectDamageUpdate"),
    NetUpdateClass(CreateSimpleObjectDamageUpdate, kSimpleObjectDamageUpdate, "SimpleObjectDamageUpdate"),
    NetUpdateClass(CreateProjectileArmedUpdate, kProjectileArmedUpdate, "ProjectileArmedUpdate"),
    NetUpdateClass(CreateTechUpdate, kTechUpdate, "TechUpdate"),
    NetUpdateClass(CreatePlayerUpdate, kPlayerUpdate, "PlayerUpdate"),
    NetUpdateClass(CreateTeamUpdate, kTeamUpdate, "TeamUpdate"),
};
}
