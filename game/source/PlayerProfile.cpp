// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PlayerProfile.cpp - the name is ours, the exe does not give the original one away.
// The settings of a player. The functions are at 0x0073f910-0x00743643 in the exe; those for the preferences are in GamePreferences.cpp.
#include "PlayerProfile.h"

#include "Application.h"
#include "ErrorList.h"
#include "PCInput.h"
#include "PlayerProfiles.h"
#include "ShellData.h"
#include "SrClassGroup.h"
#include "Stream.h"

unsigned HashText(const wchar_t* text);                                // 0x004b5d10

namespace IO
{
// Reads the number of entries and then all of them as one block.
// FUNCTION: 00740550 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAV?$Array@UButtonCommand@sr@@@@@Z
Stream* ReadValue(Stream* stream, Array<sr::ButtonCommand>& value)
{
    int size;
    stream->ReadBytes(&size, sizeof(size));
    value.Resize(size);
    if (size > 0)
        stream->ReadBytes(value.GetData(), value.GetNumBytes());
    return stream;
}

// Writes the number of entries and then each one.
// FUNCTION: 00740620 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABV?$Array@UButtonCommand@sr@@@@@Z
Stream* WriteValue(Stream* stream, const Array<sr::ButtonCommand>& value)
{
    int size = value.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(value.GetNumBytes());
    for (int i = 0; i < size; ++i)
        WriteValue(stream, value[i]);
    return stream;
}

// Writes the number and the name of a server.
// FUNCTION: 00740680 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUSavedServer@sr@@@Z
Stream* WriteValue(Stream* stream, const sr::SavedServer& value)
{
    stream->WriteBytes(&value.m_id, sizeof(value.m_id));
    WriteValue(stream, value.m_name);
    return stream;
}

// Reads the number and the name of a server.
// FUNCTION: 007406b0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUSavedServer@sr@@@Z
Stream* ReadValue(Stream* stream, sr::SavedServer& value)
{
    stream->ReadBytes(&value.m_id, sizeof(value.m_id));
    ReadValue(stream, value.m_name);
    return stream;
}

// ORIGINAL BUG: the entries are read as plain bytes, so the pointers to the names come from the file.
// FUNCTION: 00740b30 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAV?$Array@USavedServer@sr@@@@@Z
Stream* ReadValue(Stream* stream, Array<sr::SavedServer>& value)
{
    int size;
    stream->ReadBytes(&size, sizeof(size));
    value.Resize(size);
    if (size > 0)
        stream->ReadBytes(value.GetData(), value.GetNumBytes());
    return stream;
}

// Writes the number of servers and then each one.
// FUNCTION: 00740c80 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABV?$Array@USavedServer@sr@@@@@Z
Stream* WriteValue(Stream* stream, const Array<sr::SavedServer>& value)
{
    int size = value.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(value.GetNumBytes());
    for (int i = 0; i < size; ++i)
        WriteValue(stream, value[i]);
    return stream;
}
}

namespace sr
{
NodeClassData* PlayerProfile::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17 };   // 0x00f47d08

// FUNCTION: 0073faf0 ?UnregisterClass@PlayerProfile@sr@@SAXXZ
void PlayerProfile::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Keeps the value between the two limits.
// INLINE: 0073fd10 ??$Limit@E@sr@@YAEEEE@Z
// INSTANTIATE: template unsigned char sr::Limit<unsigned char>(unsigned char, unsigned char, unsigned char);
template <class T> inline T Limit(T value, T min, T max)
{
    if (value < min)
        return min;
    if (value > max)
        return max;
    return value;
}

// Writes the servers in compact form: one byte for their number, then number and name of each.
// FUNCTION: 0073ff10 ?WriteServers@sr@@YAXPAVBitstream@Netlib@@ABV?$Array@USavedServer@sr@@@@@Z
void WriteServers(Netlib::Bitstream* stream, const Array<SavedServer>& servers)
{
    unsigned char count = (unsigned char)servers.GetSize();
    stream->Write(count);
    for (int i = 0; i < count; ++i)
    {
        stream->Write(servers[i].m_id);
        stream->Write(servers[i].m_name);
    }
}

