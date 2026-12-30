// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SitAware.cpp - the name comes from the class sr::sitAware, the exe does not give the original one away.
// Situational awareness: call-out cooldowns, team HUD messages and markers, and voice-chat speaker display.
// The functions are at 0x008b8d70-0x008bcf00 in the exe.
#include "GameMemory.h"
#include "SrSitAware.h"
#include "AI.h"
#include "AdeptGameType.h"
#include "Color.h"
#include "Dialogue.h"
#include "Entity.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDElement.h"
#include "HUDNavPoint.h"
#include "HUDWindow.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrGameType.h"
#include "SrPlayer.h"
#include "Stream.h"
#include "Team.h"

sr::sitAware* g_sitAware;

namespace sr
{
// Helper for an Adept::Player member not yet exposed on Adept::Player itself.
class PlayerCalls : public Adept::Player
{
public:
    bool IsUnknown50E8E0(const Adept::Player* other);                  // 0x0050e8e0
};

// HUD panel 6 (its class is not in its own file yet); stores timestamps of recent events.
class HUDPanel6 : public HUDElement
{
public:
    void StampAloneTime();                                             // 0x00902940
    void StampHitTime();                                               // 0x00902950
};

NodeClassData* sitAware::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3 };             // 0x00f5b764

// Takes back the registration of sr::sitAware.
// FUNCTION: 008b8d70 ?UnregisterClass@sitAware@sr@@SAXXZ
void sitAware::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Empty virtual hook called during Step.
// FUNCTION: 008b8da0 ?Vf0E@sitAware@sr@@UAEXXZ
void sitAware::Vf0E() {}

// Empty virtual hook called during Update.
// FUNCTION: 008b8db0 ?Vf0F@sitAware@sr@@UAEXXZ
void sitAware::Vf0F() {}

// Empty virtual hook called during Step on the master machine.
// FUNCTION: 008b8dc0 ?Vf10@sitAware@sr@@UAEXXZ
void sitAware::Vf10() {}

// Empty virtual hook called during Update on the master machine.
// FUNCTION: 008b8dd0 ?Vf11@sitAware@sr@@UAEXXZ
void sitAware::Vf11() {}

// Returns whether enough time has passed for a team to make the given kind of call-out again.
// Kinds 4 and 5 share cooldown slot 2.
// FUNCTION: 008b9240 ?CanCallOut@sitAware@sr@@QAE_NHABUTeamId@@@Z
bool sitAware::CanCallOut(int kind, const TeamId& team)
{
    unsigned index = team.m_value;
    int slot = kind;
    if (index >= m_callOutRecords.size())
        return false;
    if (kind == 4 || kind == 5)
        slot = 2;
    if (g_gameClock->GetExactTime() - m_callOutRecords[team.m_value][slot].m_time < m_callOutThresholds[kind])
        return false;
    return true;
}

// Lets the announcer speak about event 107 for a player when the dialogue system is present.
// FUNCTION: 008b92b0 ?AnnounceEvent107@sitAware@sr@@QAEXPAVsrPlayer@2@@Z
void sitAware::AnnounceEvent107(srPlayer* player)
{
    if (GetDialogue())
        GetDialogue()->Announce(107, player->GetTeam(), player->m_name);
}

// Lets the announcer speak about event 108 for a player when the dialogue system is present.
// FUNCTION: 008b92e0 ?AnnounceEvent108@sitAware@sr@@QAEXPAVsrPlayer@2@@Z
void sitAware::AnnounceEvent108(srPlayer* player)
{
    if (GetDialogue())
        GetDialogue()->Announce(108, player->GetTeam(), player->m_name);
}

// Loads the situational awareness settings from a stream.
// FUNCTION: 008b98c0 ?Load@sitAware@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void sitAware::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_dialogueResource);
    IO::ReadValue(stream, m_callOutDelay);
    if (key.IsFromVersion(1))
    {
        int count;
        IO::ReadValue(stream, count);
        for (int i = 0; i < count; i++)
            IO::ReadValue(stream, m_callOutThresholds[i]);
    }
    if (key.IsFromVersion(2))
    {
        IO::ReadValue(stream, m_streakLimit);
        IO::ReadValue(stream, m_commentDistance);
        IO::ReadValue(stream, m_unknown34);
        IO::ReadValue(stream, m_allyCommentDistance);
        IO::ReadValue(stream, m_lightHit);
        IO::ReadValue(stream, m_heavyHit);
        IO::ReadValue(stream, m_hitByOther);
        IO::ReadValue(stream, m_lowHealth);
    }
    if (key.IsFromVersion(3))
        IO::ReadValue(stream, m_aloneRadius);
}

// Saves the situational awareness settings to a stream.
// FUNCTION: 008b9a10 ?Save@sitAware@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void sitAware::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_dialogueResource);
    IO::WriteValue(stream, m_callOutDelay);
    int count = m_callOutThresholds.size();
    IO::WriteValue(stream, count);
    for (int i = 0; i < count; i++)
        IO::WriteValue(stream, m_callOutThresholds[i]);
    IO::WriteValue(stream, m_streakLimit);
    IO::WriteValue(stream, m_commentDistance);
    IO::WriteValue(stream, m_unknown34);
    IO::WriteValue(stream, m_allyCommentDistance);
    IO::WriteValue(stream, m_lightHit);
    IO::WriteValue(stream, m_heavyHit);
    IO::WriteValue(stream, m_hitByOther);
    IO::WriteValue(stream, m_lowHealth);
    IO::WriteValue(stream, m_aloneRadius);
}

