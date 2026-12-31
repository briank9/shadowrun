// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 008c8890 (cl only writes it for PlayerAchievements.cpp)
// PlayerProfiles.cpp - the name is ours, the exe does not give the original one away.
// The profiles of the up to four players at this machine, and the way to and from LIVE. The functions are at 0x00736540-0x00738cc2 in
// the exe.
#include "PlayerProfiles.h"

#include "Achievements.h"
#include "AdeptEntityManager.h"
#include "AdeptSoundManager.h"
#include "Application.h"
#include "BinaryLog.h"
#include "ErrorList.h"
#include "GameLog.h"
#include "IoResource.h"
#include "LiveProfile.h"
#include "NetLock.h"
#include "ShellData.h"
#include "SrControls.h"
#include "SrPlayer.h"
#include "UserManager.h"

namespace sr
{
PlayerProfiles g_playerProfiles;

// The numbers of the settings at LIVE. Our own data is one block.
enum
{
    kLiveInvertsView = 0x10040002,
    kLiveVoiceMuted = 0x1004000c,
    kLiveVoiceOnSpeakers = 0x1004000d,
    kLiveVoiceVolume = 0x1004000e,
    kLiveDifficulty = 0x10040015,
    kLiveSensitivity = 0x10040018,
    kLiveSwapsSticks = 0x10040024,
    kLiveGameData = 0x63e83fff
};
enum { kErrorFailed = 0x80004005, kErrorNotFound = 0x80070490, kLiveDataSize = 1024 };

// INLINE: 00736540 ??0PlayerProfiles@sr@@QAE@XZ
PlayerProfiles::PlayerProfiles() : m_defaults(0)
{
    memset(m_profiles, 0, sizeof(m_profiles));
}

// FUNCTION: 00736620 ?GetAchievements@sr@@YAPAVAchievements@1@XZ
Achievements* GetAchievements() { return Achievements::s_instance; }

// Lets go of the ready-made profiles, the achievements and the profiles of all users.
// FUNCTION: 00736820 ?Release@PlayerProfiles@sr@@QAEXXZ
void PlayerProfiles::Release()
{
    m_defaults->Release();
    if (Achievements::s_instance)
        Achievements::s_instance->Release();
    for (int i = 0; i < Netlib::LocalUserIndex::kNumUsers; ++i)
    {
        if (m_profiles[i])
        {
            m_profiles[i]->Release();
            m_profiles[i] = 0;
        }
    }
}

// Looks for a ready-made profile that belongs to this user. 0: there is none.
// FUNCTION: 00736870 ?FindDefault@PlayerProfiles@sr@@QBEPAVPlayerProfile@2@PBVUserIdentifier@Netlib@@@Z
PlayerProfile* PlayerProfiles::FindDefault(const Netlib::UserIdentifier* user) const
{
    HardcodedProfileList* defaults = m_defaults;
    unsigned count = defaults->m_profiles.GetSize();
    PlayerProfile* found = 0;
    for (unsigned i = 0; i < count && !found; ++i)
    {
        const Netlib::Nonce* id = user;
        PlayerProfile* profile = defaults->m_profiles[i];
        if (profile->m_user.IsEqual(id))
            found = profile;
    }
    return found;
}

// Writes the profile in compact form to LIVE. Called again and again: the first call starts the request, later ones wait for its end.
// Does nothing for a user who is not signed in.
// FUNCTION: 007368c0 ?WriteToLive@PlayerProfiles@sr@@AAEXULocalUserIndex@Netlib@@PAVPlayerProfile@2@@Z
void PlayerProfiles::WriteToLive(Netlib::LocalUserIndex user, PlayerProfile* profile)
{
    static bool          s_isWriting;                                  // 0x01943d78
    static LiveRequest   s_request;                                    // 0x01943558
    static LiveSetting   s_setting;                                    // 0x01943578
    static unsigned char s_data[kLiveDataSize];                        // 0x01943978

    if (XUserGetSigninState(user.GetValue()) == 0)
        return;
    if (!s_isWriting)
    {
        memset(&s_setting, 0, sizeof(s_setting));
        s_setting.m_setting = kLiveGameData;
        *(unsigned long*)&s_setting.m_user = user.GetValue();
        s_setting.m_value.m_type = LiveSetting::kBinary;
        s_setting.m_value.m_size = kLiveDataSize;
        s_setting.m_value.m_data = s_data;
        Netlib::Bitstream stream(kLiveDataSize - 16, kLiveDataSize, s_data);
        profile->Write(&stream);
        memset(&s_request, 0, sizeof(s_request));
        s_request.m_callbackContext = user.GetValue();
        if (XUserWriteProfileSettings(user.GetValue(), 1, &s_setting, &s_request) == LiveRequest::kPending)
            s_isWriting = true;
        else
            profile->m_hasChanged = false;
        return;
    }
    if (s_request.m_result == LiveRequest::kPending)
        return;
    if (s_request.m_callbackContext != user.GetValue())
        return;
    unsigned long error = XGetOverlappedExtendedError(&s_request);
    if (error == 0)
    {
        s_isWriting = false;
    }
    else if (error != kErrorNotFound)
    {
        // ORIGINAL BUG: after an error s_isWriting stays set, so nothing is ever written again.
        if (error == kErrorFailed)
        {
            GAME_LOG_TO(3, "playerProfile", (source, "Saving out player profile failed"));
        }
        else
        {
            GAME_LOG_TO(3, "playerProfile", (source, "error %08x saving out player profile", error));
        }
    }
    profile->m_hasChanged = false;
}

// Gives the crouch buttons the command that fits the setting.
// FUNCTION: 00736b60 ?UseCrouchSetting@PlayerProfiles@sr@@AAEXPAVPlayerProfile@2@@Z
void PlayerProfiles::UseCrouchSetting(PlayerProfile* profile)
{
    int newCommand = profile->m_togglesCrouch ? kCommandCrouch : kCommandForceCrouch;
    int oldCommand = profile->m_togglesCrouch ? kCommandForceCrouch : kCommandCrouch;
    for (int i = 0; i < profile->m_controllerButtons.GetSize(); ++i)
    {
        int& command = profile->m_controllerButtons[i].m_command;
        if (command == oldCommand)
            command = newCommand;
    }
}

// Makes a profile with the default settings for a user; it counts as unchanged and as loaded.
// FUNCTION: 00736c30 ?CreateProfile@sr@@YAPAVPlayerProfile@1@ABVSharedWString@@PBVUserIdentifier@Netlib@@@Z
PlayerProfile* CreateProfile(const SharedWString& name, const Netlib::UserIdentifier* user)
{
    PlayerProfile* profile = (PlayerProfile*)PlayerProfile::Create((HandlePool)4);
    profile->m_name = name;
    profile->m_user.Set(user);
    profile->m_hasChanged = false;
    profile->m_mustLoad = false;
    profile->m_hasCountedVisit = false;
    return profile;
}

// Looks for a ready-made profile with this name. 0: there is none, or the list is not loaded.
// FUNCTION: 00736cc0 ?FindDefault@PlayerProfiles@sr@@QBEPAVPlayerProfile@2@ABVSharedWString@@@Z
PlayerProfile* PlayerProfiles::FindDefault(const SharedWString& name) const
{
    HardcodedProfileList* defaults = m_defaults;
    if (!defaults)
        return 0;
    PlayerProfile* found = 0;
    unsigned count = defaults->m_profiles.GetSize();
    for (unsigned i = 0; i < count && !found; ++i)
    {
        PlayerProfile* profile = defaults->m_profiles[i];
        if (!(profile->m_name != name.GetText()))
            found = profile;
    }
    return found;
}

// Hands the volumes to the sound manager and the look settings to the controls of the player, and marks the profile for saving.
// FUNCTION: 00736d20 ?Apply@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@@Z
void PlayerProfiles::Apply(const Netlib::LocalUserIndex& user)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    profile->m_hasChanged = true;
    Adept::WSoundManager* sounds = g_soundManager;
    if (sounds)
    {
        sounds->SetEffectsVolume((float)profile->m_sound.m_effects);
        sounds->SetMusicVolume((float)profile->m_sound.m_music);
        sounds->SetAnnouncerVolume((float)profile->m_sound.m_announcer);
        sounds->SetSituationVolume((float)profile->m_sound.m_situation);
        sounds->SetCombatVolume((float)profile->m_sound.m_combat);
    }
    Adept::Player* player = g_entityManager->FindLocalPlayer((const int&)user);
    if (player && player->IsA(humanPlayer::s_class))
    {
        ControlsManager* controls = ((humanPlayer*)player)->GetControls().Get();
        if (controls)
        {
            controls->SetStickUpDownInOtherView(profile->m_lookAxes[PlayerProfile::kStickInOtherView].m_upDown);
            controls->SetStickLeftRightInOtherView(profile->m_lookAxes[PlayerProfile::kStickInOtherView].m_leftRight);
            controls->SetStickUpDown(profile->m_lookAxes[PlayerProfile::kStick].m_upDown);
            controls->SetStickLeftRight(profile->m_lookAxes[PlayerProfile::kStick].m_leftRight);
            controls->SetMouseUpDownInOtherView(profile->m_lookAxes[PlayerProfile::kMouseInOtherView].m_upDown);
            controls->SetMouseLeftRightInOtherView(profile->m_lookAxes[PlayerProfile::kMouseInOtherView].m_leftRight);
            controls->SetMouseUpDown(profile->m_lookAxes[PlayerProfile::kMouse].m_upDown);
            controls->SetMouseLeftRight(profile->m_lookAxes[PlayerProfile::kMouse].m_leftRight);
            controls->SetSmoothsMouse(profile->m_smoothsMouse);
            controls->SetStickSensitivityX(profile->m_stickSensitivityX);
            controls->SetStickSensitivityY(profile->m_stickSensitivityY);
            controls->SetMouseSensitivityX(profile->m_mouseSensitivityX);
            controls->SetMouseSensitivityY(profile->m_mouseSensitivityY);
            controls->UseProfile(profile);
        }
    }
}

