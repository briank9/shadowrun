// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrPlayerChanges.cpp - the name is ours.
// The changes of the world that are about players: who takes part, in which team, with which character, magic and tech. In the exe all
// changes stand in one file, 0x00946ae0-0x009517e0, sorted by what the functions call; here they are in three files. SrWorldChanges.h
// has the classes, StateOfTheWorldChange.cpp what they have in common.
// CHECKED ELSEWHERE: 0063c2d0 (cl knows the body of a function that it calls in the exe)
#include "SrWorldChanges.h"
#include "AdeptEntityManager.h"
#include "AdeptWorld.h"
#include "ElementalElement.h"
#include "GameAssert.h"
#include "GameLog.h"
#include "NodeHandle.h"
#include "SrBiped.h"
#include "SrBotPlayer.h"
#include "SrGameType.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrWorldUpdates.h"
#include "World.h"

namespace sr
{
typedef ObjectList<Adept::Player> PlayerList;

// A temporary object and not a variable: for a variable cl would add its check of the stack, which the exe has not.
struct CopiedName : Netlib::UserName
{
    __forceinline CopiedName(const wchar_t* text) { Copy(text); }
};

static Node* FindByIndex(unsigned short index)
{
    ObjectHandle<Node> handle;
    return ((NodeHandle&)handle).SetFromIndex(index);
}

// ---- Somebody takes part --------------------------------------------------------------------------------------------------------

// Takes down all that the other machines need to make the player, too.
// FUNCTION: 00948b90 ??0PlayerAddedChange@sr@@QAE@PAVsrPlayer@1@@Z
PlayerAddedChange::PlayerAddedChange(srPlayer* player) : m_place(Netlib::LocalUserIndex::kNobody), m_name(Netlib::UserName::kEmpty)
{
    m_player.SetNumber(player->GetId());
    m_user = player->GetUser();
    m_name = CopiedName(player->GetName());
    m_look = player->GetLook();
    m_connection = player->GetConnection();
    m_place.m_value = player->GetNumber();
    m_team = player->GetTeam().m_value;
    m_isBot = false;
    m_isAbandoned = player->m_isAbandoned;
    for (int i = 0; i < kNumTechs; i++)
        m_hasTech[i] = player->HasTech(i + kFirstTech);
    for (int i = 0; i < kNumMagics; i++)
        m_hasMagic[i] = player->HasMagic(i);
    if (player->IsA(botPlayer::s_class))
    {
        m_look = ((botPlayer*)player)->m_startData.m_unknown00;
        m_isBot = true;
    }
}

// Writes it into a message for another machine.
// FUNCTION: 0094b9c0 ?Encode@PlayerAddedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerAddedChange::Encode(Netlib::Bitstream* stream)
{
    stream->Transfer(m_look);
    stream->Transfer(m_user);
    stream->Transfer(m_player);
    stream->Transfer(m_name);
    for (int i = 0; i < kNumTechs; i++)
        stream->Transfer(m_hasTech[i]);
    for (int i = 0; i < kNumMagics; i++)
        stream->Transfer(m_hasMagic[i]);
    stream->Transfer(m_isBot);
    if (!m_isBot)
        stream->Transfer(m_place);
    stream->WriteBits((unsigned long)m_team, 32);
    stream->Transfer(m_isAbandoned);
    if (!m_isAbandoned)
        stream->Transfer(m_connection);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094bb20 ?Decode@PlayerAddedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerAddedChange::Decode(Netlib::Bitstream* stream)
{
    stream->Transfer(m_look);
    stream->Transfer(m_user);
    stream->Transfer(m_player);
    stream->Transfer(m_name);
    for (int i = 0; i < kNumTechs; i++)
        stream->Transfer(m_hasTech[i]);
    for (int i = 0; i < kNumMagics; i++)
        stream->Transfer(m_hasMagic[i]);
    stream->Transfer(m_isBot);
    if (!m_isBot)
        stream->Transfer(m_place);
    stream->ReadBits((unsigned long&)m_team, 32);
    stream->Transfer(m_isAbandoned);
    if (!m_isAbandoned)
        stream->Transfer(m_connection);
}

// Adds a change for each player, also for those who have left and whose place is kept.
// FUNCTION: 0094f370 ?QueueAll@PlayerAddedChange@sr@@SAXPAULockedUpdates@2@@Z
void PlayerAddedChange::QueueAll(LockedUpdates* changes)
{
    Adept::EntityManager* objects = g_entityManager;
    PlayerList::Iterator it(objects->GetPlayers());
    for (srPlayer* player = (srPlayer*)it.Get(); player; player = (srPlayer*)it.Get())
    {
        ++it;
        changes->Add(new PlayerAddedChange(player));
    }
    PlayerList::Iterator abandoned(objects->GetAbandonedPlayers());
    for (srPlayer* player = (srPlayer*)abandoned.Get(); player; player = (srPlayer*)abandoned.Get())
    {
        ++abandoned;
        changes->Add(new PlayerAddedChange(player));
    }
}

// ---- Somebody has left, but his place is kept -----------------------------------------------------------------------------------

// FUNCTION: 00948dd0 ??0PlayerAbandonedChange@sr@@QAE@PAVsrPlayer@1@@Z
PlayerAbandonedChange::PlayerAbandonedChange(srPlayer* player)
{
    m_player.SetNumber(player->GetId());
    m_isFilled = true;
}

// Writes it into a message for another machine.
// FUNCTION: 0094bc80 ?Encode@PlayerAbandonedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerAbandonedChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("PlayerAbandonedChange Encode: %s", m_player.GetText()))
    stream->Transfer(m_player);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094bd80 ?Decode@PlayerAbandonedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerAbandonedChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_player);
    GAME_LOG(0, "stateofworlddecode", ("PlayerAbandonedChange Decode: %s", m_player.GetText()))
}