// Finds the local human player; clears the handle if local human players belong to different teams.
// FUNCTION: 008b9b30 ?FindLocalPlayer@sitAware@sr@@QAEXXZ
void sitAware::FindLocalPlayer()
{
    Adept::Player* found = 0;
    Adept::GameType* gameType = g_gameType;
    int numTeams = gameType->GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = gameType->GetTeam(i);
        if (!team)
            continue;
        ObjectList<Adept::Player>& players = team->GetPlayers();
        int numPlayers = players.GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            Adept::Player* player = players.GetAt(j);
            if (player->Vf13() && player->GetClass()->IsDerivedFrom(humanPlayer::s_class))
            {
                if (!found)
                {
                    found = player;
                    m_localPlayer = (srPlayer*)player;
                }
                else if (found->GetTeam().m_value != player->GetTeam().m_value)
                {
                    m_localPlayer = 0;
                    return;
                }
            }
        }
    }
}

// Returns whether any active player in any team has muted or is muted by the given player.
// FUNCTION: 008b9c20 ?IsMutedByAnyPlayer@sitAware@sr@@QAE_NPBVPlayer@Adept@@@Z
bool sitAware::IsMutedByAnyPlayer(const Adept::Player* other)
{
    Adept::GameType* gameType = g_gameType;
    int numTeams = gameType->GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = gameType->GetTeam(i);
        if (team)
        {
            ObjectList<Adept::Player>& players = team->GetPlayers();
            int numPlayers = players.GetCount();
            for (int j = 0; j < numPlayers; j++)
            {
                Adept::Player* player = players.GetAt(j);
                if (player->Vf13() && player->IsEitherMuted(other))
                    return true;
            }
        }
    }
    return false;
}

// Returns whether any active player in any team matches the stubbed check at 0x0050e8e0 for the given player.
// FUNCTION: 008b9ce0 ?IsUnknown50E8E0ByAnyPlayer@sitAware@sr@@QAE_NPBVPlayer@Adept@@@Z
bool sitAware::IsUnknown50E8E0ByAnyPlayer(const Adept::Player* other)
{
    Adept::GameType* gameType = g_gameType;
    int numTeams = gameType->GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = gameType->GetTeam(i);
        if (team)
        {
            ObjectList<Adept::Player>& players = team->GetPlayers();
            int numPlayers = players.GetCount();
            for (int j = 0; j < numPlayers; j++)
            {
                Adept::Player* player = players.GetAt(j);
                if (player->Vf13() && ((PlayerCalls*)player)->IsUnknown50E8E0(other))
                    return true;
            }
        }
    }
    return false;
}

// Returns how a character stands to the local player (neutral, enemy or ally).
// FUNCTION: 008b9da0 ?GetRelationOfCharacter@sitAware@sr@@QAE?AW4TeamRelation@@PBVEntity@Adept@@@Z
TeamRelation sitAware::GetRelationOfCharacter(const Adept::Entity* character)
{
    if (!character)
        return kRelationNeutral;
    srPlayer* local = m_localPlayer.Get();
    if (!local)
        return kRelationNeutral;
    return character->GetTeam().GetRelation(local->GetTeam());
}

// Returns how a player stands to the local player (neutral, enemy or ally).
// FUNCTION: 008b9dd0 ?GetRelationOfPlayer@sitAware@sr@@QAE?AW4TeamRelation@@PBVPlayer@Adept@@@Z
TeamRelation sitAware::GetRelationOfPlayer(const Adept::Player* player)
{
    if (!player)
        return kRelationNeutral;
    srPlayer* local = m_localPlayer.Get();
    if (!local)
        return kRelationNeutral;
    return player->GetTeam().GetRelation(local->GetTeam());
}

// Returns how a team stands to the local player (neutral, enemy or ally).
// FUNCTION: 008b9e00 ?GetRelationOfTeam@sitAware@sr@@QAE?AW4TeamRelation@@ABUTeamId@@@Z
TeamRelation sitAware::GetRelationOfTeam(const TeamId& team)
{
    srPlayer* local = m_localPlayer.LookUp();
    if (!local)
        return kRelationNeutral;
    return team.GetRelation(local->GetTeam());
}

// Runs the per-frame dialogue update and virtual update hooks.
// FUNCTION: 008b9e60 ?Update@sitAware@sr@@QAEXXZ
void sitAware::Update()
{
    srGameType* gameType = (srGameType*)g_gameType;
    GetDialogue()->Update();
    Vf0F();
    if (gameType->IsMaster())
        Vf11();
}


// Notes the time of a call-out for a whole team and clears the speaker handle.
// FUNCTION: 008b9f90 ?NoteTeamCallOut@sitAware@sr@@QAEXHABUTeamId@@@Z
void sitAware::NoteTeamCallOut(int kind, const TeamId& team)
{
    if (kind == 4 || kind == 5)
        kind = 2;
    unsigned index = team.m_value;
    if (index < m_callOutRecords.size())
    {
        m_callOutRecords[team.m_value][kind].m_time = g_gameClock->GetExactTime();
        m_callOutRecords[team.m_value][kind].m_handle = 0;
        m_teamCallOutTimes[team.m_value] = g_gameClock->GetExactTime();
    }
}