// Whether this user plays with mouse and keyboard: the setting decides, but without a controller it is always so.
// FUNCTION: 0073ff70 ?UsesMouse@PlayerProfile@sr@@QBE_NULocalUserIndex@Netlib@@@Z
bool PlayerProfile::UsesMouse(Netlib::LocalUserIndex user) const
{
    if (!user.IsUser())
        return m_usesMouse;
    if (PC::DInput::s_instance->IsConnected(user.GetValue()))
        return m_usesMouse;
    return true;
}

// Writes the settings in the compact form for LIVE, most of them as one byte.
// FUNCTION: 0073ffa0 ?Write@PlayerProfile@sr@@QAEXPAVBitstream@Netlib@@@Z
void PlayerProfile::Write(Netlib::Bitstream* stream)
{
    stream->BeginWrite(false);
    unsigned char version = kCompactVersion;
    stream->Write(version);
    unsigned char upDown0 = (unsigned char)m_lookAxes[0].m_upDown;
    stream->Write(upDown0);
    unsigned char stickX = (unsigned char)m_stickSensitivityX;
    stream->Write(stickX);
    unsigned char mouseX = (unsigned char)m_mouseSensitivityX;
    stream->Write(mouseX);
    unsigned char mouseY = (unsigned char)m_mouseSensitivityY;
    stream->Write(mouseY);
    unsigned char leftRight0 = (unsigned char)m_lookAxes[0].m_leftRight;
    unsigned char upDown1 = (unsigned char)m_lookAxes[1].m_upDown;
    unsigned char leftRight1 = (unsigned char)m_lookAxes[1].m_leftRight;
    unsigned char upDown2 = (unsigned char)m_lookAxes[2].m_upDown;
    unsigned char leftRight2 = (unsigned char)m_lookAxes[2].m_leftRight;
    unsigned char upDown3 = (unsigned char)m_lookAxes[3].m_upDown;
    unsigned char leftRight3 = (unsigned char)m_lookAxes[3].m_leftRight;
    unsigned char smoothsMouse = m_smoothsMouse;
    stream->Write(leftRight0);
    stream->Write(upDown1);
    stream->Write(leftRight1);
    stream->Write(upDown2);
    stream->Write(leftRight2);
    stream->Write(upDown3);
    stream->Write(leftRight3);
    stream->Write(smoothsMouse);
    unsigned char usesMouse = m_usesMouse;
    stream->Write(usesMouse);
    unsigned char count = (unsigned char)m_controllerButtons.GetSize();
    stream->Write(count);
    for (int i = 0; i < count; ++i)
    {
        unsigned char button = (unsigned char)m_controllerButtons[i].m_button;
        unsigned char command = (unsigned char)m_controllerButtons[i].m_command;
        stream->Write(button);
        stream->Write(command);
    }
    count = (unsigned char)m_keyboardButtons.GetSize();
    stream->Write(count);
    for (int i = 0; i < count; ++i)
    {
        unsigned char button = (unsigned char)m_keyboardButtons[i].m_button;
        unsigned char command = (unsigned char)m_keyboardButtons[i].m_command;
        stream->Write(button);
        stream->Write(command);
    }
    bool hasSendLimit = m_hasSendLimit;
    int limit = m_sendLimit;
    stream->Write(hasSendLimit);
    unsigned long sendLimit = limit;
    stream->Write(sendLimit);
    unsigned short unknownEC = (unsigned short)m_unknownEC;
    stream->Write(unknownEC);
    unsigned char unknownF0 = (unsigned char)m_unknownF0;
    stream->Write(unknownF0);
    unsigned char stickY = (unsigned char)m_stickSensitivityY;
    stream->Write(stickY);
    unsigned char stickLayout = (unsigned char)m_stickLayout;
    unsigned char buttonLayout = (unsigned char)m_buttonLayout;
    stream->Write(stickLayout);
    stream->Write(buttonLayout);
    unsigned char unused1 = 0;
    unsigned char unused2 = 0;
    unsigned char unused3 = 0;
    stream->Write(unused1);
    stream->Write(unused2);
    stream->Write(unused3);
    unsigned char effects = (unsigned char)m_sound.m_effects;
    unsigned char music = (unsigned char)m_sound.m_music;
    unsigned char announcer = (unsigned char)m_sound.m_announcer;
    unsigned char situation = (unsigned char)m_sound.m_situation;
    unsigned char combat = (unsigned char)m_sound.m_combat;
    unsigned char voiceOutput = (unsigned char)m_sound.m_voiceOutput;
    unsigned char unknownE8 = (unsigned char)m_sound.m_unknown18;
    stream->Write(effects);
    stream->Write(music);
    stream->Write(announcer);
    stream->Write(situation);
    stream->Write(combat);
    stream->Write(voiceOutput);
    stream->Write(unknownE8);
    unsigned long maps = m_excludedMaps.m_maps;
    bool unknown0C = m_unknown0C;
    bool unknown0D = m_unknown0D;
    unsigned long unused4 = 0;
    unsigned long sizes = m_matchSizes.m_sizes;
    stream->Write(maps);
    stream->Write(unknown0C);
    stream->Write(unknown0D);
    stream->Write(unused4);
    stream->Write(sizes);
    unsigned long race = m_race;
    stream->Write(race);
    unsigned long numVisits = m_numVisits;
    stream->Write(numVisits);
    unsigned char skill = (unsigned char)m_botSkills.m_ownTeam;
    stream->Write(skill);
    skill = (unsigned char)m_botSkills.m_otherTeam;
    stream->Write(skill);
    WriteServers(stream, m_favoriteServers);
    WriteServers(stream, m_recentServers);
    stream->Write(m_hasPlayedTraining[0]);
    stream->Write(m_hasPlayedTraining[1]);
    stream->Write(m_hasPlayedTraining[2]);
    stream->Write(m_unknownF7);
    stream->Write(m_usesVibration);
    stream->Write(m_togglesCrouch);
    unsigned char privateMatchSize = (unsigned char)m_privateMatchSize;
    unsigned char hasHandicap = m_hasHandicap ? 1 : 0;
    unsigned char unknown105 = m_unknown105 ? 1 : 0;
    unsigned char usesMatchPreferences = m_usesMatchPreferences ? 1 : 0;
    stream->Write(privateMatchSize);
    stream->Write(hasHandicap);
    stream->Write(unknown105);
    stream->Write(usesMatchPreferences);
    stream->EndWrite();
}