// Moves the player over to those who may come back. The text of the log names the wrong class, in the exe as well.
// FUNCTION: 0094f590 ?Apply@PlayerAbandonedChange@sr@@UAEXXZ
void PlayerAbandonedChange::Apply()
{
    GAME_LOG(0, "stateofworldapply", ("PlayerAlignmentChange Apply : %s", m_player.GetText()))
    Adept::EntityManager* objects = g_entityManager;
    srPlayer* player = (srPlayer*)objects->FindPlayer(&m_player);
    player->SetAbandoned();
    objects->GetPlayers() -= player;
    objects->UpdateLocalPlayers();
    objects->GetAbandonedPlayers() += player;
}

// PlayerAddedChange sends those who have left, too.
// FUNCTION: 00946ae0 ?QueueAll@PlayerAbandonedChange@sr@@SAXPAULockedUpdates@2@@Z
void PlayerAbandonedChange::QueueAll(LockedUpdates* changes) {}

// ---- A player changes the team --------------------------------------------------------------------------------------------------

// FUNCTION: 00948e20 ??0PlayerAlignmentChange@sr@@QAE@PAVsrPlayer@1@UTeamId@@@Z
PlayerAlignmentChange::PlayerAlignmentChange(srPlayer* player, TeamId team)
{
    m_player.SetNumber(player->GetId());
    m_team = team.m_value;
    m_isFilled = true;
}

// Writes it into a message for another machine.
// FUNCTION: 0094be80 ?Encode@PlayerAlignmentChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerAlignmentChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("PlayerAlignmentChange Encode: %s:%d", m_player.GetText(), m_team))
    stream->Transfer(m_player);
    stream->WriteBits((unsigned long)m_team, 32);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094bf90 ?Decode@PlayerAlignmentChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerAlignmentChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_player);
    stream->ReadBits((unsigned long&)m_team, 32);
    GAME_LOG(0, "stateofworlddecode", ("PlayerAlignmentChange Decode: %s:%d", m_player.GetText(), m_team))
}

// Puts the player into the team.
// FUNCTION: 00946e90 ?Apply@PlayerAlignmentChange@sr@@UAEXXZ
void PlayerAlignmentChange::Apply()
{
    GAME_LOG(0, "stateofworldapply", ("PlayerAlignmentChange Apply : %s:%d", m_player.GetText(), m_team))
    Adept::Player* player = g_entityManager->FindPlayer(&m_player);
    player->SetTeam(TeamId(m_team));
}