// Shows a world marker to local human players who have not muted the sender.
// FUNCTION: 008ba010 ?ShowMarkerToTeam@sitAware@sr@@QAEXPBVPlayer@Adept@@HABVSharedWString@@ABUVec3@@ABUVec4@@@Z
void sitAware::ShowMarkerToTeam(const Adept::Player* sender, int kind, const SharedWString& text, const Vec3& place, const Vec4& color)
{
    Adept::GameType* gameType = g_gameType;
    int numTeams = gameType->GetNumTeams();
    for (int i = 0; i < numTeams; ++i)
    {
        Adept::Team* team = gameType->GetTeam(i);
        if (!team)
            continue;
        ObjectList<Adept::Player>& players = team->GetPlayers();
        int numPlayers = players.GetCount();
        for (int j = 0; j < numPlayers; ++j)
        {
            Adept::Player* player = players.GetAt(j);
            if (!player->Vf13() || !player->GetClass()->IsDerivedFrom(humanPlayer::s_class) || player->IsEitherMuted(sender))
                continue;
            HUDWindow* window = ((humanPlayer*)player)->GetWindow().LookUp();
            if (window)
            {
                HUDNavPoint* navPoints = (HUDNavPoint*)window->GetNavPoints().LookUp();
                navPoints->Add(0, text, place, kind, color, color, *(const Vec4*)&Color::Zero(),
                               *(const Vec4*)&Color::Zero(), 5.0, 0.0, 5.0, 0.5, false, true);
            }
        }
    }
}

// Shows a message in the standard look to local human players who have not muted the sender.
// FUNCTION: 008ba230 ?ShowSimpleMessageToTeam@sitAware@sr@@QAEXPBVPlayer@Adept@@HABVSharedWString@@_NN@Z
void sitAware::ShowSimpleMessageToTeam(const Adept::Player* sender, int area, const SharedWString& text, bool unknown, double duration)
{
    Adept::GameType* gameType = g_gameType;
    int numTeams = gameType->GetNumTeams();
    for (int i = 0; i < numTeams; ++i)
    {
        Adept::Team* team = gameType->GetTeam(i);
        if (!team)
            continue;
        ObjectList<Adept::Player>& players = team->GetPlayers();
        int numPlayers = players.GetCount();
        for (int j = 0; j < numPlayers; ++j)
        {
            Adept::Player* player = players.GetAt(j);
            if (player->Vf13() && player->GetClass()->IsDerivedFrom(humanPlayer::s_class) && !player->IsEitherMuted(sender))
            {
                HUDWindow* window = ((humanPlayer*)player)->GetWindow().LookUp();
                if (window)
                    window->AddMessageSimple(area, text, unknown, duration);
            }
        }
    }
}

// Shows a message in the standard size to local human players who have not muted the sender.
// FUNCTION: 008ba360 ?ShowMessageStandardSizeToTeam@sitAware@sr@@QAEXPBVPlayer@Adept@@HABVSharedWString@@ABUVec4@@_NN@Z
void sitAware::ShowMessageStandardSizeToTeam(const Adept::Player* sender, int area, const SharedWString& text, const Vec4& color,
                                             bool unknown, double duration)
{
    Adept::GameType* gameType = g_gameType;
    int numTeams = gameType->GetNumTeams();
    for (int i = 0; i < numTeams; ++i)
    {
        Adept::Team* team = gameType->GetTeam(i);
        if (!team)
            continue;
        ObjectList<Adept::Player>& players = team->GetPlayers();
        int numPlayers = players.GetCount();
        for (int j = 0; j < numPlayers; ++j)
        {
            Adept::Player* player = players.GetAt(j);
            if (player->Vf13() && player->GetClass()->IsDerivedFrom(humanPlayer::s_class) && !player->IsEitherMuted(sender))
            {
                HUDWindow* window = ((humanPlayer*)player)->GetWindow().LookUp();
                if (window)
                    window->AddMessageStandardSize(area, text, color, unknown, duration);
            }
        }
    }
}

// Shows a message with two colors and the period of their change to local human players who have not muted the sender.
// FUNCTION: 008ba490 ?ShowMessageToTeam@sitAware@sr@@QAEXPBVPlayer@Adept@@HABVSharedWString@@ABUVec4@@2N_NN@Z
void sitAware::ShowMessageToTeam(const Adept::Player* sender, int area, const SharedWString& text, const Vec4& color1,
                                 const Vec4& color2, double period, bool isHeld, double duration)
{
    Adept::GameType* gameType = g_gameType;
    int numTeams = gameType->GetNumTeams();
    for (int i = 0; i < numTeams; ++i)
    {
        Adept::Team* team = gameType->GetTeam(i);
        if (!team)
            continue;
        ObjectList<Adept::Player>& players = team->GetPlayers();
        int numPlayers = players.GetCount();
        for (int j = 0; j < numPlayers; ++j)
        {
            Adept::Player* player = players.GetAt(j);
            if (player->Vf13() && player->GetClass()->IsDerivedFrom(humanPlayer::s_class) && !player->IsEitherMuted(sender))
            {
                HUDWindow* window = ((humanPlayer*)player)->GetWindow().LookUp();
                if (window)
                    window->AddMessage(area, text, color1, color2, period, isHeld, duration);
            }
        }
    }
}

