// What a player has chosen: controls, sounds, matches. The game keeps it in the profile at LIVE. The name of the class is that of the
// exe, the names of its members and functions are ours.
#pragma once

#include "Array.h"
#include "Bitstream.h"
#include "ControllerProfile.h"
#include "GamePreferences.h"
#include "LocalUser.h"
#include "Node.h"
#include "SharedWString.h"

namespace sr
{
// Which way the view turns.
struct LookAxes
{
    enum { kInvertedUpDown = 0, kInvertedLeftRight = 1 };

    int m_upDown;                                                      // +0x00  0: inverted, 1: not
    int m_leftRight;                                                   // +0x04  1: inverted, 0: not
};

// A server that the player has chosen or has been on.
struct SavedServer
{
    SavedServer();                                                     // 0x0045b7a0
    ~SavedServer();                                                    // 0x0045b7b0
    // INLINE: 007404f0 ??4SavedServer@sr@@QAEAAU01@ABU01@@Z
    SavedServer& operator=(const SavedServer& other)
    {
        m_id = other.m_id;
        m_name = other.m_name;
        return *this;
    }

    unsigned __int64 m_id;                                             // +0x00
    SharedWString    m_name;                                           // +0x08
};

// The volumes go from 0 to 10.
struct SoundSettings
{
    int m_effects;                                                     // +0x00
    int m_music;                                                       // +0x04
    int m_announcer;                                                   // +0x08
    int m_situation;                                                   // +0x0c  what the own characters say about the match
    int m_combat;                                                      // +0x10
    int m_voiceOutput;                                                 // +0x14  1: speakers, 2: headset, 3: silent
    int m_unknown18;                                                   // +0x18  0 to 5
};

// How good the bots are, from 0 to 5.
struct BotSkills
{
    int m_ownTeam;                                                     // +0x00
    int m_otherTeam;                                                   // +0x04
};

class PlayerProfile : public Node
{
public:
    // Some views have directions of their own. When that is so is not known.
    enum LookKind { kStickInOtherView, kStick, kMouseInOtherView, kMouse, kNumLookKinds };
    // What the layouts of the controller can be set for.
    enum { kNumLayouts = 2 };
    enum { kMaxSensitivity = 9, kMaxMouseSensitivity = 100, kMaxVolume = 10, kNumSkills = 6, kMaxSavedServers = 30 };
    enum { kFirstCompactVersion = 18, kCompactVersion = 20 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    PlayerProfile(ClassData* classData);
    virtual ~PlayerProfile();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // The short form for LIVE.
    void Write(Netlib::Bitstream* stream);
    void Read(Netlib::Bitstream* stream);                              // 0x00742c90

    void SetDefaults(bool withName);
    // Puts back the default for all that is out of range.
    void CheckValues();                                                // 0x00741e10
    // Adds the first ready-made layout to the buttons of the controller.
    void UseFirstLayout();
    // Without a controller the player uses the mouse in any case. Nobody: only what he has chosen.
    bool UsesMouse(Netlib::LocalUserIndex user) const;
    void AddFavoriteServer(const SavedServer& server);                 // 0x00741750
    void AddRecentServer(const SavedServer& server);                   // 0x007418c0
    void RemoveFavoriteServer(unsigned __int64 id);