// Adds a change with the team of each player.
// FUNCTION: 0094f6d0 ?QueueAll@PlayerAlignmentChange@sr@@SAXPAULockedUpdates@2@@Z
void PlayerAlignmentChange::QueueAll(LockedUpdates* changes)
{
    PlayerList::Iterator it(g_entityManager->GetPlayers());
    for (srPlayer* player = (srPlayer*)it.Get(); player; player = (srPlayer*)it.Get())
    {
        ++it;
        changes->Add(new PlayerAlignmentChange(player, player->GetTeam()));
    }
}

// ---- Somebody takes part no longer ----------------------------------------------------------------------------------------------

// FUNCTION: 00948e80 ??0PlayerRemovedChange@sr@@QAE@PAVsrPlayer@1@@Z
PlayerRemovedChange::PlayerRemovedChange(srPlayer* player)
{
    m_player.SetNumber(player->GetId());
}

// Writes it into a message for another machine.
// FUNCTION: 0094c0a0 ?Encode@PlayerRemovedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerRemovedChange::Encode(Netlib::Bitstream* stream)
{
    GAME_LOG(0, "stateofworldencode", ("PlayerRemovedChange - Encode: %s", m_player.GetText()))
    stream->Transfer(m_player);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094c1a0 ?Decode@PlayerRemovedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerRemovedChange::Decode(Netlib::Bitstream* stream)
{
    stream->Transfer(m_player);
    GAME_LOG(0, "stateofworlddecode", ("PlayerRemovedChange - Decode: %s", m_player.GetText()))
}

// Takes the player out of the match.
// FUNCTION: 00948ee0 ?Apply@PlayerRemovedChange@sr@@UAEXXZ
void PlayerRemovedChange::Apply()
{
    GAME_LOG(0, "stateofworldapply", ("PlayerRemovedChange - Apply: %s", m_player.GetText()))
    Adept::EntityManager* objects = g_entityManager;
    srPlayer* player = (srPlayer*)objects->FindPlayer(&m_player);
    if (player)
    {
        srGameType* gameType = (srGameType*)g_gameType;
        if (gameType)
            GAME_LOG(1, "srm:playerremoved", ("%S,%d,%d", player->GetName(), gameType->GetRound(), player->GetTeam().m_value))
        objects->GetPlayers() -= player;
        objects->UpdateLocalPlayers();
        player->SetAbandonedByNetwork();
    }
}

// Who is gone need not be told to one who comes.
// FUNCTION: 00946af0 ?QueueAll@PlayerRemovedChange@sr@@SAXPAULockedUpdates@2@@Z
void PlayerRemovedChange::QueueAll(LockedUpdates* changes) {}

// ---- A machine has loaded the world ---------------------------------------------------------------------------------------------

// FUNCTION: 00949090 ??0PlayerConnectToWorldChange@sr@@QAE@PAVsrPlayer@1@_N@Z
PlayerConnectToWorldChange::PlayerConnectToWorldChange(srPlayer* player, bool isConnected)
{
    m_player.SetNumber(player->GetId());
    m_isConnected = isConnected;
    GAME_LOG(0, "stateofworldencode", ("PlayerConnectToWorldChange - CONSTRUCT: %s", m_player.GetText()))
    GAME_LOG(1, "spectator", ("ConnectToWorldChange created for %S connected:%d", player->GetName(), isConnected))
}

// Writes it into a message for another machine.
// FUNCTION: 0094c290 ?Encode@PlayerConnectToWorldChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerConnectToWorldChange::Encode(Netlib::Bitstream* stream)
{
    GAME_LOG(0, "stateofworldencode", ("PlayerConnectToWorldChange - Encode: %s", m_player.GetText()))
    stream->Transfer(m_player);
    stream->Transfer(m_isConnected);
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&m_player);
    GAME_LOG(1, "spectator", ("ConnectToWorldChange encode created for %S, isConnected:%d", player->GetName(), m_isConnected))
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094c430 ?Decode@PlayerConnectToWorldChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerConnectToWorldChange::Decode(Netlib::Bitstream* stream)
{
    stream->Transfer(m_player);
    stream->Transfer(m_isConnected);
    GAME_LOG(0, "stateofworlddecode", ("PlayerConnectToWorldChange - Decode: %s", m_player.GetText()))
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&m_player);
    GAME_LOG(1, "spectator", ("ConnectToWorldChange decode created for %S, isConnected:%d", player->GetName(), m_isConnected))
}