// Sets whether left and right are inverted for the stick in the other view (1: yes), and applies the profile when that is new.
// FUNCTION: 00736e90 ?SetStickLeftRightInOtherView@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetStickLeftRightInOtherView(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_lookAxes[PlayerProfile::kStickInOtherView].m_leftRight != value)
    {
        profile->m_lookAxes[PlayerProfile::kStickInOtherView].m_leftRight = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether up and down are inverted for the stick (0: yes), and applies the profile when that is new.
// FUNCTION: 00736ec0 ?SetStickUpDown@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetStickUpDown(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_lookAxes[PlayerProfile::kStick].m_upDown != value)
    {
        profile->m_lookAxes[PlayerProfile::kStick].m_upDown = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether left and right are inverted for the stick (1: yes), and applies the profile when that is new.
// FUNCTION: 00736ef0 ?SetStickLeftRight@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetStickLeftRight(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_lookAxes[PlayerProfile::kStick].m_leftRight != value)
    {
        profile->m_lookAxes[PlayerProfile::kStick].m_leftRight = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether up and down are inverted for the mouse in the other view (0: yes), and applies the profile when that is new.
// FUNCTION: 00736f20 ?SetMouseUpDownInOtherView@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetMouseUpDownInOtherView(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_lookAxes[PlayerProfile::kMouseInOtherView].m_upDown != value)
    {
        profile->m_lookAxes[PlayerProfile::kMouseInOtherView].m_upDown = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether left and right are inverted for the mouse in the other view (1: yes), and applies the profile when that is new.
// FUNCTION: 00736f50 ?SetMouseLeftRightInOtherView@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetMouseLeftRightInOtherView(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_lookAxes[PlayerProfile::kMouseInOtherView].m_leftRight != value)
    {
        profile->m_lookAxes[PlayerProfile::kMouseInOtherView].m_leftRight = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether up and down are inverted for the mouse (0: yes), and applies the profile when that is new.
// FUNCTION: 00736f80 ?SetMouseUpDown@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetMouseUpDown(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_lookAxes[PlayerProfile::kMouse].m_upDown != value)
    {
        profile->m_lookAxes[PlayerProfile::kMouse].m_upDown = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether left and right are inverted for the mouse (1: yes), and applies the profile when that is new.
// FUNCTION: 00736fb0 ?SetMouseLeftRight@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetMouseLeftRight(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_lookAxes[PlayerProfile::kMouse].m_leftRight != value)
    {
        profile->m_lookAxes[PlayerProfile::kMouse].m_leftRight = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether the movement of the mouse is smoothed, and applies the profile when that is new.
// FUNCTION: 00736fe0 ?SetSmoothsMouse@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@_N@Z
void PlayerProfiles::SetSmoothsMouse(const Netlib::LocalUserIndex& user, bool value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_smoothsMouse != value)
    {
        profile->m_smoothsMouse = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether one press is enough to stay down. Also changes the command of the crouch buttons, then applies the profile.
// FUNCTION: 00737010 ?SetTogglesCrouch@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@_N@Z
void PlayerProfiles::SetTogglesCrouch(const Netlib::LocalUserIndex& user, bool value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_togglesCrouch != value)
    {
        profile->m_togglesCrouch = value;
        UseCrouchSetting(profile);
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether the controller may shake, and applies the profile when that is new.
// FUNCTION: 00737050 ?SetUsesVibration@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@_N@Z
void PlayerProfiles::SetUsesVibration(const Netlib::LocalUserIndex& user, bool value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_usesVibration != value)
    {
        profile->m_usesVibration = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether the player uses mouse and keyboard, and applies the profile when that is new.
// FUNCTION: 00737080 ?SetUsesMouse@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@_N@Z
void PlayerProfiles::SetUsesMouse(const Netlib::LocalUserIndex& user, bool value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_usesMouse != value)
    {
        profile->m_usesMouse = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets for how many players a private match is (8, 12 or 16), and applies the profile when that is new.
// FUNCTION: 007370b0 ?SetPrivateMatchSize@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetPrivateMatchSize(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_privateMatchSize != value)
    {
        profile->m_privateMatchSize = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether there is a handicap for the team that is behind, and applies the profile when that is new.
// FUNCTION: 007370e0 ?SetHasHandicap@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@_N@Z
void PlayerProfiles::SetHasHandicap(const Netlib::LocalUserIndex& user, bool value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_hasHandicap != value)
    {
        profile->m_hasHandicap = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets the flag at +0x105, whose use is not known, and applies the profile when that is new.
// FUNCTION: 00737110 ?SetUnknown105@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@_N@Z
void PlayerProfiles::SetUnknown105(const Netlib::LocalUserIndex& user, bool value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_unknown105 != value)
    {
        profile->m_unknown105 = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether the wishes for size and maps also count in public matches, and applies the profile when that is new.
// FUNCTION: 00737140 ?SetUsesMatchPreferences@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@_N@Z
void PlayerProfiles::SetUsesMatchPreferences(const Netlib::LocalUserIndex& user, bool value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_usesMatchPreferences != value)
    {
        profile->m_usesMatchPreferences = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets the volume of the effects (0 to 10), and applies the profile when that is new.
// FUNCTION: 00737170 ?SetEffectsVolume@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetEffectsVolume(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_sound.m_effects != value)
    {
        profile->m_sound.m_effects = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets the volume of the music (0 to 10), and applies the profile when that is new.
// FUNCTION: 007371a0 ?SetMusicVolume@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetMusicVolume(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_sound.m_music != value)
    {
        profile->m_sound.m_music = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets the volume of the announcer (0 to 10), and applies the profile when that is new.
// FUNCTION: 007371d0 ?SetAnnouncerVolume@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetAnnouncerVolume(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_sound.m_announcer != value)
    {
        profile->m_sound.m_announcer = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets the volume of what the own characters say about the match (0 to 10), and applies the profile when that is new.
// FUNCTION: 00737200 ?SetSituationVolume@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetSituationVolume(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_sound.m_situation != value)
    {
        profile->m_sound.m_situation = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets the volume of the fight (0 to 10), and applies the profile when that is new.
// FUNCTION: 00737230 ?SetCombatVolume@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetCombatVolume(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_sound.m_combat != value)
    {
        profile->m_sound.m_combat = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets where the voices of the players come out (1: speakers, 2: headset, 3: silent), and applies the profile when that is new.
// FUNCTION: 00737260 ?SetVoiceOutput@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetVoiceOutput(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_sound.m_voiceOutput != value)
    {
        profile->m_sound.m_voiceOutput = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets the number at +0xe8 (0 to 5), whose use is not known, and applies the profile when that is new.
// FUNCTION: 00737290 ?SetUnknownE8@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetUnknownE8(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (profile->m_sound.m_unknown18 != value)
    {
        profile->m_sound.m_unknown18 = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Before our own data the general settings of the user are read; they are the start for somebody who has never played.
// FUNCTION: 007372c0 ?ReadFromLive@PlayerProfiles@sr@@AAEXULocalUserIndex@Netlib@@PAVPlayerProfile@2@@Z
void PlayerProfiles::ReadFromLive(Netlib::LocalUserIndex user, PlayerProfile* profile)
{
    static bool          s_isReading;                                  // 0x01953dc8
    static LiveRequest   s_request;                                    // 0x01953da8
    static unsigned long s_size;                                       // 0x01953dc4
    static LiveSettings  s_settings;                                   // 0x01943da8
    static unsigned long s_ownSetting = kLiveGameData;

    if (!XUserGetSigninState(user.GetValue()))
        return;
    LiveSettings* settings = 0;
    if (!s_isReading)
    {
        memset(&s_request, 0, sizeof(s_request));
        s_request.m_callbackContext = user.GetValue();
        unsigned long numbers[] = { kLiveInvertsView, kLiveSensitivity, kLiveDifficulty, kLiveSwapsSticks, kLiveVoiceOnSpeakers, kLiveVoiceVolume,
                                    kLiveVoiceMuted };
        XUserReadProfileSettings(0, user.GetValue(), 7, numbers, &s_size, 0, 0);
        if (s_size <= 0x10000)
        {
            unsigned long result = XUserReadProfileSettings(0, user.GetValue(), 7, numbers, &s_size, &s_settings, 0);
            if (result == 0)
            {
                for (int i = 0; i < 7; ++i)
                {
                    LiveSetting* setting = &s_settings.m_settings[i];
                    switch (i)
                    {
                    case 0:
                        if (setting->m_value.m_type == LiveSetting::kNumber)
                        {
                            if (setting->m_value.m_number)
                            {
                                profile->m_lookAxes[0].m_upDown = 0;
                                profile->m_lookAxes[1].m_upDown = 0;
                                profile->m_lookAxes[2].m_upDown = 0;
                            }
                            else
                            {
                                profile->m_lookAxes[0].m_upDown = 1;
                                profile->m_lookAxes[1].m_upDown = 1;
                                profile->m_lookAxes[2].m_upDown = 1;
                            }
                        }
                        break;
                    case 1:
                        if (setting->m_value.m_type == LiveSetting::kNumber)
                        {
                            switch (setting->m_value.m_number)
                            {
                            case 0:
                                profile->m_stickSensitivityX = 2;
                                profile->m_stickSensitivityY = 2;
                                profile->m_mouseSensitivityX = 30;
                                profile->m_mouseSensitivityY = 30;
                                break;
                            case 1:
                                profile->m_stickSensitivityX = 0;
                                profile->m_stickSensitivityY = 0;
                                profile->m_mouseSensitivityX = 10;
                                profile->m_mouseSensitivityY = 10;
                                break;
                            case 2:
                                profile->m_stickSensitivityY = 4;
                                profile->m_stickSensitivityX = 4;
                                profile->m_mouseSensitivityX = 50;
                                profile->m_mouseSensitivityY = 50;
                                break;
                            }
                        }
                        break;
                    case 2:
                        if (setting->m_value.m_type == LiveSetting::kNumber)
                        {
                            switch (setting->m_value.m_number)
                            {
                            case 0:
                                profile->m_botSkills.m_ownTeam = 2;
                                profile->m_botSkills.m_otherTeam = 2;
                                break;
                            case 1:
                                profile->m_botSkills.m_ownTeam = 1;
                                profile->m_botSkills.m_otherTeam = 1;
                                break;
                            case 2:
                                profile->m_botSkills.m_ownTeam = 3;
                                profile->m_botSkills.m_otherTeam = 3;
                                break;
                            }
                        }
                        break;
                    case 3:
                        if (setting->m_value.m_type == LiveSetting::kNumber)
                        {
                            switch (setting->m_value.m_number)
                            {
                            case 0:
                                profile->m_stickLayout = 0;
                                profile->m_buttonLayout = 0;
                                break;
                            case 1:
                                profile->m_stickLayout = 1;
                                profile->m_buttonLayout = 1;
                                profile->UseFirstLayout();
                                break;
                            }
                        }
                        break;
                    case 4:
                        if (setting->m_value.m_type == LiveSetting::kNumber)
                            profile->m_sound.m_voiceOutput = setting->m_value.m_number ? 1 : 2;
                        break;
                    case 6:
                        if (setting->m_value.m_type == LiveSetting::kNumber)
                            profile->m_sound.m_voiceOutput = 3;
                        break;
                    }
                }
            }
        }
        memset(&s_request, 0, sizeof(s_request));
        s_request.m_callbackContext = user.GetValue();
        unsigned long size = 0x10000;
        unsigned long result = XUserReadProfileSettings(0, user.GetValue(), 1, &s_ownSetting, &size, &s_settings, &s_request);
        if (result == 0)
        {
            settings = &s_settings;
        }
        else
        {
            s_isReading = true;
            return;
        }
    }
    else
    {
        if (s_request.m_result == LiveRequest::kPending)
            return;
        if (s_request.m_callbackContext != user.GetValue())
            return;
        unsigned long error = XGetOverlappedExtendedError(&s_request);
        if (error == 0)
        {
            settings = &s_settings;
        }
        else if (error == kErrorNotFound)
        {
            GAME_LOG_TO(3, "playerProfile", (source, "error %08x reading player profile", error));
            profile->m_mustLoad = true;
            profile->m_hasChanged = false;
        }
        else
        {
            GAME_LOG_TO(3, "playerProfile", (source, "error %08x reading player profile", error));
            profile->m_mustLoad = false;
        }
        s_isReading = false;
    }
    if (settings)
    {
        profile->m_mustLoad = false;
        LiveSetting* setting = settings->m_settings;
        if (setting->m_setting == kLiveGameData && setting->m_value.m_type == LiveSetting::kBinary && setting->m_value.m_data)
        {
            unsigned long size = setting->m_value.m_size;
            Netlib::Bitstream stream(size, size + 16, setting->m_value.m_data);
            profile->Read(&stream);
            profile->m_hasChanged = false;
            if (!profile->m_hasCountedVisit && Netlib::UserManager::s_instance->m_onlineUser.IsUser())
            {
                static BinaryLogSource s_log(4, "logger");
                s_log.WriteNumVisits(profile->GetNumVisits());
                profile->SetNumVisits(profile->GetNumVisits() + 1);
                profile->m_hasChanged = true;
            }
            profile->m_hasCountedVisit = true;
            Apply(user);
        }
        else
        {
            profile->m_hasChanged = false;
        }
    }
}

// The profile of the user. When another person has signed in at this place, it is replaced by a new one that Update loads later.
// 0: nobody is there.
// FUNCTION: 00737990 ?GetProfile@PlayerProfiles@sr@@QAEPAVPlayerProfile@2@ABULocalUserIndex@Netlib@@@Z
PlayerProfile* PlayerProfiles::GetProfile(const Netlib::LocalUserIndex& user)
{
    if (!Netlib::LocalUser::s_users[user.GetValue()])
        return 0;
    Netlib::LocalUser* localUser = Netlib::LocalUser::s_users[user.GetValue()];
    PlayerProfile* profile = m_profiles[user.GetValue()];
    if (!profile || !localUser->GetUser().IsEqual(profile->GetUser()))
    {
        if (profile)
        {
            profile->Release();
            m_profiles[user.GetValue()] = 0;
        }
        Netlib::LocalUser* newUser = Netlib::LocalUser::s_users[user.GetValue()];
        Array<ButtonCommand> unused;
        {
            SharedWString name(newUser->GetName());
            profile = CreateProfile(name, &newUser->GetUser());
            m_profiles[user.GetValue()] = profile;
        }
        Apply(user);
        profile->m_mustLoad = true;
        profile->m_hasChanged = false;
    }
    return profile;
}

// Goes on with loading or saving the profile of the user chosen in the menu. Without such a user all profiles are thrown away.
// FUNCTION: 00737ab0 ?Update@PlayerProfiles@sr@@QAEXXZ
void PlayerProfiles::Update()
{
    Netlib::NetworkLockHolder lock;
    if (Netlib::UserManager::s_instance->GetSelectedUser().IsUser())
    {
        Netlib::LocalUserIndex user = Netlib::UserManager::s_instance->GetSelectedUser();
        PlayerProfile* profile = GetProfile(user);
        if (profile->m_mustLoad)
            ReadFromLive(user, profile);
        if (profile->m_hasChanged)
            WriteToLive(user, profile);
    }
    else
    {
        for (int i = 0; i < Netlib::LocalUserIndex::kNumUsers; ++i)
        {
            if (m_profiles[i])
            {
                m_profiles[i]->Release();
                m_profiles[i] = 0;
            }
        }
    }
}

// Sets the limit for the data that is sent (0 when there is none), and applies the profile when something is new.
// FUNCTION: 00737b80 ?SetSendLimit@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@_NH@Z
void PlayerProfiles::SetSendLimit(const Netlib::LocalUserIndex& user, bool hasLimit, int limit)
{
    PlayerProfile* profile = GetProfile(user);
    if (!hasLimit)
        limit = 0;
    if (profile->m_hasSendLimit != hasLimit || profile->m_sendLimit != limit)
    {
        profile->m_hasSendLimit = hasLimit;
        profile->m_sendLimit = limit;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets how fast the stick turns the view left and right, and applies the profile when that is new.
// FUNCTION: 00737bd0 ?SetStickSensitivityX@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetStickSensitivityX(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = GetProfile(user);
    if (profile->m_stickSensitivityX != value)
    {
        profile->m_stickSensitivityX = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets how fast the stick turns the view up and down, and applies the profile when that is new.
// FUNCTION: 00737c00 ?SetStickSensitivityY@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetStickSensitivityY(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = GetProfile(user);
    if (profile->m_stickSensitivityY != value)
    {
        profile->m_stickSensitivityY = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets how fast the mouse turns the view left and right, and applies the profile when that is new.
// FUNCTION: 00737c30 ?SetMouseSensitivityX@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetMouseSensitivityX(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = GetProfile(user);
    if (profile->m_mouseSensitivityX != value)
    {
        profile->m_mouseSensitivityX = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets how fast the mouse turns the view up and down, and applies the profile when that is new.
// FUNCTION: 00737c60 ?SetMouseSensitivityY@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetMouseSensitivityY(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = GetProfile(user);
    if (profile->m_mouseSensitivityY != value)
    {
        profile->m_mouseSensitivityY = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// Sets whether up and down are inverted for the stick in the other view (0: yes), and applies the profile when that is new.
// FUNCTION: 00737c90 ?SetStickUpDownInOtherView@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetStickUpDownInOtherView(const Netlib::LocalUserIndex& user, int value)
{
    PlayerProfile* profile = GetProfile(user);
    if (profile->m_lookAxes[PlayerProfile::kStickInOtherView].m_upDown != value)
    {
        profile->m_lookAxes[PlayerProfile::kStickInOtherView].m_upDown = value;
        profile->m_hasChanged = true;
        Apply(user);
    }
}

// FUNCTION: 00737e10 ?Load@PlayerProfiles@sr@@QAEXXZ
void PlayerProfiles::Load()
{
    IO::Resource profiles("multiplayer\\default.playerprofiles", 0, 1);
    ErrorList errors;
    m_defaults = (HardcodedProfileList*)CreateFromFile(profiles.GetId(), &errors, (HandlePool)4, HardcodedProfileList::s_class);
    if (Achievements::s_instance == 0)
    {
        IO::Resource achievements("difficulty\\achievements.data", 0, 1);
        CreateFromFile(achievements.GetId(), &errors, (HandlePool)4, Achievements::s_class);
    }
}

// Replaces the buttons of the controller, corrects their crouch command and applies the profile.
// FUNCTION: 00738080 ?SetControllerButtons@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@ABV?$Array@UButtonCommand@sr@@@@@Z
void PlayerProfiles::SetControllerButtons(const Netlib::LocalUserIndex& user, const Array<ButtonCommand>& buttons)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    profile->m_controllerButtons = buttons;
    UseCrouchSetting(profile);
    profile->m_hasChanged = true;
    Apply(user);
}

// Replaces the keys and mouse buttons and applies the profile.
// FUNCTION: 00738160 ?SetKeyboardButtons@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@ABV?$Array@UButtonCommand@sr@@@@@Z
void PlayerProfiles::SetKeyboardButtons(const Netlib::LocalUserIndex& user, const Array<ButtonCommand>& buttons)
{
    PlayerProfile* profile = m_profiles[user.GetValue()];
    profile->m_keyboardButtons = buttons;
    profile->m_hasChanged = true;
    Apply(user);
}

// Left out: Merge (0x00738230) - 33.6% (850 of 822 bytes): the exe calls operator new[] in the first loop and has it in place in the second; 8 forms tried.

// Copies everything about the controls from one profile to another. Without a source the standard values are used.
// FUNCTION: 00738570 ?CopySettings@PlayerProfiles@sr@@QAEXPAVPlayerProfile@2@PBV32@@Z
void PlayerProfiles::CopySettings(PlayerProfile* profile, const PlayerProfile* from)
{
    int upDown0 = 1, leftRight0 = 0, upDown1 = 1, leftRight1 = 0;
    int upDown2 = 1, leftRight2 = 0, upDown3 = 1, leftRight3 = 0;
    bool smoothsMouse = true, usesMouse = false;
    Array<ButtonCommand> controllerButtons, keyboardButtons;
    int stickLayout = 0, buttonLayout = 0;
    int stickX = 2, stickY = 2, mouseX = 50, mouseY = 50;
    bool togglesCrouch = true;
    if (from)
    {
        upDown0 = from->m_lookAxes[0].m_upDown;
        leftRight0 = from->m_lookAxes[0].m_leftRight;
        upDown1 = from->m_lookAxes[1].m_upDown;
        leftRight1 = from->m_lookAxes[1].m_leftRight;
        upDown2 = from->m_lookAxes[2].m_upDown;
        leftRight2 = from->m_lookAxes[2].m_leftRight;
        upDown3 = from->m_lookAxes[3].m_upDown;
        leftRight3 = from->m_lookAxes[3].m_leftRight;
        smoothsMouse = from->m_smoothsMouse;
        stickX = from->m_stickSensitivityX;
        stickY = from->m_stickSensitivityY;
        mouseX = from->m_mouseSensitivityX;
        mouseY = from->m_mouseSensitivityY;
        usesMouse = from->UsesMouse(Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody));
        controllerButtons.CopyFromByReference(from->m_controllerButtons);
        keyboardButtons.CopyFromByReference(from->m_keyboardButtons);
        stickLayout = from->m_stickLayout;
        buttonLayout = from->m_buttonLayout;
        togglesCrouch = from->m_togglesCrouch;
    }
    profile->m_lookAxes[0].m_upDown = upDown0;
    profile->m_lookAxes[0].m_leftRight = leftRight0;
    profile->m_lookAxes[1].m_upDown = upDown1;
    profile->m_lookAxes[1].m_leftRight = leftRight1;
    profile->m_lookAxes[2].m_upDown = upDown2;
    profile->m_lookAxes[2].m_leftRight = leftRight2;
    profile->m_lookAxes[3].m_upDown = upDown3;
    profile->m_lookAxes[3].m_leftRight = leftRight3;
    profile->m_stickSensitivityX = stickX;
    profile->m_stickSensitivityY = stickY;
    profile->m_mouseSensitivityX = mouseX;
    profile->m_mouseSensitivityY = mouseY;
    profile->m_smoothsMouse = smoothsMouse;
    profile->m_usesMouse = usesMouse;
    profile->m_controllerButtons.CopyFromByReference(controllerButtons);
    profile->m_keyboardButtons.CopyFromByReference(keyboardButtons);
    profile->m_stickLayout = stickLayout;
    profile->m_buttonLayout = buttonLayout;
    profile->m_hasSendLimit = false;
    profile->m_sendLimit = 0;
    profile->m_sound.m_effects = 8;
    profile->m_sound.m_music = 8;
    profile->m_sound.m_announcer = 8;
    profile->m_togglesCrouch = togglesCrouch;
    profile->m_sound.m_voiceOutput = 0;
    profile->m_sound.m_unknown18 = 1;
    profile->m_numVisits = 0;
    UseCrouchSetting(profile);
    profile->m_hasChanged = false;
    profile->m_mustLoad = false;
}

static inline ControllerProfile* LoadLayout(Adept::Application* application, int number)
{
    ShellData* shellData = (ShellData*)application->GetShellData();
    return shellData->LoadControlLayout(number);
}

// Takes the sticks from a ready-made layout, leaves the other buttons as they are and applies the profile.
// FUNCTION: 007389b0 ?SetStickLayout@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetStickLayout(const Netlib::LocalUserIndex& user, int number)
{
    int i = user.GetValue();
    Adept::Application* application = g_application;
    PlayerProfile* profile = m_profiles[i];
    ControllerProfile* layout = LoadLayout(application, number);
    profile->m_controllerButtons = Merge(profile->m_controllerButtons, layout->m_commands, kPartSticks);
    UseCrouchSetting(profile);
    profile->m_stickLayout = number;
    profile->m_hasChanged = true;
    Apply(user);
    layout->Release();
}

// Takes the buttons from a ready-made layout, leaves the sticks as they are and applies the profile.
// FUNCTION: 00738b40 ?SetButtonLayout@PlayerProfiles@sr@@QAEXABULocalUserIndex@Netlib@@H@Z
void PlayerProfiles::SetButtonLayout(const Netlib::LocalUserIndex& user, int number)
{
    int i = user.GetValue();
    Adept::Application* application = g_application;
    PlayerProfile* profile = m_profiles[i];
    ControllerProfile* layout = LoadLayout(application, number);
    profile->m_controllerButtons = Merge(profile->m_controllerButtons, layout->m_commands, kPartButtons);
    UseCrouchSetting(profile);
    profile->m_buttonLayout = number;
    profile->m_hasChanged = true;
    Apply(user);
    layout->Release();
}
}
// INSTANTIATE: template class Array<sr::ButtonCommand>;
// INLINE: 00736bc0 ?SetSize@?$Array@UButtonCommand@sr@@@@QAEXH@Z
// INLINE: 00737850 ?Assign@?$Array@UButtonCommand@sr@@@@QAEXPBUButtonCommand@sr@@H@Z
// INLINE: 007378e0 ?GrowTo@?$Array@UButtonCommand@sr@@@@QAEXH@Z
// INLINE: 00737cc0 ?Append@?$Array@UButtonCommand@sr@@@@QAEXABUButtonCommand@sr@@@Z
// INLINE: 00737d70 ?CopyFrom@?$Array@UButtonCommand@sr@@@@QAEXPBV1@@Z
// INLINE: 00737f60 ??0?$Array@UButtonCommand@sr@@@@QAE@ABV0@@Z
// INLINE: 00737fd0 ??4?$Array@UButtonCommand@sr@@@@QAEAAV0@ABV0@@Z