// Takes a server out of the list; those behind it move up.
// FUNCTION: 007408c0 ?RemoveServer@sr@@YAXPAV?$Array@USavedServer@sr@@@@H@Z
void RemoveServer(Array<SavedServer>* servers, int number)
{
    if (number < servers->GetSize() && servers->GetSize() != 0)
    {
        if (servers->GetSize() > 1)
        {
            for (int i = number; i < servers->GetSize() - 1; ++i)
                (*servers)[i] = (*servers)[i + 1];
        }
        servers->Resize(servers->GetSize() - 1, servers->GetSize() - 1);
    }
}

// Takes all servers with this number out of the list.
// FUNCTION: 00740f40 ?RemoveServerWithId@sr@@YAXPAV?$Array@USavedServer@sr@@@@_K@Z
void RemoveServerWithId(Array<SavedServer>* servers, unsigned __int64 id)
{
    for (int i = 0; i < servers->GetSize();)
    {
        if ((*servers)[i].m_id == id)
            RemoveServer(servers, i);
        else
            ++i;
    }
}

// Takes a server off the list of favorites.
// FUNCTION: 00740f90 ?RemoveFavoriteServer@PlayerProfile@sr@@QAEX_K@Z
void PlayerProfile::RemoveFavoriteServer(unsigned __int64 id) { RemoveServerWithId(&m_favoriteServers, id); }

// Left out: ReadServers (0x00740de0) - static, gets its list in a register; only its callers (Read, 0x00742c90) make cl write it that way. Read needs filler in the matched text.