// Somebody at this machine who only watches starts with it now.
// FUNCTION: 00946f90 ?Apply@PlayerConnectToWorldChange@sr@@UAEXXZ
void PlayerConnectToWorldChange::Apply()
{
    GAME_LOG(0, "stateofworldapply", ("PlayerConnectToWorldChange - Apply: %s", m_player.GetText()))
    humanPlayer* player = (humanPlayer*)g_entityManager->FindPlayer(&m_player);
    if (player->Vf13() && player->IsSpectator() && !player->IsLoaded() && m_isConnected)
    {
        player->StartSpectating();
        GAME_LOG(1, "spectator", ("ConnectToWorldChange apply change for %S", player->GetName()))
    }
}

// Adds a change for each spectator.
// FUNCTION: 0094f840 ?QueueAll@PlayerConnectToWorldChange@sr@@SAXPAULockedUpdates@2@@Z
void PlayerConnectToWorldChange::QueueAll(LockedUpdates* changes)
{
    PlayerList::Iterator it(g_entityManager->GetPlayers());
    for (srPlayer* player = (srPlayer*)it.Get(); player; player = (srPlayer*)it.Get())
    {
        ++it;
        if (player && player->IsSpectator())
            changes->Add(new PlayerConnectToWorldChange(player, true));
    }
}

// ---- A player gets a character or lets go of it ---------------------------------------------------------------------------------

// FUNCTION: 0094c5e0 ??0PlayerBindBipedChange@sr@@QAE@PAVsrPlayer@1@PAVEntity@Adept@@_N2@Z
PlayerBindBipedChange::PlayerBindBipedChange(srPlayer* player, Adept::Entity* character, bool isBound, bool unknown)
{
    m_player.SetNumber(player->GetId());
    m_character = character->GetHandleIndex();
    m_isBound = isBound;
    m_unknown63 = unknown;
    const Matrix4x3& transform = character->GetElementHandle().LookUp()->GetWorldPlace();
    m_rotation = Quaternion(transform);
    m_position = transform.position;
    GAME_LOG(0, "stateofworldencode", ("PlayerBindBipedChange - CONSTRUCT: %s biped:%d bind:%d", m_player.GetText(), m_character, m_isBound))
}

// Writes it into a message for another machine.
// FUNCTION: 0094c7c0 ?Encode@PlayerBindBipedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerBindBipedChange::Encode(Netlib::Bitstream* stream)
{
    GAME_LOG(0, "stateofworldencode", ("PlayerBindBipedChange - Encode: %s biped:%d bind:%d", m_player.GetText(), m_character, m_isBound))
    stream->Transfer(m_player);
    stream->Transfer(m_character);
    stream->Transfer(m_isBound);
    stream->Transfer(m_unknown63);
    if (m_isBound)
    {
        stream->Transfer(m_position);
        stream->Transfer(m_rotation);
    }
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094c940 ?Decode@PlayerBindBipedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerBindBipedChange::Decode(Netlib::Bitstream* stream)
{
    stream->Transfer(m_player);
    stream->Transfer(m_character);
    stream->Transfer(m_isBound);
    stream->Transfer(m_unknown63);
    if (m_isBound)
    {
        stream->Transfer(m_position);
        stream->Transfer(m_rotation);
    }
    GAME_LOG(0, "stateofworlddecode", ("PlayerBindBipedChange - Decode: %s biped:%d bind:%d", m_player.GetText(), m_character, m_isBound))
}

// A character that the player gets is also put to its place in the world.
// FUNCTION: 00949240 ?Apply@PlayerBindBipedChange@sr@@UAEXXZ
void PlayerBindBipedChange::Apply()
{
    GAME_LOG_TO(0, "stateofworldapply", (source, "PlayerBindBipedChange - Apply: %s biped:%d bind:%d", m_player.GetText(), m_character, m_isBound))
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&m_player);
    Biped* character = (Biped*)FindByIndex(m_character);
    const bool isBound = m_isBound;
    if (isBound)
    {
        Biped* present = player->GetBiped().Get();
        if (!character)
        {
            GAME_LOG(0, "stateofworldapply", ("PlayerBindBipedChange - Apply - ERROR: Requesting player bind to NULL biped"))
            return;
        }
        if (present == character)
        {
            GAME_LOG(0, "stateofworldapply", ("PlayerBindBipedChange - Apply - ERROR: Duplicate player bind to biped"))
            return;
        }
        if (present)
        {
            GAME_LOG(0, "stateofworldapply", ("PlayerBindBipedChange - Apply - ERROR: Player is already bound to another entity"))
            return;
        }
        player->BindCharacter(character, m_unknown63);
        Matrix4x3 transform;
        transform.SetRotation(m_rotation);
        transform.position = m_position;
        character->MoveTo(transform, false);
        ((Adept::World*)g_physicsWorld)->MoveToSecondCell(character);
    }
    else
    {
        Biped* present = player ? player->GetBiped().Get() : 0;
        if (!present)
        {
            GAME_LOG(0, "stateofworldapply", ("PlayerBindBipedChange - Apply - ERROR: Player has no biped bindings"))
            return;
        }
        if (present != character)
        {
            GAME_LOG(0, "stateofworldapply", ("PlayerBindBipedChange - Apply - ERROR: Biped isnt bound to player"))
            return;
        }
        player->Vf2C(character);
    }
}