// Notes the present time in HUD panel 6 of the character's local human player.
// FUNCTION: 008ba5d0 ?StampPanel6@sitAware@sr@@QAEXPBVBiped@2@@Z
void sitAware::StampPanel6(const Biped* character)
{
    srPlayer* player = character->GetPlayer().LookUp();
    if (player && player->IsHuman() && player->Vf13())
    {
        HUDWindow* window = ((humanPlayer*)player)->GetWindow().Get();
        if (window)
            ((HUDPanel6*)window->FindPanel(6))->StampHitTime();
    }
}

// Notes the present time in HUD panel 6 of the character's local human player when no other seen character is nearby.
// FUNCTION: 008ba660 ?StampPanel6IfAlone@sitAware@sr@@QAEXPBVBiped@2@@Z
void sitAware::StampPanel6IfAlone(const Biped* character)
{
    srPlayer* player = character->GetPlayer().LookUp();
    if (!player)
        return;
    if (!player->IsHuman())
        return;
    if (player->SeesCharacterWithin(m_aloneRadius))
        return;
    if (!player->Vf13())
        return;
    HUDWindow* window = ((humanPlayer*)player)->GetWindow().Get();
    if (!window)
        return;
    ((HUDPanel6*)window->FindPanel(6))->StampAloneTime();
}


// Loads the dialogue resource on first call, refreshes the local player, runs hooks and updates speaker names.
// FUNCTION: 008bb6d0 ?Step@sitAware@sr@@QAEXXZ
void sitAware::Step()
{
    if (!m_isDialogueLoaded)
    {
        m_isDialogueLoaded = true;
        GetDialogue()->LoadResource(m_dialogueResource);
    }
    FindLocalPlayer();
    srGameType* gameType = (srGameType*)g_gameType;
    Vf0E();
    if (gameType->IsMaster())
        Vf10();
    UpdateSpeakerNames();
}

// Destroys the situational awareness object and clears the global pointer.
// FUNCTION: 008bcb00 ??1sitAware@sr@@UAE@XZ
// FUNCTION: 008bcdd0 ??_GsitAware@sr@@UAEPAXI@Z
sitAware::~sitAware()
{
    g_sitAware = 0;
}

// Creates the situational awareness object and initializes default thresholds and per-team call-out tables.
// FUNCTION: 008bcc00 ??0sitAware@sr@@QAE@PAVClassData@@@Z
sitAware::sitAware(ClassData* classData) : Node(classData)
{
    g_sitAware = this;
    m_callOutDelay = 3.0;
    m_commentDistance = 400.0f;
    m_unknown34 = 400.0f;
    m_isDialogueLoaded = false;
    m_streakLimit = 3;
    m_allyCommentDistance = 900.0f;
    m_callOutThresholds.resize(kNumCallOutKinds, 3.0);
    m_lightHit.m_high = 25.0f;
    m_lightHit.m_low = 10.0f;
    m_heavyHit.m_low = 25.0f;
    m_heavyHit.m_high = 1000.0f;
    m_lowHealth = 25.0f;
    m_hitByOther = 10.0f;
    m_aloneRadius = 5.0f;
    if (g_gameType)
    {
        m_numTeams = g_gameType->GetNumTeams();
        m_teamCallOutTimes.resize(m_numTeams, g_gameClock->GetExactTime());
        m_callOutRecords.resize(m_numTeams);
        for (int i = 0; i < m_numTeams; i++)
            m_callOutRecords[i].resize(kNumCallOutKinds);
    }
}

// Allocates and constructs a new sitAware instance in the given handle pool.
// FUNCTION: 008bce00 ?Create@sitAware@sr@@CAPAV12@W4HandlePool@@@Z
sitAware* sitAware::Create(HandlePool pool) { return new (pool) sitAware(s_class); }