// FUNCTION: 00741270 ?Save@PlayerProfile@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void PlayerProfile::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_name);
    IO::WriteValue(stream, m_lookAxes[0].m_upDown);
    IO::WriteValue(stream, m_lookAxes[0].m_leftRight);
    IO::WriteValue(stream, m_lookAxes[1].m_upDown);
    IO::WriteValue(stream, m_lookAxes[1].m_leftRight);
    IO::WriteValue(stream, m_lookAxes[2].m_upDown);
    IO::WriteValue(stream, m_lookAxes[2].m_leftRight);
    IO::WriteValue(stream, m_lookAxes[3].m_upDown);
    IO::WriteValue(stream, m_lookAxes[3].m_leftRight);
    IO::WriteValue(stream, m_smoothsMouse);
    IO::WriteValue(stream, m_stickSensitivityX);
    IO::WriteValue(stream, m_mouseSensitivityX);
    IO::WriteValue(stream, m_mouseSensitivityY);
    IO::WriteValue(stream, m_usesMouse);
    IO::WriteValue(stream, m_controllerButtons);
    IO::WriteValue(stream, m_keyboardButtons);
    IO::WriteValue(stream, m_stickSensitivityY);
    int value = m_matchSizes.m_sizes;
    IO::WriteValue(stream, value);
    IO::WriteValue(stream, m_stickLayout);
    IO::WriteValue(stream, m_buttonLayout);
    IO::WriteValue(stream, m_unknownEC);
    value = m_excludedMaps.m_maps;
    IO::WriteValue(stream, value);
    IO::WriteValue(stream, m_race);
    IO::WriteValue(stream, m_numVisits);
    IO::WriteValue(stream, m_botSkills.m_ownTeam);
    IO::WriteValue(stream, m_favoriteServers);
    IO::WriteValue(stream, m_recentServers);
    IO::WriteValue(stream, m_unknownF0);
}

// FUNCTION: 00741460 ??1PlayerProfile@sr@@UAE@XZ
// FUNCTION: 00742650 ??_GPlayerProfile@sr@@UAEPAXI@Z
PlayerProfile::~PlayerProfile() {}

// Takes sticks and buttons from the first ready-made layout.
// FUNCTION: 00741570 ?UseFirstLayout@PlayerProfile@sr@@QAEXXZ
void PlayerProfile::UseFirstLayout()
{
    ShellData* shellData = (ShellData*)g_application->GetShellData();
    ControllerProfile* layout = shellData->LoadControlLayout(1);
    const Array<ButtonCommand>* commands = &layout->m_commands;
    m_controllerButtons = g_playerProfiles.Merge(m_controllerButtons, *commands, PlayerProfiles::kPartSticks);
    m_controllerButtons = g_playerProfiles.Merge(m_controllerButtons, *commands, PlayerProfiles::kPartButtons);
}

// Puts a server at the end of the list of favorites. The list has no server twice; when it is full, the first one goes.
// FUNCTION: 00741750 ?AddFavoriteServer@PlayerProfile@sr@@QAEXABUSavedServer@2@@Z
void PlayerProfile::AddFavoriteServer(const SavedServer& server)
{
    RemoveServerWithId(&m_favoriteServers, server.m_id);
    if (m_favoriteServers.GetSize() >= kMaxSavedServers)
        RemoveServer(&m_favoriteServers, 0);
    Array<SavedServer>& servers = m_favoriteServers;
    int last = servers.GetSize();
    servers.Resize(last + 1, last + 1);
    servers[last] = server;
    m_hasChanged = true;
}

// Puts a server at the end of the list of those last played on. The list has no server twice; when it is full, the first one goes.
// FUNCTION: 007418c0 ?AddRecentServer@PlayerProfile@sr@@QAEXABUSavedServer@2@@Z
void PlayerProfile::AddRecentServer(const SavedServer& server)
{
    RemoveServerWithId(&m_recentServers, server.m_id);
    if (m_recentServers.GetSize() >= kMaxSavedServers)
        RemoveServer(&m_recentServers, 0);
    Array<SavedServer>& servers = m_recentServers;
    int last = servers.GetSize();
    servers.Resize(last + 1, last + 1);
    servers[last] = server;
    m_hasChanged = true;
}

