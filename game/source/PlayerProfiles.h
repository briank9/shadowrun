// The profiles of the players at this machine. The names are ours.
#pragma once

#include "HardcodedProfileList.h"
#include "PlayerProfile.h"

namespace sr
{
class PlayerProfiles
{
public:
    PlayerProfiles();
    // Loads the default settings and the list of achievements.
    void Load();
    void Release();
    // Loads or saves the profile of the player who is in the menu.
    void Update();

    // Makes a new one when another person has signed in. 0 when nobody is there.
    PlayerProfile* GetProfile(const Netlib::LocalUserIndex& user);
    HardcodedProfileList* GetDefaults() const { return m_defaults; }
    PlayerProfile* FindDefault(const Netlib::UserIdentifier* user) const;
    PlayerProfile* FindDefault(const SharedWString& name) const;
    // Settings for a profile that has none.
    void CopySettings(PlayerProfile* profile, const PlayerProfile* from);

    // Makes the settings work: the volumes and the controls.
    void Apply(const Netlib::LocalUserIndex& user);

    // All of these keep a new value and make it work.
    void SetStickUpDownInOtherView(const Netlib::LocalUserIndex& user, int value);
    void SetStickLeftRightInOtherView(const Netlib::LocalUserIndex& user, int value);
    void SetStickUpDown(const Netlib::LocalUserIndex& user, int value);
    void SetStickLeftRight(const Netlib::LocalUserIndex& user, int value);
    void SetMouseUpDownInOtherView(const Netlib::LocalUserIndex& user, int value);
    void SetMouseLeftRightInOtherView(const Netlib::LocalUserIndex& user, int value);
    void SetMouseUpDown(const Netlib::LocalUserIndex& user, int value);
    void SetMouseLeftRight(const Netlib::LocalUserIndex& user, int value);
    void SetSmoothsMouse(const Netlib::LocalUserIndex& user, bool value);
    void SetTogglesCrouch(const Netlib::LocalUserIndex& user, bool value);
    void SetUsesVibration(const Netlib::LocalUserIndex& user, bool value);
    void SetUsesMouse(const Netlib::LocalUserIndex& user, bool value);
    void SetPrivateMatchSize(const Netlib::LocalUserIndex& user, int value);
    void SetHasHandicap(const Netlib::LocalUserIndex& user, bool value);
    void SetUnknown105(const Netlib::LocalUserIndex& user, bool value);
    void SetUsesMatchPreferences(const Netlib::LocalUserIndex& user, bool value);
    void SetEffectsVolume(const Netlib::LocalUserIndex& user, int value);
    void SetMusicVolume(const Netlib::LocalUserIndex& user, int value);
    void SetAnnouncerVolume(const Netlib::LocalUserIndex& user, int value);
    void SetSituationVolume(const Netlib::LocalUserIndex& user, int value);
    void SetCombatVolume(const Netlib::LocalUserIndex& user, int value);
    void SetVoiceOutput(const Netlib::LocalUserIndex& user, int value);
    void SetUnknownE8(const Netlib::LocalUserIndex& user, int value);
    void SetSendLimit(const Netlib::LocalUserIndex& user, bool hasLimit, int limit);
    void SetStickSensitivityX(const Netlib::LocalUserIndex& user, int value);
    void SetStickSensitivityY(const Netlib::LocalUserIndex& user, int value);
    void SetMouseSensitivityX(const Netlib::LocalUserIndex& user, int value);
    void SetMouseSensitivityY(const Netlib::LocalUserIndex& user, int value);
    void SetControllerButtons(const Netlib::LocalUserIndex& user, const Array<ButtonCommand>& buttons);
    void SetKeyboardButtons(const Netlib::LocalUserIndex& user, const Array<ButtonCommand>& buttons);

    enum LayoutPart { kPartButtons = 0, kPartSticks = 1 };
    // A list with one part from the layout and the rest from the old buttons.
    Array<ButtonCommand> Merge(const Array<ButtonCommand>& buttons, const Array<ButtonCommand>& layout, int part);   // 0x00738230
    void SetStickLayout(const Netlib::LocalUserIndex& user, int layout);
    void SetButtonLayout(const Netlib::LocalUserIndex& user, int layout);

private:
    // Both go on with the same request for LIVE until it is done.
    void ReadFromLive(Netlib::LocalUserIndex user, PlayerProfile* profile);
    void WriteToLive(Netlib::LocalUserIndex user, PlayerProfile* profile);
    void UseCrouchSetting(PlayerProfile* profile);

    PlayerProfile*        m_profiles[Netlib::LocalUserIndex::kNumUsers];   // +0x00
    HardcodedProfileList* m_defaults;                                  // +0x10
};
extern PlayerProfiles g_playerProfiles;                                // 0x01953dcc
}
