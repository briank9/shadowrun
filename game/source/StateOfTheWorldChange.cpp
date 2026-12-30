// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// StateOfTheWorldChange.cpp - the name is ours, the exe gives only the name of the class away.
// What all changes of the world have in common, how they are made from the network, and how they go out. The functions are at
// 0x00938e00-0x0093b322 in the exe. Not here: 0x0093ae50 (WriteChanges) does not match yet.
// CHECKED ELSEWHERE: 0063c2d0 (cl knows the body of a function that it calls in the exe)
#include "SrWorldChanges.h"
#include "AdeptNetwork.h"
#include "GameLog.h"
#include "NetworkMessage.h"
#include "PCNetworkManager.h"
#include "SrApplication.h"
#include "SrWorldUpdates.h"

namespace sr
{
// static also in the original: cl knows that no store through a pointer can change it.
static int s_nextNumber;                                               // 0x0195a208

// Takes the next number.
// FUNCTION: 00938e00 ??0StateOfTheWorldChange@sr@@QAE@XZ
StateOfTheWorldChange::StateOfTheWorldChange() : m_isFilled(false), m_number(s_nextNumber++) {}

// FUNCTION: 00938e20 ??1StateOfTheWorldChange@sr@@UAE@XZ
// INLINE: 0093a500 ??_GStateOfTheWorldChange@sr@@UAEPAXI@Z
StateOfTheWorldChange::~StateOfTheWorldChange() {}

// Writes the change into a message.
// FUNCTION: 00938e30 ?Encode@StateOfTheWorldChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void StateOfTheWorldChange::Encode(Netlib::Bitstream* stream) {}

// Reads the change from a message.
// FUNCTION: 00938e40 ?Decode@StateOfTheWorldChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void StateOfTheWorldChange::Decode(Netlib::Bitstream* stream) { m_isFilled = true; }

// Carries the change out.
// FUNCTION: 00938e50 ?Apply@StateOfTheWorldChange@sr@@UAEXXZ
void StateOfTheWorldChange::Apply() {}

// The server and the other machines have written this byte in front of each change, and the other one behind the last.
enum { kNextChange = 0x55, kNoMoreChanges = 0xaa };

StateOfTheWorldChange::Type StateOfTheWorldChange::s_types[kNumKinds] =
{
    { PlayerAddedChange::Create, PlayerAddedChange::QueueAll, "PlayerAddedChange" },
    { PlayerAlignmentChange::Create, PlayerAlignmentChange::QueueAll, "PlayerAlignmentChange" },
    { PlayerAbandonedChange::Create, PlayerAbandonedChange::QueueAll, "PlayerAbandonedChange" },
    { PlayerRemovedChange::Create, PlayerRemovedChange::QueueAll, "PlayerRemovedChange" },
    { EntityAddedChange::Create, EntityAddedChange::QueueAll, "EntityAddedChange" },
    { EntityRemovedChange::Create, EntityRemovedChange::QueueAll, "EntityRemovedChange" },
    { EntityAlignmentChange::Create, EntityAlignmentChange::QueueAll, "EntityAlignmentChange" },
    { ObjectGroupIDChange::Create, ObjectGroupIDChange::QueueAll, "ObjectGroupIDChange" },
    { PlayerBindBipedChange::Create, PlayerBindBipedChange::QueueAll, "PlayerBindBipedChange" },
    { PlayerInventoryChange::Create, PlayerInventoryChange::QueueAll, "PlayerInventoryChange" },
    { BipedInventoryChange::Create, BipedInventoryChange::QueueAll, "BipedInventoryChange" },
    { BipedWeaponChange::Create, BipedWeaponChange::QueueAll, "BipedWeaponChange" },
    { BipedSlaveChange::Create, BipedSlaveChange::QueueAll, "BipedSlaveChange" },
    { WorldResetChange::Create, WorldResetChange::QueueAll, "WorldResetChange" },
    { BipedProjectileChange::Create, BipedProjectileChange::QueueAll, "BipedProjectileChange" },
    { BipedResurrectionChange::Create, BipedResurrectionChange::QueueAll, "BipedResurrectionChange" },
    { BipedBleedOutChange::Create, BipedBleedOutChange::QueueAll, "BipedBleedOutChange" },
    { PlayerRespawnSync::Create, PlayerRespawnSync::QueueAll, "PlayerRespawnSync" },
    { WeaponAmmoChange::Create, WeaponAmmoChange::QueueAll, "WeaponAmmoChange" },
    { PlayerObserveBipedChange::Create, PlayerObserveBipedChange::QueueAll, "PlayerObserveBipedChange" },
    { MinionSealChange::Create, MinionSealChange::QueueAll, "MinionSealChange" },
    { PlayerSpectatorChange::Create, PlayerSpectatorChange::QueueAll, "PlayerSpectatorChange" },
    { PlayerConnectToWorldChange::Create, PlayerConnectToWorldChange::QueueAll, "PlayerConnectToWorldChange" },
};

// The changes that came from the server are carried out one after the other, but only while a match is loaded or played.
// ORIGINAL BUG: the kind comes from the other machine and is not compared with the length of the table.
// FUNCTION: 0093a530 ?HandleWorldChanges@sr@@YAXHPAXPAVBitstream@Netlib@@H@Z
void HandleWorldChanges(int type, void* sender, Netlib::Bitstream* stream, int unknown)
{
    Adept::Application* application = g_application;
    if (application->GetState() != &srApplication::s_playingState && application->GetState() != &srApplication::s_loadingState)
        return;
    unsigned long number;
    stream->ReadBits(number, 32);
    unsigned char mark = kNoMoreChanges;
    stream->ReadBits(mark, 8);
    while (mark != kNoMoreChanges)
    {
        unsigned long kind;
        stream->ReadBits(kind, 32);
        const StateOfTheWorldChange::Type* type = &StateOfTheWorldChange::s_types[kind];
        StateOfTheWorldChange* change = type->m_create();
        change->Decode(stream);
        GAME_LOG(0, "stateofworldapply", ("Apply State Change: %d", number))
        change->SetNumber(number);
        number++;
        change->Apply();
        delete change;
        mark = kNoMoreChanges;
        stream->ReadBits(mark, 8);
    }
}

// Deletes all changes that still wait and empties the list.
// FUNCTION: 0093ad00 ?DeleteUpdates@sr@@YAXPAULockedUpdates@1@@Z
void DeleteUpdates(LockedUpdates* updates)
{
    {
        LockedUpdates::Iterator it(updates);
        while (!it.IsAtEnd())
        {
            StateOfTheWorldChange* change = it.Get();
            it.Next();
            delete change;
        }
    }
    updates->Clear();
}

// Every kind of change adds what is needed to describe the present state.
// FUNCTION: 0093b1a0 ?SendWorldState@sr@@YAXPAVGameClient@PCNetwork@@@Z
void SendWorldState(PCNetwork::GameClient* client)
{
    LockedUpdates changes;
    for (int i = 0; i < StateOfTheWorldChange::kNumKinds; i++)
        StateOfTheWorldChange::s_types[i].m_queueAll(&changes);
    bool isDone = false;
    do
    {
        Adept::NetMessage message(0x35);
        message.BeginWrite(false);
        bool hasChanges = WriteChanges(&changes, &message, false, &isDone);
        message.EndWrite();
        message.SetCountsUsage(true);
        if (hasChanges)
            ((PCNetwork::PCNetworkManager*)g_network)->Send(client, &message, true, 0, 0, 0);
    } while (!isDone);
}
// The changes themselves, empty.
// INLINE: 00939030 ??0PlayerAddedChange@sr@@QAE@XZ
// INLINE: 009390d0 ?GetKind@PlayerAddedChange@sr@@UAEHXZ
// INLINE: 009390e0 ??1PlayerAddedChange@sr@@UAE@XZ
// INLINE: 009390f0 ?Create@PlayerAddedChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939140 ??_GPlayerAddedChange@sr@@UAEPAXI@Z
// INLINE: 00939170 ??0PlayerAbandonedChange@sr@@QAE@XZ
// INLINE: 009391b0 ?GetKind@PlayerAbandonedChange@sr@@UAEHXZ
// INLINE: 009391c0 ??1PlayerAbandonedChange@sr@@UAE@XZ
// INLINE: 009391d0 ?Create@PlayerAbandonedChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939250 ??_GPlayerAbandonedChange@sr@@UAEPAXI@Z
// INLINE: 00939280 ??0PlayerAlignmentChange@sr@@QAE@XZ
// INLINE: 009392c0 ?GetKind@PlayerAlignmentChange@sr@@UAEHXZ
// INLINE: 009392d0 ??1PlayerAlignmentChange@sr@@UAE@XZ
// INLINE: 009392e0 ?Create@PlayerAlignmentChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939360 ??_GPlayerAlignmentChange@sr@@UAEPAXI@Z
// INLINE: 00939390 ??0PlayerRemovedChange@sr@@QAE@XZ
// INLINE: 009393d0 ?GetKind@PlayerRemovedChange@sr@@UAEHXZ
// INLINE: 009393e0 ??1PlayerRemovedChange@sr@@UAE@XZ
// INLINE: 009393f0 ?Create@PlayerRemovedChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939470 ??_GPlayerRemovedChange@sr@@UAEPAXI@Z
// INLINE: 009394a0 ??0PlayerBindBipedChange@sr@@QAE@XZ
// INLINE: 009394e0 ?GetKind@PlayerBindBipedChange@sr@@UAEHXZ
// INLINE: 009394f0 ??1PlayerBindBipedChange@sr@@UAE@XZ
// INLINE: 00939500 ?Create@PlayerBindBipedChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939580 ??_GPlayerBindBipedChange@sr@@UAEPAXI@Z
// INLINE: 009395b0 ??0PlayerConnectToWorldChange@sr@@QAE@XZ
// INLINE: 009395f0 ?GetKind@PlayerConnectToWorldChange@sr@@UAEHXZ
// INLINE: 00939600 ??1PlayerConnectToWorldChange@sr@@UAE@XZ
// INLINE: 00939610 ?Create@PlayerConnectToWorldChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939690 ??_GPlayerConnectToWorldChange@sr@@UAEPAXI@Z
// INLINE: 009396c0 ??0EntityAddedChange@sr@@QAE@XZ
// INLINE: 009396f0 ?GetKind@EntityAddedChange@sr@@UAEHXZ
// INLINE: 00939700 ??1EntityAddedChange@sr@@UAE@XZ
// INLINE: 00939710 ?Create@EntityAddedChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939780 ??_GEntityAddedChange@sr@@UAEPAXI@Z
// INLINE: 009397b0 ??0EntityRemovedChange@sr@@QAE@XZ
// INLINE: 009397d0 ?GetKind@EntityRemovedChange@sr@@UAEHXZ
// INLINE: 009397e0 ??1EntityRemovedChange@sr@@UAE@XZ
// INLINE: 009397f0 ?Create@EntityRemovedChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939850 ??_GEntityRemovedChange@sr@@UAEPAXI@Z
// INLINE: 00939880 ??0EntityAlignmentChange@sr@@QAE@XZ
// INLINE: 009398a0 ?GetKind@EntityAlignmentChange@sr@@UAEHXZ
// INLINE: 009398b0 ??1EntityAlignmentChange@sr@@UAE@XZ
// INLINE: 009398c0 ?Create@EntityAlignmentChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939920 ??_GEntityAlignmentChange@sr@@UAEPAXI@Z
// INLINE: 00939950 ??0ObjectGroupIDChange@sr@@QAE@XZ
// INLINE: 00939970 ?GetKind@ObjectGroupIDChange@sr@@UAEHXZ
// INLINE: 00939980 ??1ObjectGroupIDChange@sr@@UAE@XZ
// INLINE: 00939990 ?Create@ObjectGroupIDChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 009399f0 ??_GObjectGroupIDChange@sr@@UAEPAXI@Z
// INLINE: 00939a20 ??0PlayerSpectatorChange@sr@@QAE@XZ
// INLINE: 00939a60 ?GetKind@PlayerSpectatorChange@sr@@UAEHXZ
// INLINE: 00939a70 ??1PlayerSpectatorChange@sr@@UAE@XZ
// INLINE: 00939a80 ?Create@PlayerSpectatorChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939b00 ??_GPlayerSpectatorChange@sr@@UAEPAXI@Z
// INLINE: 00939b30 ??0PlayerInventoryChange@sr@@QAE@XZ
// INLINE: 00939b70 ?GetKind@PlayerInventoryChange@sr@@UAEHXZ
// INLINE: 00939b80 ??1PlayerInventoryChange@sr@@UAE@XZ
// INLINE: 00939b90 ?Create@PlayerInventoryChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939c10 ??_GPlayerInventoryChange@sr@@UAEPAXI@Z
// INLINE: 00939c40 ??0BipedWeaponChange@sr@@QAE@XZ
// INLINE: 00939c60 ?GetKind@BipedWeaponChange@sr@@UAEHXZ
// INLINE: 00939c70 ??1BipedWeaponChange@sr@@UAE@XZ
// INLINE: 00939c80 ?Create@BipedWeaponChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939ce0 ??_GBipedWeaponChange@sr@@UAEPAXI@Z
// INLINE: 00939d10 ??0BipedProjectileChange@sr@@QAE@XZ
// INLINE: 00939d30 ?GetKind@BipedProjectileChange@sr@@UAEHXZ
// INLINE: 00939d40 ??1BipedProjectileChange@sr@@UAE@XZ
// INLINE: 00939d50 ?Create@BipedProjectileChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939db0 ??_GBipedProjectileChange@sr@@UAEPAXI@Z
// INLINE: 00939de0 ??0BipedInventoryChange@sr@@QAE@XZ
// INLINE: 00939e00 ?GetKind@BipedInventoryChange@sr@@UAEHXZ
// INLINE: 00939e10 ??1BipedInventoryChange@sr@@UAE@XZ
// INLINE: 00939e20 ?Create@BipedInventoryChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939e80 ??_GBipedInventoryChange@sr@@UAEPAXI@Z
// INLINE: 00939eb0 ??0BipedSlaveChange@sr@@QAE@XZ
// INLINE: 00939ed0 ?GetKind@BipedSlaveChange@sr@@UAEHXZ
// INLINE: 00939ee0 ??1BipedSlaveChange@sr@@UAE@XZ
// INLINE: 00939ef0 ?Create@BipedSlaveChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 00939f50 ??_GBipedSlaveChange@sr@@UAEPAXI@Z
// INLINE: 00939f80 ??0WorldResetChange@sr@@QAE@XZ
// INLINE: 00939fa0 ?GetKind@WorldResetChange@sr@@UAEHXZ
// INLINE: 00939fb0 ??1WorldResetChange@sr@@UAE@XZ
// INLINE: 00939fc0 ?Create@WorldResetChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 0093a020 ??_GWorldResetChange@sr@@UAEPAXI@Z
// INLINE: 0093a050 ??0BipedBleedOutChange@sr@@QAE@XZ
// INLINE: 0093a080 ?GetKind@BipedBleedOutChange@sr@@UAEHXZ
// INLINE: 0093a090 ??1BipedBleedOutChange@sr@@UAE@XZ
// INLINE: 0093a0a0 ?Create@BipedBleedOutChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 0093a110 ??_GBipedBleedOutChange@sr@@UAEPAXI@Z
// INLINE: 0093a140 ??0PlayerRespawnSync@sr@@QAE@XZ
// INLINE: 0093a180 ?GetKind@PlayerRespawnSync@sr@@UAEHXZ
// INLINE: 0093a190 ??1PlayerRespawnSync@sr@@UAE@XZ
// INLINE: 0093a1a0 ?Create@PlayerRespawnSync@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 0093a220 ??_GPlayerRespawnSync@sr@@UAEPAXI@Z
// INLINE: 0093a250 ??0WeaponAmmoChange@sr@@QAE@XZ
// INLINE: 0093a270 ?GetKind@WeaponAmmoChange@sr@@UAEHXZ
// INLINE: 0093a280 ??1WeaponAmmoChange@sr@@UAE@XZ
// INLINE: 0093a290 ?Create@WeaponAmmoChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 0093a2f0 ??_GWeaponAmmoChange@sr@@UAEPAXI@Z
// INLINE: 0093a320 ??0PlayerObserveBipedChange@sr@@QAE@XZ
// INLINE: 0093a360 ?GetKind@PlayerObserveBipedChange@sr@@UAEHXZ
// INLINE: 0093a370 ??1PlayerObserveBipedChange@sr@@UAE@XZ
// INLINE: 0093a380 ?Create@PlayerObserveBipedChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 0093a400 ??_GPlayerObserveBipedChange@sr@@UAEPAXI@Z
// INLINE: 0093a430 ??0MinionSealChange@sr@@QAE@XZ
// INLINE: 0093a450 ?GetKind@MinionSealChange@sr@@UAEHXZ
// INLINE: 0093a460 ??1MinionSealChange@sr@@UAE@XZ
// INLINE: 0093a470 ?Create@MinionSealChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 0093a4d0 ??_GMinionSealChange@sr@@UAEPAXI@Z
// INLINE: 0093a840 ??0BipedResurrectionChange@sr@@QAE@XZ
// INLINE: 0093a870 ?GetKind@BipedResurrectionChange@sr@@UAEHXZ
// INLINE: 0093a880 ??1BipedResurrectionChange@sr@@UAE@XZ
// INLINE: 0093a8b0 ?Create@BipedResurrectionChange@sr@@SAPAVStateOfTheWorldChange@2@XZ
// INLINE: 0093a920 ??_GBipedResurrectionChange@sr@@UAEPAXI@Z

// The list of the queue and what it calls. All names follow from what the functions do.
// INLINE: 00938e70 ??1Iterator@LockedUpdates@sr@@QAE@XZ
// INLINE: 00938e80 ?empty@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBE_NXZ
// INLINE: 00938eb0 ?_Nextnode@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@2@PAU342@@Z
// INLINE: 00938ec0 ?_Prevnode@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@2@PAU342@@Z
// INLINE: 00938ed0 ??0?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@QAE@XZ
// INLINE: 00938f20 ??8?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 00938f40 ?_Mynode@?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBEPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@3@XZ
// INLINE: 00938f50 ??0?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE@XZ
// INLINE: 00938f60 ??E?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 00938f70 ?_Myval@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@KAAAPAVStateOfTheWorldChange@sr@@PAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@2@@Z
// INLINE: 00938f80 ??$?0PAVStateOfTheWorldChange@sr@@@?$ShadowrunAllocator@PAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@@@QAE@ABV?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@Z
// INLINE: 00938f90 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@ABQAU234@@Z
// INLINE: 00938fb0 ?destroy@?$HeapAllocator@PAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@@Z
// INLINE: 00938fc0 ??0?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@2@@Z
// INLINE: 00938ff0 ??E?$_Iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 00939000 ?max_size@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBEIXZ
// INLINE: 00939010 ??$?0PAVStateOfTheWorldChange@sr@@@?$ShadowrunAllocator@U_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@@@QAE@ABV?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@Z
// INLINE: 0093a6b0 ?IsEmpty@LockedUpdates@sr@@QAE_NXZ
// INLINE: 0093a6e0 ??9?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 0093a710 ??0?$_Iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE@XZ
// INLINE: 0093a730 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@I@Z
// INLINE: 0093a740 ??0?$_Iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@2@@Z
// INLINE: 0093a750 ??D?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBEABQAVStateOfTheWorldChange@sr@@XZ
// INLINE: 0093a760 ??E?$_Iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE?AV012@H@Z
// INLINE: 0093a770 ??D?$_Iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBEAAPAVStateOfTheWorldChange@sr@@XZ
// INLINE: 0093a780 ?clear@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAEXXZ
// INLINE: 0093a990 ??C?$_Iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBEPAPAVStateOfTheWorldChange@sr@@XZ
// INLINE: 0093a9b0 ?begin@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 0093a9c0 ?erase@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 0093aa00 ??C?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QBEPBQAVStateOfTheWorldChange@sr@@XZ
// INLINE: 0093aa10 ?_Tidy@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@IAEXXZ
// INLINE: 0093aa30 ??E?$_Const_iterator@$0A@@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE?AV012@H@Z
// INLINE: 0093aa40 ?_Incsize@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@IAEXI@Z
// INLINE: 0093aae0 ?allocate@?$ShadowrunAllocator@U_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@I@Z
// INLINE: 0093ab30 ?Clear@LockedUpdates@sr@@QAEXXZ
// INLINE: 0093ab80 ?Erase@Iterator@LockedUpdates@sr@@QAEXXZ
// INLINE: 0093abc0 ?IsAtEnd@Iterator@LockedUpdates@sr@@QAE_NXZ
// INLINE: 0093abd0 ?Get@Iterator@LockedUpdates@sr@@QAEAAPAVStateOfTheWorldChange@3@XZ
// INLINE: 0093ac30 ?_Buynode@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@2@XZ
// INLINE: 0093ac90 ?_Buynode@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@2@PAU342@0ABQAVStateOfTheWorldChange@sr@@@Z
// INLINE: 0093ad90 ??0?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE@XZ
// INLINE: 0093adb0 ??1?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAE@XZ
// INLINE: 0093add0 ?_Insert@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVStateOfTheWorldChange@sr@@@Z
// INLINE: 0093ae10 ?push_back@?$list@PAVStateOfTheWorldChange@sr@@V?$ShadowrunAllocator@PAVStateOfTheWorldChange@sr@@@@@std@@QAEXABQAVStateOfTheWorldChange@sr@@@Z
// INLINE: 0071e4a0 ??2StateOfTheWorldChange@sr@@SAPAXI@Z

// INSTANTIATE: template class std::list<sr::StateOfTheWorldChange*, HeapAllocator<sr::StateOfTheWorldChange*> >;
// INSTANTIATE: template class std::list<sr::StateOfTheWorldChange*, ShadowrunAllocator<sr::StateOfTheWorldChange*> >;
}
// INSTANTIATE: void (sr::LockedUpdates::Iterator::*g_eraseUpdate)() = &sr::LockedUpdates::Iterator::Erase;
// INSTANTIATE: sr::LockedUpdates::Iterator& (sr::LockedUpdates::Iterator::*g_nextUpdate)() = &sr::LockedUpdates::Iterator::Next;
// Goes on to the next update of the list.
// INLINE: 0093a960 ?Next@Iterator@LockedUpdates@sr@@QAEAAV123@XZ