// Adds a change for each player who has a character.
// FUNCTION: 0094f990 ?QueueAll@PlayerBindBipedChange@sr@@SAXPAULockedUpdates@2@@Z
void PlayerBindBipedChange::QueueAll(LockedUpdates* changes)
{
    PlayerList::Iterator it(g_entityManager->GetPlayers());
    for (srPlayer* player = (srPlayer*)it.Get(); player; player = (srPlayer*)it.Get())
    {
        ++it;
        Adept::Entity* character = player->GetCharacter().LookUp();
        if (character)
            changes->Add(new PlayerBindBipedChange(player, character, true, false));
    }
}

// ---- A player only watches ------------------------------------------------------------------------------------------------------

// FUNCTION: 00949b30 ??0PlayerSpectatorChange@sr@@QAE@PAVsrPlayer@1@_N@Z
PlayerSpectatorChange::PlayerSpectatorChange(srPlayer* player, bool isSpectator)
{
    m_isFilled = true;
    m_player.SetNumber(player->GetId());
    m_isSpectator = isSpectator;
    GAME_LOG(1, "spectator", ("PlayerSpectatorChange create for %S isSpec:%d", player->GetName(), m_isSpectator))
}

// Writes it into a message for another machine.
// FUNCTION: 0094d490 ?Encode@PlayerSpectatorChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerSpectatorChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("PlayerSpectatorChange - Encode: %s: isSpectator:%d", m_player.GetText(), m_isSpectator))
    stream->Transfer(m_player);
    stream->Transfer(m_isSpectator);
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&m_player);
    GAME_LOG(1, "spectator", ("PlayerSpectatorChange encode for %S, isSpec:%d", player->GetName(), m_isSpectator))
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094d640 ?Decode@PlayerSpectatorChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerSpectatorChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_player);
    stream->Transfer(m_isSpectator);
    GAME_LOG(0, "stateofworlddecode", ("PlayerSpectatorChange - Decode: %s: isSpectator:%d", m_player.GetText(), m_isSpectator))
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&m_player);
    GAME_LOG(1, "spectator", ("PlayerSpectatorChange decode for %S, isSpec:%d", player->GetName(), m_isSpectator))
}

// Lets the player watch, or ends that.
// FUNCTION: 009472c0 ?Apply@PlayerSpectatorChange@sr@@UAEXXZ
void PlayerSpectatorChange::Apply()
{
    GAME_LOG(0, "stateofworldapply", ("PlayerSpectatorChange - Apply: %s isSpectator:%d", m_player.GetText(), m_isSpectator))
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&m_player);
    player->SetSpectator(m_isSpectator);
    GAME_LOG(1, "spectator", ("PlayerSpectatorChange apply for %S isSpec:%d", player->GetName(), player->IsSpectator()))
}