    // INLINE: 0073fe40 ?GetUnknown0D@PlayerProfile@sr@@QBE_NXZ
    bool GetUnknown0D() const { return m_unknown0D; }
    int GetStickUpDownInOtherView() const { return m_lookAxes[kStickInOtherView].m_upDown; }
    // INLINE: 00736630 ?GetStickLeftRightInOtherView@PlayerProfile@sr@@QBEHXZ
    int GetStickLeftRightInOtherView() const { return m_lookAxes[kStickInOtherView].m_leftRight; }
    // INLINE: 00736640 ?GetStickUpDown@PlayerProfile@sr@@QBEHXZ
    int GetStickUpDown() const { return m_lookAxes[kStick].m_upDown; }
    // INLINE: 00736650 ?GetStickLeftRight@PlayerProfile@sr@@QBEHXZ
    int GetStickLeftRight() const { return m_lookAxes[kStick].m_leftRight; }
    // INLINE: 00736660 ?GetMouseUpDownInOtherView@PlayerProfile@sr@@QBEHXZ
    int GetMouseUpDownInOtherView() const { return m_lookAxes[kMouseInOtherView].m_upDown; }
    // INLINE: 00736670 ?GetMouseLeftRightInOtherView@PlayerProfile@sr@@QBEHXZ
    int GetMouseLeftRightInOtherView() const { return m_lookAxes[kMouseInOtherView].m_leftRight; }
    // INLINE: 00736680 ?GetMouseUpDown@PlayerProfile@sr@@QBEHXZ
    int GetMouseUpDown() const { return m_lookAxes[kMouse].m_upDown; }
    // INLINE: 00736690 ?GetMouseLeftRight@PlayerProfile@sr@@QBEHXZ
    int GetMouseLeftRight() const { return m_lookAxes[kMouse].m_leftRight; }
    // INLINE: 00736710 ?GetEffectsVolume@PlayerProfile@sr@@QBEHXZ
    int GetEffectsVolume() const { return m_sound.m_effects; }
    // INLINE: 00736720 ?GetMusicVolume@PlayerProfile@sr@@QBEHXZ
    int GetMusicVolume() const { return m_sound.m_music; }
    // INLINE: 00736730 ?GetAnnouncerVolume@PlayerProfile@sr@@QBEHXZ
    int GetAnnouncerVolume() const { return m_sound.m_announcer; }
    // INLINE: 00736740 ?GetSituationVolume@PlayerProfile@sr@@QBEHXZ
    int GetSituationVolume() const { return m_sound.m_situation; }
    // INLINE: 00736750 ?GetCombatVolume@PlayerProfile@sr@@QBEHXZ
    int GetCombatVolume() const { return m_sound.m_combat; }
    int GetNumVisits() const { return m_numVisits; }
    void SetNumVisits(int numVisits) { m_numVisits = numVisits; }
    // INLINE: 00736760 ?GetUser@PlayerProfile@sr@@QAEPAVUserIdentifier@Netlib@@XZ
    Netlib::UserIdentifier* GetUser() { return &m_user; }
    // INLINE: 007366c0 ?SmoothsMouse@PlayerProfile@sr@@QBE_NXZ
    bool SmoothsMouse() const { return m_smoothsMouse; }
    const wchar_t* GetName() const { return m_name.GetText(); }
    int GetStickSensitivityX() const { return m_stickSensitivityX; }
    int GetMouseSensitivityX() const { return m_mouseSensitivityX; }
    // INLINE: 007366a0 ?GetStickSensitivityY@PlayerProfile@sr@@QBEHXZ
    int GetStickSensitivityY() const { return m_stickSensitivityY; }
    // INLINE: 007366b0 ?GetMouseSensitivityY@PlayerProfile@sr@@QBEHXZ
    int GetMouseSensitivityY() const { return m_mouseSensitivityY; }
    // INLINE: 007366d0 ?GetControllerButtons@PlayerProfile@sr@@QBEABV?$Array@UButtonCommand@sr@@@@XZ
    const Array<ButtonCommand>& GetControllerButtons() const { return m_controllerButtons; }
    // INLINE: 007366e0 ?GetKeyboardButtons@PlayerProfile@sr@@QBEABV?$Array@UButtonCommand@sr@@@@XZ
    const Array<ButtonCommand>& GetKeyboardButtons() const { return m_keyboardButtons; }
    // INLINE: 007366f0 ?GetStickLayout@PlayerProfile@sr@@QBEHXZ
    int GetStickLayout() const { return m_stickLayout; }
    // INLINE: 00736700 ?GetButtonLayout@PlayerProfile@sr@@QBEHXZ
    int GetButtonLayout() const { return m_buttonLayout; }
    // INLINE: 0073fe20 ?GetVoiceOutput@PlayerProfile@sr@@QBEHXZ
    int GetVoiceOutput() const { return m_sound.m_voiceOutput; }
    // INLINE: 0073fe30 ?GetUnknownE8@PlayerProfile@sr@@QBEHXZ
    int GetUnknownE8() const { return m_sound.m_unknown18; }
    // INLINE: 00736770 ?GetPrivateMatchSize@PlayerProfile@sr@@QBEHXZ
    int GetPrivateMatchSize() const { return m_privateMatchSize; }
    // Also marks the profile for saving.
    // INLINE: 00736780 ?SetPrivateMatchSize@PlayerProfile@sr@@QAEXH@Z
    void SetPrivateMatchSize(int size)
    {
        m_privateMatchSize = size;
        m_hasChanged = true;
    }
    // INLINE: 007367a0 ?HasHandicap@PlayerProfile@sr@@QBE_NXZ
    bool HasHandicap() const { return m_hasHandicap; }
    // Also marks the profile for saving.
    // INLINE: 007367b0 ?SetHasHandicap@PlayerProfile@sr@@QAEX_N@Z
    void SetHasHandicap(bool hasHandicap)
    {
        m_hasHandicap = hasHandicap;
        m_hasChanged = true;
    }
    // INLINE: 007367d0 ?GetUnknown105@PlayerProfile@sr@@QBE_NXZ
    bool GetUnknown105() const { return m_unknown105; }
    // Also marks the profile for saving.
    // INLINE: 007367e0 ?SetUnknown105@PlayerProfile@sr@@QAEX_N@Z
    void SetUnknown105(bool value)
    {
        m_unknown105 = value;
        m_hasChanged = true;
    }
    // Also marks the profile for saving.
    // INLINE: 00736800 ?SetUsesMatchPreferences@PlayerProfile@sr@@QAEX_N@Z
    void SetUsesMatchPreferences(bool usesPreferences)
    {
        m_usesMatchPreferences = usesPreferences;
        m_hasChanged = true;
    }