// Sets all settings to the standard values and takes the buttons from the ready-made profile "default".
// withName: also resets the name and the user.
// FUNCTION: 00741a30 ?SetDefaults@PlayerProfile@sr@@QAEX_N@Z
void PlayerProfile::SetDefaults(bool withName)
{
    if (withName)
    {
        m_name = L"Default";
        m_user.Nonce::operator=(Netlib::UserIdentifier());
        m_user.m_text[0] = 0;
    }
    m_stickSensitivityX = 2;
    m_stickSensitivityY = 2;
    m_numVisits = 0;
    m_race = 1;
    m_lookAxes[0].m_upDown = 1;
    m_lookAxes[0].m_leftRight = 0;
    m_lookAxes[1].m_upDown = 1;
    m_lookAxes[1].m_leftRight = 0;
    m_lookAxes[2].m_upDown = 1;
    m_lookAxes[2].m_leftRight = 0;
    m_lookAxes[3].m_upDown = 1;
    m_lookAxes[3].m_leftRight = 0;
    m_smoothsMouse = false;
    m_mouseSensitivityX = 50;
    m_mouseSensitivityY = 50;
    m_usesMouse = false;
    {
        SharedWString name(L"default");
        PlayerProfile* defaults = g_playerProfiles.FindDefault(name);
        if (defaults)
        {
            m_controllerButtons.Clear();
            m_controllerButtons = defaults->m_controllerButtons;
            m_keyboardButtons.Clear();
            m_keyboardButtons = defaults->m_keyboardButtons;
        }
    }
    m_stickLayout = 0;
    m_buttonLayout = 0;
    m_hasSendLimit = false;
    m_sendLimit = 272000;
    m_unknownEC = 256;
    m_unknownF0 = 2;
    m_hasPlayedTraining[2] = false;
    m_hasPlayedTraining[1] = false;
    m_hasPlayedTraining[0] = false;
    m_unknownF7 = false;
    m_sound.m_effects = 8;
    m_sound.m_music = 8;
    m_sound.m_announcer = 8;
    m_sound.m_situation = 8;
    m_sound.m_combat = 8;
    m_sound.m_voiceOutput = 0;
    m_sound.m_unknown18 = 1;
    m_excludedMaps.m_maps = 0x3fe00;
    m_unknown0C = false;
    m_unknown0D = false;
    m_matchSizes.m_sizes = 7;
    m_botSkills.m_ownTeam = 2;
    m_botSkills.m_otherTeam = 2;
    m_usesVibration = true;
    m_togglesCrouch = true;
    m_privateMatchSize = 16;
    m_hasHandicap = true;
    m_unknown105 = true;
    m_usesMatchPreferences = false;
    m_favoriteServers.Clear();
    m_recentServers.Clear();
}

// Left out: CheckValues (0x00741e10) - 57%: cl builds operator new[] into the second copy of a list, the exe calls it; 16 forms tried.

// FUNCTION: 00742590 ??0PlayerProfile@sr@@QAE@PAVClassData@@@Z
PlayerProfile::PlayerProfile(ClassData* classData) : Node(classData) { SetDefaults(true); }