// Adds a change for each player who only watches.
// FUNCTION: 0094ff00 ?QueueAll@PlayerSpectatorChange@sr@@SAXPAULockedUpdates@2@@Z
void PlayerSpectatorChange::QueueAll(LockedUpdates* changes)
{
    PlayerList::Iterator it(g_entityManager->GetPlayers());
    for (srPlayer* player = (srPlayer*)it.Get(); player; player = (srPlayer*)it.Get())
    {
        ++it;
        changes->Add(new PlayerSpectatorChange(player, player->IsSpectator()));
    }
}

// ---- A player gets or loses a magic or a tech -----------------------------------------------------------------------------------

// FUNCTION: 00949c50 ??0PlayerInventoryChange@sr@@QAE@PAVsrPlayer@1@I_NH@Z
PlayerInventoryChange::PlayerInventoryChange(srPlayer* player, unsigned item, bool isAdded, int slot)
{
    m_isFilled = true;
    m_player.SetNumber(player->GetId());
    m_transaction = isAdded ? kAdd : kRemove;
    if (item >= kFirstTech && item < kFirstTech + 10)
    {
        m_tech = item;
        m_kind = kTech;
    }
    else
    {
        m_magic = item;
        m_kind = kMagic;
    }
    m_slot = slot;
}

// Writes it into a message for another machine.
// FUNCTION: 0094d800 ?Encode@PlayerInventoryChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerInventoryChange::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("PlayerInventoryChange - Encode: %s: transaction:%s inventory:%s :%d mapping:%d", m_player.GetText(),
        m_transaction == kAdd ? L"add" : L"remove", m_kind == kTech ? L"tech" : L"magic", m_kind == kTech ? m_tech : m_magic, m_slot))
    stream->Transfer(m_player);
    stream->WriteBits((unsigned long)m_transaction, 32);
    stream->WriteBits((unsigned long)m_kind, 32);
    if (m_kind == kTech)
        stream->WriteItem(L"tech", m_tech);
    else
        stream->WriteItem(L"magic", m_magic);
    stream->WriteBits((unsigned long)m_slot, 32);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094d9b0 ?Decode@PlayerInventoryChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerInventoryChange::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_player);
    stream->ReadNumber(L"", m_transaction);
    stream->ReadNumber(L"", m_kind);
    if (m_kind == kTech)
        stream->ReadItem(L"tech", m_tech);
    else
        stream->ReadItem(L"magic", m_magic);
    stream->ReadNumber(L"", m_slot);
    GAME_LOG(0, "stateofworlddecode", ("PlayerInventoryChange - Decode: %s: transaction:%s inventory:%s :%d mapping:%d", m_player.GetText(),
        m_transaction == kAdd ? L"add" : L"remove", m_kind == kTech ? L"tech" : L"magic", m_kind == kTech ? m_tech : m_magic, m_slot))
}

// Gives the player the magic or tech, or takes it away.
// FUNCTION: 00947450 ?Apply@PlayerInventoryChange@sr@@UAEXXZ
void PlayerInventoryChange::Apply()
{
    GAME_LOG(0, "stateofworldapply", ("PlayerInventoryChange - Apply: %s transaction:%s inventory:%s :%d", m_player.GetText(),
        m_transaction == kAdd ? L"add" : L"remove", m_kind == kTech ? L"tech" : L"magic", m_kind == kTech ? m_tech : m_magic))
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&m_player);
    if (m_kind == kTech)
    {
        if (m_transaction == kAdd)
            player->AddTech(m_tech, m_slot);
        else if (m_transaction == kRemove)
            player->RemoveTech(m_tech);
    }
    else if (m_kind == kMagic)
    {
        if (m_transaction == kAdd)
            player->AddMagic(m_magic, m_slot);
        else if (m_transaction == kRemove)
            player->RemoveMagic(m_magic);
    }
}

