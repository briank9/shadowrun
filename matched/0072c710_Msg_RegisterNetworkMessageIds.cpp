// STATUS: MATCH
// DOES: [Network] Registers the network messages of the game with their names and handlers.
typedef void MsgHandler(unsigned id, int a, int b, int c);
extern MsgHandler* g_msgHandlers[256]; // 0x01278438
extern const char* g_msgNames[256];    // 0x01278038
extern unsigned g_msgMasks[256];       // 0x01277c38
void Table_ResetAllFlags();

extern MsgHandler Handle_ClientGiftPlayer; // 0x00722090
extern MsgHandler Handle_ClientAdjustBinding; // 0x00722300
extern MsgHandler Handle_NotifyAdjustBinding; // 0x00722440
extern MsgHandler Handle_ClientAdjustInventory; // 0x007270f0
extern MsgHandler Handle_ClientAdjustInventoryCompleted; // 0x00722580
extern MsgHandler Handle_AdjustBipedWeaponInventoryWeapon; // 0x007254e0
extern MsgHandler Handle_BipedThrowProjectile; // 0x00726990
extern MsgHandler Handle_ClientAdjustInventoryPurchaseWeapon; // 0x00725970
extern MsgHandler Handle_ClientAdjustInventoryPurchaseAmmo; // 0x00726070
extern MsgHandler Handle_AddAmmoClip; // 0x007216f0
extern MsgHandler Handle_BipedInventorySuckAmmo; // 0x007263c0
extern MsgHandler Handle_RequestBoundEntity; // 0x00722a20
extern MsgHandler Handle_EffectOrderMessage; // 0x00722e20
extern MsgHandler Handle_ClientObserveChange; // 0x0071db20
extern MsgHandler Handle_requestStateOfTheWorldChangeMessage; // 0x00938e60
extern MsgHandler Handle_stateOfTheWorldChangeMessage; // 0x0093a530
extern MsgHandler Handle_PlayerKilledPlayerMessage; // 0x00758370
extern MsgHandler Handle_RequestFallingDamageMessage; // 0x00720ae0
extern MsgHandler Handle_FallingDamageMessage; // 0x00720c70
extern MsgHandler Handle_NewWorldUpdateVersionMessage; // 0x00723a20
extern MsgHandler Handle_WorldUpdateFailureMessage; // 0x0071dae0
extern MsgHandler Handle_WorldUpdateFullDebugMessage; // 0x0071daf0
extern MsgHandler Handle_RequestResurrectionMessage; // 0x0071ea00

inline void RegisterMessage(unsigned id, const char* name, MsgHandler* handler)
{
    g_msgHandlers[id] = handler;
    g_msgNames[id] = name;
    g_msgMasks[id] = 6;
}

// FUNCTION: 0072c710
void Msg_RegisterNetworkMessageIds()
{
    RegisterMessage(30, "e_ClientGiftPlayerID", Handle_ClientGiftPlayer);
    RegisterMessage(31, "e_ClientAdjustBindingID", Handle_ClientAdjustBinding);
    RegisterMessage(32, "e_NotifyAdjustBindingID", Handle_NotifyAdjustBinding);
    RegisterMessage(33, "e_ClientAdjustInventoryID", Handle_ClientAdjustInventory);
    RegisterMessage(35, "e_ClientAdjustInventoryCompletedID", Handle_ClientAdjustInventoryCompleted);
    RegisterMessage(40, "e_AdjustBipedWeaponInventoryWeaponID", Handle_AdjustBipedWeaponInventoryWeapon);
    RegisterMessage(41, "e_BipedThrowProjectileID", Handle_BipedThrowProjectile);
    RegisterMessage(34, "e_ClientAdjustInventoryPurchaseWeaponID", Handle_ClientAdjustInventoryPurchaseWeapon);
    RegisterMessage(36, "e_ClientAdjustInventoryPurchaseAmmoID", Handle_ClientAdjustInventoryPurchaseAmmo);
    RegisterMessage(37, "e_AddAmmoClipID", Handle_AddAmmoClip);
    RegisterMessage(38, "e_BipedInventorySuckAmmoID", Handle_BipedInventorySuckAmmo);
    RegisterMessage(39, "e_RequestBoundEntityID", Handle_RequestBoundEntity);
    RegisterMessage(50, "e_EffectOrderMessageID", Handle_EffectOrderMessage);
    RegisterMessage(51, "e_ClientObserveChangeID", Handle_ClientObserveChange);
    RegisterMessage(52, "e_requestStateOfTheWorldChangeMessageID", Handle_requestStateOfTheWorldChangeMessage);
    RegisterMessage(53, "e_stateOfTheWorldChangeMessageID", Handle_stateOfTheWorldChangeMessage);
    RegisterMessage(55, "e_PlayerKilledPlayerMessageID", Handle_PlayerKilledPlayerMessage);
    RegisterMessage(56, "e_RequestFallingDamageMessageID", Handle_RequestFallingDamageMessage);
    RegisterMessage(57, "e_FallingDamageMessageID", Handle_FallingDamageMessage);
    RegisterMessage(58, "e_NewWorldUpdateVersionMessageID", Handle_NewWorldUpdateVersionMessage);
    RegisterMessage(59, "e_WorldUpdateFailureMessageID", Handle_WorldUpdateFailureMessage);
    RegisterMessage(60, "e_WorldUpdateFullDebugMessageID", Handle_WorldUpdateFullDebugMessage);
    RegisterMessage(54, "e_RequestResurrectionMessageID", Handle_RequestResurrectionMessage);
    Table_ResetAllFlags();
}