// FUNCTION: 00742680 ?Load@PlayerProfile@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void PlayerProfile::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_name);
    IO::ReadValue(stream, m_lookAxes[0].m_upDown);
    if (key.IsFromVersion(4))
    {
        IO::ReadValue(stream, m_lookAxes[0].m_leftRight);
        IO::ReadValue(stream, m_lookAxes[1].m_upDown);
        IO::ReadValue(stream, m_lookAxes[1].m_leftRight);
        IO::ReadValue(stream, m_lookAxes[2].m_upDown);
        IO::ReadValue(stream, m_lookAxes[2].m_leftRight);
        IO::ReadValue(stream, m_lookAxes[3].m_upDown);
        IO::ReadValue(stream, m_lookAxes[3].m_leftRight);
        IO::ReadValue(stream, m_smoothsMouse);
    }
    else
    {
        m_lookAxes[1].m_upDown = m_lookAxes[2].m_upDown = m_lookAxes[3].m_upDown = m_lookAxes[0].m_upDown;
    }
    IO::ReadValue(stream, m_stickSensitivityX);
    if (key.IsFromVersion(3))
    {
        IO::ReadValue(stream, m_mouseSensitivityX);
        if (key.IsFromVersion(16))
            IO::ReadValue(stream, m_mouseSensitivityY);
        else
            m_mouseSensitivityY = m_mouseSensitivityX;
    }
    else
    {
        m_mouseSensitivityX = m_stickSensitivityX * 10;
        m_mouseSensitivityY = m_mouseSensitivityX;
    }
    if (key.IsFromVersion(5))
    {
        IO::ReadValue(stream, m_usesMouse);
        IO::ReadValue(stream, m_controllerButtons);
        IO::ReadValue(stream, m_keyboardButtons);
    }
    if (key.IsFromVersion(6))
        IO::ReadValue(stream, m_stickSensitivityY);
    if (key.IsFromVersion(7))
    {
        int sizes;
        IO::ReadValue(stream, sizes);
        m_matchSizes.m_sizes = sizes & 7;
    }
    if (key.IsFromVersion(8))
    {
        IO::ReadValue(stream, m_stickLayout);
        IO::ReadValue(stream, m_buttonLayout);
    }
    if (key.GetVersion() >= 9)
    {
        if (key.GetVersion() < 13)
        {
            int unused;
            IO::ReadValue(stream, unused);
        }
        IO::ReadValue(stream, m_unknownEC);
        if (key.GetVersion() < 13)
        {
            int unused1;
            int unused2;
            IO::ReadValue(stream, unused1);
            IO::ReadValue(stream, unused2);
        }
    }
    if (key.IsFromVersion(10))
    {
        int maps;
        IO::ReadValue(stream, maps);
        m_excludedMaps.m_maps = maps;
    }
    if (key.IsFromVersion(11))
        IO::ReadValue(stream, m_race);
    if (key.IsFromVersion(12))
        IO::ReadValue(stream, m_numVisits);
    if (key.IsFromVersion(14))
    {
        IO::ReadValue(stream, m_botSkills.m_ownTeam);
        m_botSkills.m_otherTeam = m_botSkills.m_ownTeam;
    }
    if (key.IsFromVersion(14))
    {
        IO::ReadValue(stream, m_favoriteServers);
        IO::ReadValue(stream, m_recentServers);
    }
    if (key.IsFromVersion(17))
        IO::ReadValue(stream, m_unknownF0);
    CheckValues();
    m_user.SetNumber(HashText(m_name.GetText()));
}

// FUNCTION: 00742a00 ?Create@PlayerProfile@sr@@SAPAXW4HandlePool@@@Z
void* PlayerProfile::Create(HandlePool pool) { return new (pool) PlayerProfile(s_class); }

// FUNCTION: 00742b90 ?RegisterClass@PlayerProfile@sr@@SAXXZ
void PlayerProfile::RegisterClass()
{
    s_class = new NodeClassData(L"sr::PlayerProfile", Node::s_class, kClassGroupShadowrun, 313, 17, s_versions, Create);
}
}
// INSTANTIATE: template class Array<sr::SavedServer>;
// INSTANTIATE: template class Array<sr::ButtonCommand>;
// INLINE: 0073fb20 ??0?$Array@UButtonCommand@sr@@@@QAE@XZ
// INLINE: 0073fd30 ?GetData@?$Array@UButtonCommand@sr@@@@QAEPAUButtonCommand@sr@@XZ
// INLINE: 0073fd40 ?GetNumBytes@?$Array@UButtonCommand@sr@@@@QBEHXZ
// INLINE: 0073fd50 ?GetData@?$Array@USavedServer@sr@@@@QAEPAUSavedServer@sr@@XZ
// INLINE: 0073fd60 ?GetNumBytes@?$Array@USavedServer@sr@@@@QBEHXZ
// INLINE: 007404a0 ??0?$Array@USavedServer@sr@@@@QAE@XZ
// INLINE: 007407b0 ?Resize@?$Array@USavedServer@sr@@@@QAEXH@Z
// INLINE: 00740a10 ?GrowTo@?$Array@USavedServer@sr@@@@QAEXH@Z
// INLINE: 00740d00 ?SetSize@?$Array@USavedServer@sr@@@@QAEXH@Z
// INLINE: 00740fb0 ??1?$Array@USavedServer@sr@@@@QAE@XZ
// INLINE: 00740fe0 ?Append@?$Array@USavedServer@sr@@@@QAEXABUSavedServer@sr@@@Z
// INLINE: 00741130 ?Assign@?$Array@USavedServer@sr@@@@QAEXPBUSavedServer@sr@@H@Z
// INLINE: 00742440 ?CopyFrom@?$Array@USavedServer@sr@@@@QAEXPBV1@@Z
// INLINE: 00742a30 ??4?$Array@USavedServer@sr@@@@QAEAAV0@ABV0@@Z