// Adds a change for each magic and tech of each player, with its quick slot.
// FUNCTION: 00950040 ?QueueAll@PlayerInventoryChange@sr@@SAXPAULockedUpdates@2@@Z
void PlayerInventoryChange::QueueAll(LockedUpdates* changes)
{
    PlayerList::Iterator it(g_entityManager->GetPlayers());
    for (srPlayer* player = (srPlayer*)it.Get(); player; player = (srPlayer*)it.Get())
    {
        ++it;
        for (int i = 0; i < 10; i++)
        {
            int tech = i + kFirstTech;
            if (player->HasTech(tech))
            {
                int slot = player->FindQuickSlotOfTech(tech);
                changes->Add(new PlayerInventoryChange(player, tech, true, slot));
            }
        }
        for (int magic = 0; magic < 9; magic++)
            if (player->HasMagic(magic))
            {
                int slot = player->FindQuickSlotOfMagic(magic);
                changes->Add(new PlayerInventoryChange(player, magic, true, slot));
            }
    }
}

// ---- A player need not wait any longer ------------------------------------------------------------------------------------------

// The server marks the player at once.
// FUNCTION: 0094b240 ??0PlayerRespawnSync@sr@@QAE@PAVsrPlayer@1@@Z
PlayerRespawnSync::PlayerRespawnSync(srPlayer* player)
{
    player->m_unknown24C = true;
    m_player.SetNumber(player->GetId());
    m_isFilled = true;
}

// Writes it into a message for another machine.
// FUNCTION: 0094e4e0 ?Encode@PlayerRespawnSync@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerRespawnSync::Encode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Encode(stream);
    GAME_LOG(0, "stateofworldencode", ("PlayerRespawnSync Encode: %s", m_player.GetText()))
    stream->Transfer(m_player);
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 0094e5e0 ?Decode@PlayerRespawnSync@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerRespawnSync::Decode(Netlib::Bitstream* stream)
{
    StateOfTheWorldChange::Decode(stream);
    stream->Transfer(m_player);
    GAME_LOG(0, "stateofworlddecode", ("PlayerRespawnSync Decode: %s", m_player.GetText()))
}

// Clears a mark of the player; what it stands for is not known.
// FUNCTION: 00948820 ?Apply@PlayerRespawnSync@sr@@UAEXXZ
void PlayerRespawnSync::Apply()
{
    GAME_LOG(0, "stateofworldapply", ("PlayerRespawnSync Apply : %s", m_player.GetText()))
    srPlayer* player = (srPlayer*)g_entityManager->FindPlayer(&m_player);
    player->m_unknown24C = false;
}

// FUNCTION: 00946b40 ?QueueAll@PlayerRespawnSync@sr@@SAXPAULockedUpdates@2@@Z
void PlayerRespawnSync::QueueAll(LockedUpdates* changes) {}

// ---- Not in use -----------------------------------------------------------------------------------------------------------------

// FUNCTION: 009489a0 ??0PlayerObserveBipedChange@sr@@QAE@PAVsrPlayer@1@PAVBiped@1@@Z
PlayerObserveBipedChange::PlayerObserveBipedChange(srPlayer* player, Biped* character)
{
    if (Assert_Message(L"ClientObserveChangeMessageHandler - Depricated"))
        __debugbreak();
}

// Writes it into a message for another machine.
// FUNCTION: 00946b50 ?Encode@PlayerObserveBipedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerObserveBipedChange::Encode(Netlib::Bitstream* stream)
{
    if (Assert_Message(L"ClientObserveChangeMessageHandler - Depricated"))
        __debugbreak();
}

// Reads it from a message, in the order of Encode.
// FUNCTION: 00946b70 ?Decode@PlayerObserveBipedChange@sr@@UAEXPAVBitstream@Netlib@@@Z
void PlayerObserveBipedChange::Decode(Netlib::Bitstream* stream)
{
    if (Assert_Message(L"ClientObserveChangeMessageHandler - Depricated"))
        __debugbreak();
}

// Notes the character that the player watches.
// FUNCTION: 00946b90 ?Apply@PlayerObserveBipedChange@sr@@UAEXXZ
void PlayerObserveBipedChange::Apply()
{
    if (Assert_Message(L"ClientObserveChangeMessageHandler - Depricated"))
        __debugbreak();
}

// FUNCTION: 00946bb0 ?QueueAll@PlayerObserveBipedChange@sr@@SAXPAULockedUpdates@2@@Z
void PlayerObserveBipedChange::QueueAll(LockedUpdates* changes) {}
}