    // INLINE: 0074a370 ?UsesVibration@PlayerProfile@sr@@QBE_NXZ
    bool UsesVibration() const { return m_usesVibration; }
    // INLINE: 0074a380 ?TogglesCrouch@PlayerProfile@sr@@QBE_NXZ
    bool TogglesCrouch() const { return m_togglesCrouch; }
    bool GetUnknown0C() const { return m_unknown0C; }
    PCNetwork::MapPreferences GetExcludedMaps() const { return m_excludedMaps; }
    int GetRace() const { return m_race; }
    // INLINE: 0072c450 ?GetMatchSizes@PlayerProfile@sr@@QBE?AUSizePreferences@PCNetwork@@XZ
    PCNetwork::SizePreferences GetMatchSizes() const { return m_matchSizes; }

    void SetHasChanged() { m_hasChanged = true; }
    // INLINE: 0073b860 ?SetExcludedMaps@PlayerProfile@sr@@QAEXUMapPreferences@PCNetwork@@@Z
    void SetExcludedMaps(PCNetwork::MapPreferences maps) { m_excludedMaps = maps; }
    // INLINE: 0073b870 ?SetMatchSizes@PlayerProfile@sr@@QAEXUSizePreferences@PCNetwork@@@Z
    void SetMatchSizes(PCNetwork::SizePreferences sizes) { m_matchSizes = sizes; }
    // INLINE: 0073b880 ?SetRace@PlayerProfile@sr@@QAEXH@Z
    void SetRace(int race) { m_race = race; }
    // INLINE: 0073b890 ?SetBotSkill@PlayerProfile@sr@@QAEXHH@Z
    void SetBotSkill(int skill, int team)
    {
        (&m_botSkills.m_ownTeam)[team] = skill;
        m_hasChanged = true;
    }

    static NodeClassData* s_class;                                     // 0x01953f74

    bool                       m_unknown0C;                            // +0x0c  goes into the search for a match
    bool                       m_unknown0D;                            // +0x0d
    PCNetwork::MapPreferences  m_excludedMaps;                         // +0x10
    SharedWString              m_name;                                 // +0x14
    LookAxes                   m_lookAxes[kNumLookKinds];              // +0x18
    bool                       m_smoothsMouse;                         // +0x38
    bool                       m_usesVibration;                        // +0x39
    bool                       m_togglesCrouch;                        // +0x3a  one press to go down, one to get up
    int                        m_stickSensitivityX;                    // +0x3c
    int                        m_stickSensitivityY;                    // +0x40
    int                        m_mouseSensitivityX;                    // +0x44
    int                        m_mouseSensitivityY;                    // +0x48
    int                        m_unknown4C;                            // +0x4c
    Netlib::UserIdentifier     m_user;                                 // +0x50
    bool                       m_mustLoad;                             // +0xa0
    bool                       m_hasChanged;                           // +0xa1
    bool                       m_hasCountedVisit;                      // +0xa2
    bool                       m_usesMouse;                            // +0xa3
    Array<ButtonCommand>       m_controllerButtons;                    // +0xa4
    Array<ButtonCommand>       m_keyboardButtons;                      // +0xac
    int                        m_stickLayout;                          // +0xb4  one of kNumLayouts; 1: the left stick is for looking
    int                        m_buttonLayout;                         // +0xb8
    bool                       m_hasSendLimit;                         // +0xbc
    int                        m_sendLimit;                            // +0xc0  for the network
    PCNetwork::SizePreferences m_matchSizes;                           // +0xc4
    int                        m_race;                                 // +0xc8  0 to 7, 0: not chosen
    int                        m_numVisits;                            // +0xcc
    SoundSettings              m_sound;                                // +0xd0
    int                        m_unknownEC;                            // +0xec  32 to 1024
    int                        m_unknownF0;                            // +0xf0  0 to 4
    bool                       m_hasPlayedTraining[3];                 // +0xf4  one for each list of chapters
    bool                       m_unknownF7;                            // +0xf7
    BotSkills                  m_botSkills;                            // +0xf8
    int                        m_privateMatchSize;                     // +0x100  8, 12 or 16 players
    bool                       m_hasHandicap;                          // +0x104  for the team that is behind
    bool                       m_unknown105;                           // +0x105
    bool                       m_usesMatchPreferences;                 // +0x106  also in public matches
    Array<SavedServer>         m_favoriteServers;                      // +0x108
    Array<SavedServer>         m_recentServers;                        // +0x110  the last one is the newest
};
}

namespace IO
{
Stream* ReadValue(Stream* stream, Array<sr::SavedServer>& value);      // 0x00740b30
Stream* WriteValue(Stream* stream, const Array<sr::SavedServer>& value);   // 0x00740c80
}
