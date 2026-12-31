// The messages with which the machines of a match ask for changes of characters, players and objects and carry them out. Their numbers
// and the names of the texts are those of the exe (registered at 0x0072c710); the names of the functions are ours.
#pragma once

#include "Bitstream.h"

namespace sr
{
// Stands in the messages for a button of a player, see srPlayer::QuickSlot. The name is ours.
enum QuickSlotNumber {};

// Numbers of the messages.
enum ObjectMessage
{
    kMessageGift              = 30,                                    // e_ClientGiftPlayerID
    kMessageAdjustBinding     = 31,                                    // e_ClientAdjustBindingID
    kMessageNotifyBinding     = 32,                                    // e_NotifyAdjustBindingID
    kMessageAdjustInventory   = 33,                                    // e_ClientAdjustInventoryID
    kMessagePurchaseWeapon    = 34,                                    // e_ClientAdjustInventoryPurchaseWeaponID
    kMessagePurchaseCompleted = 35,                                    // e_ClientAdjustInventoryCompletedID
    kMessagePurchaseAmmo      = 36,                                    // e_ClientAdjustInventoryPurchaseAmmoID
    kMessageAddAmmoClip       = 37,                                    // e_AddAmmoClipID
    kMessageTakeAmmo          = 38,                                    // e_BipedInventorySuckAmmoID
    kMessageBoundEntity       = 39,                                    // e_RequestBoundEntityID
    kMessageBipedWeapon       = 40,                                    // e_AdjustBipedWeaponInventoryWeaponID
    kMessageThrow             = 41,                                    // e_BipedThrowProjectileID
    kMessageEffectOrder       = 50,                                    // e_EffectOrderMessageID
    kMessageObserveChange     = 51,                                    // e_ClientObserveChangeID
    kMessageRequestChanges    = 52,                                    // e_requestStateOfTheWorldChangeMessageID
    kMessageWorldChanges      = 53,                                    // e_stateOfTheWorldChangeMessageID
    kMessageResurrection      = 54,                                    // e_RequestResurrectionMessageID
    kMessagePlayerKilled      = 55,                                    // e_PlayerKilledPlayerMessageID
    kMessageRequestFall       = 56,                                    // e_RequestFallingDamageMessageID
    kMessageFall              = 57,                                    // e_FallingDamageMessageID
    kMessageNewWorldVersion   = 58,                                    // e_NewWorldUpdateVersionMessageID
    kMessageUpdateFailure     = 59,                                    // e_WorldUpdateFailureMessageID
    kMessageUpdateDebug       = 60                                     // e_WorldUpdateFullDebugMessageID
};

// What the machine that gets them does. The arguments are those of Adept::MessageHandler.
void HandleGift(int type, void* sender, Netlib::Bitstream* stream, int unknown);               // 0x00722090
void HandleAdjustBinding(int type, void* sender, Netlib::Bitstream* stream, int unknown);      // 0x00722300
void HandleNotifyBinding(int type, void* sender, Netlib::Bitstream* stream, int unknown);      // 0x00722440
void HandleAdjustInventory(int type, void* sender, Netlib::Bitstream* stream, int unknown);    // 0x007270f0
void HandlePurchaseWeapon(int type, void* sender, Netlib::Bitstream* stream, int unknown);     // 0x00725970
void HandlePurchaseCompleted(int type, void* sender, Netlib::Bitstream* stream, int unknown);  // 0x00722580
void HandlePurchaseAmmo(int type, void* sender, Netlib::Bitstream* stream, int unknown);       // 0x00726070
void HandleAddAmmoClip(int type, void* sender, Netlib::Bitstream* stream, int unknown);        // 0x007216f0
void HandleTakeAmmo(int type, void* sender, Netlib::Bitstream* stream, int unknown);           // 0x007263c0
void HandleBoundEntity(int type, void* sender, Netlib::Bitstream* stream, int unknown);        // 0x00722a20
void HandleBipedWeapon(int type, void* sender, Netlib::Bitstream* stream, int unknown);        // 0x007254e0
void HandleThrow(int type, void* sender, Netlib::Bitstream* stream, int unknown);              // 0x00726990
void HandleEffectOrder(int type, void* sender, Netlib::Bitstream* stream, int unknown);        // 0x00722e20
void HandleResurrection(int type, void* sender, Netlib::Bitstream* stream, int unknown);       // 0x0071ea00
void HandleRequestFall(int type, void* sender, Netlib::Bitstream* stream, int unknown);        // 0x00720ae0
void HandleFall(int type, void* sender, Netlib::Bitstream* stream, int unknown);               // 0x00720c70
void HandleUpdateFailure(int type, void* sender, Netlib::Bitstream* stream, int unknown);   // 0x0071dae0
void HandleUpdateDebug(int type, void* sender, Netlib::Bitstream* stream, int unknown);   // 0x0071daf0
void HandleNewWorldVersion(int type, void* sender, Netlib::Bitstream* stream, int unknown);    // 0x00723a20
void HandleObserveChange(int type, void* sender, Netlib::Bitstream* stream, int unknown);      // 0x0071db20
}

// The exe has a copy of its own for the buttons, and everybody calls it.
template <> void Netlib::Bitstream::WriteNumber<sr::QuickSlotNumber>(const wchar_t* name, sr::QuickSlotNumber value);   // 0x00946e40
template <> void Netlib::Bitstream::ReadNumber<sr::QuickSlotNumber>(const wchar_t* name, sr::QuickSlotNumber& value);   // 0x00946e60