// Registers the class sr::sitAware so that objects of it can be created by name.
// FUNCTION: 008bce30 ?RegisterClass@sitAware@sr@@SAXXZ
void sitAware::RegisterClass()
{
    s_class = new NodeClassData(L"sr::sitAware", Node::s_class, kClassGroupShadowrun, 645, 3, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}

// Inline copies of sr::CallOutRecord, std::vector and Array/ArrayList in the exe.
// INLINE: 008ba720 ??0CallOutRecord@sr@@QAE@XZ
// INLINE: 008ba840 ??0CallOutRecord@sr@@QAE@ABU01@@Z
// INLINE: 008baa10 ??4CallOutRecord@sr@@QAEAAU01@ABU01@@Z
//
// Array and ArrayList copies (sr::srPlayer* and int).
// INLINE: 008b8de0 ?GetCount@?$ArrayList@PAVsrPlayer@sr@@@@QBEHXZ
// INLINE: 008b8e60 ??A?$Array@PAVsrPlayer@sr@@@@QAEAAPAVsrPlayer@sr@@H@Z
// INLINE: 008b8e90 ??0?$Array@PAVsrPlayer@sr@@@@QAE@XZ
// INLINE: 008b9100 ?GetSize@?$Array@PAVsrPlayer@sr@@@@QBEHXZ
// INLINE: 008b9310 ??A?$ArrayList@PAVsrPlayer@sr@@@@QAEAAPAVsrPlayer@sr@@H@Z
// INLINE: 008b9320 ??1?$Array@PAVsrPlayer@sr@@@@QAE@XZ
// INLINE: 008b9340 ??A?$ArrayList@H@@QAEAAHH@Z
// INLINE: 008b9350 ??0?$Array@H@@QAE@XZ
// INLINE: 008b97c0 ?Resize@?$Array@PAVsrPlayer@sr@@@@QAEXHH@Z
// INLINE: 008b98a0 ??1?$ArrayList@PAVsrPlayer@sr@@@@QAE@XZ
// INLINE: 008ba710 ??0?$ArrayList@PAVsrPlayer@sr@@@@QAE@XZ
// INLINE: 008ba880 ?SetCount@?$ArrayList@PAVsrPlayer@sr@@@@QAEXH@Z
// INLINE: 008ba940 ?SetCount@?$ArrayList@H@@QAEXH@Z
// INLINE: 008bac20 ?Add@?$ArrayList@PAVsrPlayer@sr@@@@QAEHABQAVsrPlayer@sr@@@Z
// INLINE: 008bace0 ?Add@?$ArrayList@H@@QAEHABH@Z
//
// std::vector<double> copies.
// INLINE: 008b8df0 ?size@?$vector@NV?$allocator@N@std@@@std@@QBEIXZ
// INLINE: 008b8e10 ??A?$vector@NV?$allocator@N@std@@@std@@QAEAANI@Z
// INLINE: 008b8e70 ??0?$allocator@N@std@@QAE@XZ
// INLINE: 008b8ea0 ?capacity@?$vector@NV?$allocator@N@std@@@std@@QBEIXZ
// INLINE: 008b8ec0 ??0?$allocator@N@std@@QAE@ABV01@@Z
// INLINE: 008b8f10 ?max_size@?$allocator@N@std@@QBEIXZ
// INLINE: 008b8f80 ??0?$_Vector_const_iterator@NV?$allocator@N@std@@@std@@QAE@PAN@Z
// INLINE: 008b8f90 ??Y?$_Vector_const_iterator@NV?$allocator@N@std@@@std@@QAEAAV01@H@Z
// INLINE: 008b8fb0 ??8?$_Vector_const_iterator@NV?$allocator@N@std@@@std@@QBE_NABV01@@Z
// INLINE: 008b9110 ??$_Destroy_range@NV?$allocator@N@std@@@std@@YAXPAN0AAV?$allocator@N@0@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 008b9130 ??$_Ptr_cat@PANPAN@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAN0@Z
// INLINE: 008b9140 ??$_Move_cat@PAN@std@@YA?AU_Undefined_move_tag@0@ABQAN@Z
// INLINE: 008b91f0 ??$_Uninit_copy@PANPANV?$allocator@N@std@@@std@@YAPANPAN00AAV?$allocator@N@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008b9360 ??0?$_Vector_val@NV?$allocator@N@std@@@std@@IAE@V?$allocator@N@1@@Z
// INLINE: 008b9380 ?max_size@?$vector@NV?$allocator@N@std@@@std@@QBEIXZ
// INLINE: 008b9390 ?_Xlen@?$vector@NV?$allocator@N@std@@@std@@KAXXZ
// INLINE: 008b93f0 ?deallocate@?$allocator@N@std@@QAEXPANI@Z
// INLINE: 008b9490 ??0?$_Vector_iterator@NV?$allocator@N@std@@@std@@QAE@PAN@Z
// INLINE: 008b94a0 ??Y?$_Vector_iterator@NV?$allocator@N@std@@@std@@QAEAAV01@H@Z
// INLINE: 008b94c0 ??9?$_Vector_const_iterator@NV?$allocator@N@std@@@std@@QBE_NABV01@@Z
// INLINE: 008b9600 ??$_Destroy_range@NV?$allocator@N@std@@@std@@YAXPAN0AAV?$allocator@N@0@@Z
// INLINE: 008b9610 ??$_Allocate@N@std@@YAPANIPAN@Z
// INLINE: 008b9870 ??$unchecked_uninitialized_copy@PANPANV?$allocator@N@std@@@stdext@@YAPANPAN00AAV?$allocator@N@std@@@Z
// INLINE: 008ba730 ?begin@?$vector@NV?$allocator@N@std@@@std@@QAE?AV?$_Vector_iterator@NV?$allocator@N@std@@@2@XZ
// INLINE: 008ba740 ?end@?$vector@NV?$allocator@N@std@@@std@@QAE?AV?$_Vector_iterator@NV?$allocator@N@std@@@2@XZ
// INLINE: 008ba750 ??H?$_Vector_iterator@NV?$allocator@N@std@@@std@@QBE?AV01@H@Z
// INLINE: 008ba770 ?_Destroy@?$vector@NV?$allocator@N@std@@@std@@IAEXPAN0@Z
// INLINE: 008ba780 ?allocate@?$allocator@N@std@@QAEPANI@Z
// INLINE: 008baa30 ??$_Uninit_move@PANPANV?$allocator@N@std@@U_Undefined_move_tag@2@@std@@YAPANPAN00AAV?$allocator@N@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008baab0 ?erase@?$vector@NV?$allocator@N@std@@@std@@QAE?AV?$_Vector_iterator@NV?$allocator@N@std@@@2@V32@0@Z
// INLINE: 008bab00 ?_Buy@?$vector@NV?$allocator@N@std@@@std@@IAE_NI@Z
// INLINE: 008bab50 ?_Tidy@?$vector@NV?$allocator@N@std@@@std@@IAEXXZ
// INLINE: 008badb0 ??$_Unchecked_uninitialized_move@PANPANV?$allocator@N@std@@@stdext@@YAPANPAN00AAV?$allocator@N@std@@@Z
// INLINE: 008bade0 ??$_Uninit_fill_n@PANINV?$allocator@N@std@@@std@@YAXPANIABNAAV?$allocator@N@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008bb4e0 ??0?$vector@NV?$allocator@N@std@@@std@@QAE@XZ
// INLINE: 008bb4f0 ??1?$vector@NV?$allocator@N@std@@@std@@QAE@XZ
// INLINE: 008bb550 ??$_Umove@PAN@?$vector@NV?$allocator@N@std@@@std@@IAEPANPAN00@Z
// INLINE: 008bb590 ??$unchecked_uninitialized_fill_n@PANINV?$allocator@N@std@@@stdext@@YAXPANIABNAAV?$allocator@N@std@@@Z
// INLINE: 008bb720 ?_Ufill@?$vector@NV?$allocator@N@std@@@std@@IAEPANPANIABN@Z
// INLINE: 008bb8a0 ?_Insert_n@?$vector@NV?$allocator@N@std@@@std@@IAEXV?$_Vector_iterator@NV?$allocator@N@std@@@2@IABN@Z
// INLINE: 008bbe00 ?resize@?$vector@NV?$allocator@N@std@@@std@@QAEXIN@Z
//
// std::vector<sr::CallOutRecord> copies.
// INLINE: 008b8e50 ??A?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAEAAUCallOutRecord@sr@@I@Z
// INLINE: 008b8ee0 ?size@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QBEIXZ
// INLINE: 008b8f00 ??0?$allocator@UCallOutRecord@sr@@@std@@QAE@XZ
// INLINE: 008b8f50 ?capacity@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QBEIXZ
// INLINE: 008b8f70 ??0?$allocator@UCallOutRecord@sr@@@std@@QAE@ABV01@@Z
// INLINE: 008b8fd0 ?max_size@?$allocator@UCallOutRecord@sr@@@std@@QBEIXZ
// INLINE: 008b9020 ??0?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAE@PAUCallOutRecord@sr@@@Z
// INLINE: 008b9030 ??Y?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008b9040 ??8?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008b9160 ??$_Ptr_cat@PAUCallOutRecord@sr@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUCallOutRecord@sr@@0@Z
// INLINE: 008b9170 ??$_Move_cat@PAUCallOutRecord@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAUCallOutRecord@sr@@@Z
// INLINE: 008b9190 ??$_Destroy@UCallOutRecord@sr@@@std@@YAXPAUCallOutRecord@sr@@@Z
// INLINE: 008b91a0 ??D?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QBEABUCallOutRecord@sr@@XZ
// INLINE: 008b91b0 ??E?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 008b91d0 ??$swap@PAUCallOutRecord@sr@@@std@@YAXAAPAUCallOutRecord@sr@@0@Z
// INLINE: 008b9230 ??A?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QBEABUCallOutRecord@sr@@I@Z
// INLINE: 008b9480 ??0?$_Vector_val@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IAE@V?$allocator@UCallOutRecord@sr@@@1@@Z
// INLINE: 008b94e0 ?max_size@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QBEIXZ
// INLINE: 008b94f0 ?_Xlen@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@KAXXZ
// INLINE: 008b9550 ?deallocate@?$allocator@UCallOutRecord@sr@@@std@@QAEXPAUCallOutRecord@sr@@I@Z
// INLINE: 008b95a0 ??0?$_Vector_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAE@PAUCallOutRecord@sr@@@Z
// INLINE: 008b95b0 ??Y?$_Vector_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008b95c0 ??9?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008b95e0 ?begin@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QBE?AV?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@XZ
// INLINE: 008b95f0 ?end@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QBE?AV?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@XZ
// INLINE: 008b9730 ??$_Allocate@UCallOutRecord@sr@@@std@@YAPAUCallOutRecord@sr@@IPAU12@@Z
// INLINE: 008b9860 ?destroy@?$allocator@UCallOutRecord@sr@@@std@@QAEXPAUCallOutRecord@sr@@@Z
// INLINE: 008ba7e0 ?begin@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@XZ
// INLINE: 008ba7f0 ?end@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@XZ
// INLINE: 008ba820 ??H?$_Vector_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 008ba860 ?allocate@?$allocator@UCallOutRecord@sr@@@std@@QAEPAUCallOutRecord@sr@@I@Z
// INLINE: 008baa00 ??$_Destroy_range@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@YAXPAUCallOutRecord@sr@@0AAV?$allocator@UCallOutRecord@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 008baa60 ??$_Copy_backward_opt@PAUCallOutRecord@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUCallOutRecord@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008baa90 ??$_Construct@UCallOutRecord@sr@@U12@@std@@YAXPAUCallOutRecord@sr@@ABU12@@Z
// INLINE: 008babd0 ?_Buy@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 008bada0 ??$_Destroy_range@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@YAXPAUCallOutRecord@sr@@0AAV?$allocator@UCallOutRecord@sr@@@0@@Z
// INLINE: 008bae00 ??$_Copy_opt@PAUCallOutRecord@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUCallOutRecord@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008bae30 ??$_Fill@PAUCallOutRecord@sr@@U12@@std@@YAXPAUCallOutRecord@sr@@0ABU12@@Z
// INLINE: 008bae60 ??$_Move_backward_opt@PAUCallOutRecord@sr@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUCallOutRecord@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008bae90 ?construct@?$allocator@UCallOutRecord@sr@@@std@@QAEXPAUCallOutRecord@sr@@ABU34@@Z
// INLINE: 008baeb0 ??$_Uninit_copy@V?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@PAUCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@2@@std@@YAPAUCallOutRecord@sr@@V?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@0PAU12@AAV?$allocator@UCallOutRecord@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008baee0 ??$_Uninit_copy@PAUCallOutRecord@sr@@PAU12@V?$allocator@UCallOutRecord@sr@@@std@@@std@@YAPAUCallOutRecord@sr@@PAU12@00AAV?$allocator@UCallOutRecord@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008bb530 ??0?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAE@XZ
// INLINE: 008bb540 ?_Destroy@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IAEXPAUCallOutRecord@sr@@0@Z
// INLINE: 008bb5b0 ??$unchecked_copy@PAUCallOutRecord@sr@@PAU12@@stdext@@YAPAUCallOutRecord@sr@@PAU12@00@Z
// INLINE: 008bb5e0 ??$fill@PAUCallOutRecord@sr@@U12@@std@@YAXPAUCallOutRecord@sr@@0ABU12@@Z
// INLINE: 008bb610 ??$_Unchecked_move_backward@PAUCallOutRecord@sr@@PAU12@@stdext@@YAPAUCallOutRecord@sr@@PAU12@00@Z
// INLINE: 008bb640 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@PAUCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@2@@stdext@@YAPAUCallOutRecord@sr@@V?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@0PAU12@AAV?$allocator@UCallOutRecord@sr@@@4@@Z
// INLINE: 008bb670 ??$_Uninit_fill_n@PAUCallOutRecord@sr@@IU12@V?$allocator@UCallOutRecord@sr@@@std@@@std@@YAXPAUCallOutRecord@sr@@IABU12@AAV?$allocator@UCallOutRecord@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008bb6a0 ??$unchecked_uninitialized_copy@PAUCallOutRecord@sr@@PAU12@V?$allocator@UCallOutRecord@sr@@@std@@@stdext@@YAPAUCallOutRecord@sr@@PAU12@00AAV?$allocator@UCallOutRecord@sr@@@std@@@Z
// INLINE: 008bb750 ?erase@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@V32@0@Z
// INLINE: 008bb7a0 ?_Tidy@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IAEXXZ
// INLINE: 008bb7d0 ??$_Ucopy@V?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IAEPAUCallOutRecord@sr@@V?$_Vector_const_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@1@0PAU23@@Z
// INLINE: 008bb800 ??$unchecked_uninitialized_fill_n@PAUCallOutRecord@sr@@IU12@V?$allocator@UCallOutRecord@sr@@@std@@@stdext@@YAXPAUCallOutRecord@sr@@IABU12@AAV?$allocator@UCallOutRecord@sr@@@std@@@Z
// INLINE: 008bb830 ?clear@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAEXXZ
// INLINE: 008bb850 ??$_Uninit_move@PAUCallOutRecord@sr@@PAU12@V?$allocator@UCallOutRecord@sr@@@std@@U_Undefined_move_tag@4@@std@@YAPAUCallOutRecord@sr@@PAU12@00AAV?$allocator@UCallOutRecord@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008bb870 ??$_Ucopy@PAUCallOutRecord@sr@@@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IAEPAUCallOutRecord@sr@@PAU23@00@Z
// INLINE: 008bba70 ??1?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAE@XZ
// INLINE: 008bbaa0 ??0?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAE@ABV01@@Z
// INLINE: 008bbb70 ?_Ufill@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IAEPAUCallOutRecord@sr@@PAU34@IABU34@@Z
// INLINE: 008bbbb0 ??$_Unchecked_uninitialized_move@PAUCallOutRecord@sr@@PAU12@V?$allocator@UCallOutRecord@sr@@@std@@@stdext@@YAPAUCallOutRecord@sr@@PAU12@00AAV?$allocator@UCallOutRecord@sr@@@std@@@Z
// INLINE: 008bbbe0 ??4?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 008bbdd0 ?swap@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAEXAAV12@@Z
// INLINE: 008bbe70 ??$_Umove@PAUCallOutRecord@sr@@@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IAEPAUCallOutRecord@sr@@PAU23@00@Z
// INLINE: 008bbf30 ??$swap@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@YAXAAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@0@Z
// INLINE: 008bbf90 ?_Insert_n@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IAEXV?$_Vector_iterator@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@IABUCallOutRecord@sr@@@Z
// INLINE: 008bc3d0 ?resize@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAEXIUCallOutRecord@sr@@@Z
// INLINE: 008bc590 ?resize@?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@QAEXI@Z
//
// std::vector<std::vector<sr::CallOutRecord> > copies.
// INLINE: 008b8e20 ?size@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QBEIXZ
// INLINE: 008b8e40 ??A?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAEAAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@1@I@Z
// INLINE: 008b8e80 ??0?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@std@@QAE@XZ
// INLINE: 008b8ed0 ??0?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@std@@QAE@ABV01@@Z
// INLINE: 008b8f20 ?capacity@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QBEIXZ
// INLINE: 008b8f40 ?max_size@?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@std@@QBEIXZ
// INLINE: 008b8fe0 ??0?$_Vector_const_iterator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAE@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@1@@Z
// INLINE: 008b8ff0 ??Y?$_Vector_const_iterator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAEAAV01@H@Z
// INLINE: 008b9000 ??8?$_Vector_const_iterator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QBE_NABV01@@Z
// INLINE: 008b9180 ??$_Move_cat@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@std@@YA?AU_Swap_move_tag@0@ABQAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@@Z
// INLINE: 008b9220 ??A?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QBEABV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@1@I@Z
// INLINE: 008b9370 ??0?$_Vector_val@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@IAE@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@1@@Z
// INLINE: 008b9400 ?max_size@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QBEIXZ
// INLINE: 008b9410 ?_Xlen@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@KAXXZ
// INLINE: 008b9470 ?deallocate@?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@std@@QAEXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@I@Z
// INLINE: 008b9560 ??0?$_Vector_iterator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAE@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@1@@Z
// INLINE: 008b9570 ??Y?$_Vector_iterator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAEAAV01@H@Z
// INLINE: 008b9580 ??9?$_Vector_const_iterator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QBE_NABV01@@Z
// INLINE: 008b96a0 ??$_Allocate@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@std@@YAPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@IPAV10@@Z
// INLINE: 008ba7a0 ?begin@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@2@XZ
// INLINE: 008ba7b0 ?end@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@2@XZ
// INLINE: 008ba7c0 ?allocate@?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@std@@QAEPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@I@Z
// INLINE: 008ba800 ??H?$_Vector_iterator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QBE?AV01@H@Z
// INLINE: 008bab80 ?_Buy@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@IAE_NI@Z
// INLINE: 008bb520 ??0?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAE@XZ
// INLINE: 008bbd20 ??$_Construct@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V12@@std@@YAXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@ABV10@@Z
// INLINE: 008bbea0 ??$_Copy_opt@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@PAV12@Urandom_access_iterator_tag@2@@std@@YAPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@PAV10@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008bbee0 ??$_Fill@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V12@@std@@YAXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@0ABV10@@Z
// INLINE: 008bbf10 ?construct@?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@std@@QAEXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@ABV32@@Z
// INLINE: 008bbf60 ??$_Destroy@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@std@@YAXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@@Z
// INLINE: 008bc220 ??$fill@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V12@@std@@YAXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@0ABV10@@Z
// INLINE: 008bc250 ??$_Move_backward_opt@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@PAV12@Urandom_access_iterator_tag@2@@std@@YAPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@PAV10@00Urandom_access_iterator_tag@0@U_Swap_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008bc2a0 ?destroy@?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@std@@QAEXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@@Z
// INLINE: 008bc2e0 ??$_Uninit_move@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@PAV12@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@YAPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@PAV10@00AAV?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@0@U_Swap_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008bc440 ??$_Unchecked_move_backward@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@PAV12@@stdext@@YAPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@PAV12@00@Z
// INLINE: 008bc470 ??$_Destroy_range@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@YAXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@0AAV?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 008bc4b0 ??$_Unchecked_uninitialized_move@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@PAV12@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@stdext@@YAPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@PAV12@00AAV?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@Z
// INLINE: 008bc4e0 ??$_Uninit_fill_n@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IV12@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@YAXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@IABV10@AAV?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008bc5b0 ??$_Destroy_range@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@YAXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@0@0AAV?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@0@@Z
// INLINE: 008bc5d0 ??$_Umove@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@IAEPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@1@PAV21@00@Z
// INLINE: 008bc600 ??$unchecked_uninitialized_fill_n@PAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IV12@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@stdext@@YAXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@IABV12@AAV?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@Z
// INLINE: 008bc630 ?_Destroy@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@IAEXPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@0@Z
// INLINE: 008bc650 ?_Ufill@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@IAEPAV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@PAV32@IABV32@@Z
// INLINE: 008bc690 ?_Tidy@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@IAEXXZ
// INLINE: 008bc6e0 ?erase@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@2@V32@0@Z
// INLINE: 008bc750 ?_Insert_n@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@IAEXV?$_Vector_iterator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@2@IABV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@@Z
// INLINE: 008bc9f0 ??1?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAE@XZ
// INLINE: 008bca40 ?resize@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAEXIV?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@2@@Z
// INLINE: 008bcbd0 ?resize@?$vector@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@V?$allocator@V?$vector@UCallOutRecord@sr@@V?$allocator@UCallOutRecord@sr@@@std@@@std@@@2@@std@@QAEXI@Z
//
// INSTANTIATE: template class Array<sr::srPlayer*>;
// INSTANTIATE: template class ArrayList<sr::srPlayer*>;
// INSTANTIATE: template class Array<int>;
// INSTANTIATE: template class ArrayList<int>;
// INSTANTIATE: template class std::vector<double>;
// INSTANTIATE: template class std::_Vector_const_iterator<double, std::allocator<double> >;
// INSTANTIATE: template class std::_Vector_iterator<double, std::allocator<double> >;
// INSTANTIATE: template class std::allocator<double>;
// INSTANTIATE: template class std::vector<sr::CallOutRecord>;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::CallOutRecord, std::allocator<sr::CallOutRecord> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::CallOutRecord, std::allocator<sr::CallOutRecord> >;
// INSTANTIATE: template class std::allocator<sr::CallOutRecord>;
// INSTANTIATE: template class std::vector<std::vector<sr::CallOutRecord> >;
// INSTANTIATE: template class std::_Vector_const_iterator<std::vector<sr::CallOutRecord>, std::allocator<std::vector<sr::CallOutRecord> > >;
// INSTANTIATE: template class std::_Vector_iterator<std::vector<sr::CallOutRecord>, std::allocator<std::vector<sr::CallOutRecord> > >;
// INSTANTIATE: template class std::allocator<std::vector<sr::CallOutRecord> >;
