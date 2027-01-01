// The screens for the settings.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "MenuControls.h"
#include "MenuData.h"
#include "MenuScene.h"

#include <map>
#include <vector>

// The start of the settings.
class CSettings : public CXUIBaseScene
{
public:
    // INLINE: 00416a90 ??0CSettings@@QAE@XZ
    CSettings() {}
    // INLINE: 0040bb40 ??1CSettings@@QAE@XZ
    // INLINE: 0040bd30 ??_GCSettings@@QAEPAXI@Z
    ~CSettings() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040bb00 ??2CSettings@@SAPAXI@Z
    // INLINE: 0040bb20 ??3CSettings@@SAXPAX@Z
    // INLINE: 0041d8d0 ?Register@CSettings@@SAHXZ
    // INLINE: 0040baf0 ?Unregister@CSettings@@SAHXZ
    // INLINE: 0041a960 ?CreateInstance@CSettings@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413020 ?DestroyInstance@CSettings@@SGHPAX@Z
    // INLINE: 0040bb60 ?HandleMessage@CSettings@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041d940 ?RegisterScene@CSettings@@SAHXZ
    MENU_SCENE(CSettings, CXUIBaseScene, L"Settings")
    // Open stands at 0x00428f50.
    MENU_SCENE_OPEN(CSettings, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00433540
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00433650
    virtual void Update();                                                 // 0x00433760

    CXuiControl m_btnControls;                                             // +0x54
    CXuiControl m_btnGamepad;                                              // +0x58
    CXuiControl m_btnVideo;                                                // +0x5c
    CXuiControl m_btnAudio;                                                // +0x60
    CXuiControl m_btnPreferences;                                          // +0x64
    CXuiControl m_btnProductID;                                            // +0x68
    CXuiControl m_txtHelp;                                                 // +0x6c
    char m_unknown70[0x4];                                                 // +0x70
};
// CSettings::s_instance is 0x011e39b0, s_file 0x011e37a8.

// The settings for the sound.
class CSettings_Audio : public CXUIBaseScene
{
public:
    // INLINE: 00416af0 ??0CSettings_Audio@@QAE@XZ
    CSettings_Audio() {}
    // INLINE: 0040bdb0 ??1CSettings_Audio@@QAE@XZ
    // INLINE: 0040bfa0 ??_GCSettings_Audio@@QAEPAXI@Z
    ~CSettings_Audio() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040bd70 ??2CSettings_Audio@@SAPAXI@Z
    // INLINE: 0040bd90 ??3CSettings_Audio@@SAXPAX@Z
    // INLINE: 0041d9d0 ?Register@CSettings_Audio@@SAHXZ
    // INLINE: 0040bd60 ?Unregister@CSettings_Audio@@SAHXZ
    // INLINE: 0041a9a0 ?CreateInstance@CSettings_Audio@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413050 ?DestroyInstance@CSettings_Audio@@SGHPAX@Z
    // INLINE: 0040bdd0 ?HandleMessage@CSettings_Audio@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041da40 ?RegisterScene@CSettings_Audio@@SAHXZ
    MENU_SCENE(CSettings_Audio, CXUIBaseScene, L"Settings_Audio")
    // Open stands at 0x00432eb0.
    MENU_SCENE_OPEN(CSettings_Audio, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00433900
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x004339d0
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled);// 0x004339b0
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x00433990
    virtual void Update();                                                 // 0x00433ae0

    CXuiControl m_sliderEffects;                                           // +0x54
    CXuiControl m_sliderMusic;                                             // +0x58
    CXuiControl m_sliderVoiceAnnouncer;                                    // +0x5c
    CXuiControl m_sliderVoiceSA;                                           // +0x60
    CXuiControl m_sliderVoiceCombat;                                       // +0x64
    sr::SoundPage m_page;                                                  // +0x68
    char m_unknownBC[0x4];                                                 // +0xbc
};
// CSettings_Audio::s_instance is 0x011e3bc0, s_file 0x011e39b8.

// The settings for the picture.
class CSettings_Video : public CXUIBaseScene
{
public:
    // INLINE: 00416dc0 ??0CSettings_Video@@QAE@XZ
    CSettings_Video() {}
    // INLINE: 0040c1b0 ??1CSettings_Video@@QAE@XZ
    // INLINE: 0040c3a0 ??_GCSettings_Video@@QAEPAXI@Z
    ~CSettings_Video() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040c170 ??2CSettings_Video@@SAPAXI@Z
    // INLINE: 0040c190 ??3CSettings_Video@@SAXPAX@Z
    // INLINE: 0041ded0 ?Register@CSettings_Video@@SAHXZ
    // INLINE: 0040c160 ?Unregister@CSettings_Video@@SAHXZ
    // INLINE: 0041ac30 ?CreateInstance@CSettings_Video@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 004139c0 ?DestroyInstance@CSettings_Video@@SGHPAX@Z
    // INLINE: 0040c1d0 ?HandleMessage@CSettings_Video@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041df40 ?RegisterScene@CSettings_Video@@SAHXZ
    MENU_SCENE(CSettings_Video, CXUIBaseScene, L"Settings_Video")
    // Open stands at 0x00433390.
    MENU_SCENE_OPEN(CSettings_Video, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x004348d0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x004349d0
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled);// 0x00434290
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x00434f80
    virtual int OnSliderChanged(MenuElement source, void* data, int& isHandled);// 0x00434200
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x00434b90
    virtual void Update();                                                 // 0x00435030

    CXuiControl m_sliderGamma;                                             // +0x54
    CXuiControl m_spinnerScreenResolution;                                 // +0x58
    CXuiControl m_spinnerDisplayMode;                                      // +0x5c
    CXuiControl m_spinnerAspectRatio;                                      // +0x60
    CXuiControl m_btnAdvancedOptions;                                      // +0x64
    CXuiControl m_listMotionBlur;                                          // +0x68
    sr::VideoPage m_page;                                                  // +0x6c
    sr::VideoPage m_oldPage;                                               // +0x94
    char m_unknownBC[0x4];                                                 // +0xbc
};
// CSettings_Video::s_instance is 0x011e3fd8, s_file 0x011e3dd0.

// The further settings for the picture.
class CSettings_Video_Advanced : public CXUIBaseScene
{
public:
    // INLINE: 00416e30 ??0CSettings_Video_Advanced@@QAE@XZ
    CSettings_Video_Advanced() {}
    // INLINE: 0040c420 ??1CSettings_Video_Advanced@@QAE@XZ
    // INLINE: 0040c610 ??_GCSettings_Video_Advanced@@QAEPAXI@Z
    ~CSettings_Video_Advanced() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040c3e0 ??2CSettings_Video_Advanced@@SAPAXI@Z
    // INLINE: 0040c400 ??3CSettings_Video_Advanced@@SAXPAX@Z
    // INLINE: 0041dfd0 ?Register@CSettings_Video_Advanced@@SAHXZ
    // INLINE: 0040c3d0 ?Unregister@CSettings_Video_Advanced@@SAHXZ
    // INLINE: 0041ac80 ?CreateInstance@CSettings_Video_Advanced@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 004139f0 ?DestroyInstance@CSettings_Video_Advanced@@SGHPAX@Z
    // INLINE: 0040c440 ?HandleMessage@CSettings_Video_Advanced@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041e040 ?RegisterScene@CSettings_Video_Advanced@@SAHXZ
    MENU_SCENE(CSettings_Video_Advanced, CXUIBaseScene, L"Settings_Video_Advanced")
    // Open stands at 0x00434730.
    MENU_SCENE_OPEN(CSettings_Video_Advanced, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x004343a0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00434c40
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled);// 0x00434450
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x004344a0
    virtual void Update();                                                 // 0x00434620

    CXuiControl m_listModels;                                              // +0x54
    CXuiControl m_listTextures;                                            // +0x58
    CXuiControl m_listShader;                                              // +0x5c
    CXuiControl m_listShadows;                                             // +0x60
    CXuiControl m_listAliasing;                                            // +0x64
    CXuiControl m_listVSync;                                               // +0x68
    sr::VideoPage m_page;                                                  // +0x6c
    sr::VideoPage m_oldPage;                                               // +0x94
    char m_unknownBC[0x4];                                                 // +0xbc
};
// CSettings_Video_Advanced::s_instance is 0x011e3fdc, s_file 0x011e3bc8.

// The settings for the controller.
class CSettings_Control_Xbox : public CXUIBaseScene
{
public:
    // INLINE: 00416b90 ??0CSettings_Control_Xbox@@QAE@XZ
    CSettings_Control_Xbox() {}
    // INLINE: 00413100 ??1CSettings_Control_Xbox@@QAE@XZ
    // INLINE: 004132f0 ??_GCSettings_Control_Xbox@@QAEPAXI@Z
    ~CSettings_Control_Xbox() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040c030 ??2CSettings_Control_Xbox@@SAPAXI@Z
    // INLINE: 0040c050 ??3CSettings_Control_Xbox@@SAXPAX@Z
    // INLINE: 0041dad0 ?Register@CSettings_Control_Xbox@@SAHXZ
    // INLINE: 0040c020 ?Unregister@CSettings_Control_Xbox@@SAHXZ
    // INLINE: 0041a9f0 ?CreateInstance@CSettings_Control_Xbox@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00416b50 ?DestroyInstance@CSettings_Control_Xbox@@SGHPAX@Z
    // INLINE: 00413120 ?HandleMessage@CSettings_Control_Xbox@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041db40 ?RegisterScene@CSettings_Control_Xbox@@SAHXZ
    MENU_SCENE(CSettings_Control_Xbox, CXUIBaseScene, L"Settings_Control_Xbox")
    // Open stands at 0x004331f0.
    MENU_SCENE_OPEN(CSettings_Control_Xbox, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x004508a0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x004509b0
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled);// 0x00450640
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x004505c0
    virtual int OnMouseOver(MenuMessage* message);                         // 0x00450690
    virtual void Update();                                                 // 0x00450af0

    CXuiControl m_spinnerLookInversion1st;                                 // +0x54
    CXuiControl m_spinnerLookInversion3rd;                                 // +0x58
    CXuiControl m_spinnerLookRotation3rd;                                  // +0x5c
    CXuiControl m_sliderSensitivityH;                                      // +0x60
    CXuiControl m_sliderSensitivityV;                                      // +0x64
    CXuiControl m_spinnerControlsInGame;                                   // +0x68
    CXuiControl m_btnSettingsAdvancedOptions;                              // +0x6c
    CXuiControl m_spinnerControlsInGame2;                                  // +0x70
    sr::ControlPage m_page;                                                // +0x74
    char m_unknown188[0x4];                                                // +0x188
};
// CSettings_Control_Xbox::s_instance is 0x011e73e0, s_file 0x011e71d8.

// The further settings for the controller.
class CSettings_Control_Xbox_Advanced : public CXUIBaseScene
{
public:
    // INLINE: 00416c40 ??0CSettings_Control_Xbox_Advanced@@QAE@XZ
    CSettings_Control_Xbox_Advanced() {}
    // INLINE: 00413330 ??1CSettings_Control_Xbox_Advanced@@QAE@XZ
    // INLINE: 00413520 ??_GCSettings_Control_Xbox_Advanced@@QAEPAXI@Z
    ~CSettings_Control_Xbox_Advanced() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040c080 ??2CSettings_Control_Xbox_Advanced@@SAPAXI@Z
    // INLINE: 0040c0a0 ??3CSettings_Control_Xbox_Advanced@@SAXPAX@Z
    // INLINE: 0041dbd0 ?Register@CSettings_Control_Xbox_Advanced@@SAHXZ
    // INLINE: 0040c070 ?Unregister@CSettings_Control_Xbox_Advanced@@SAHXZ
    // INLINE: 0041aa80 ?CreateInstance@CSettings_Control_Xbox_Advanced@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00416c00 ?DestroyInstance@CSettings_Control_Xbox_Advanced@@SGHPAX@Z
    // INLINE: 00413350 ?HandleMessage@CSettings_Control_Xbox_Advanced@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041dc40 ?RegisterScene@CSettings_Control_Xbox_Advanced@@SAHXZ
    MENU_SCENE(CSettings_Control_Xbox_Advanced, CXUIBaseScene, L"Settings_Control_Xbox_Advanced")
    // Open stands at 0x00450700.
    MENU_SCENE_OPEN(CSettings_Control_Xbox_Advanced, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x004510e0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x004516b0
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled);// 0x00451240
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x004511e0
    virtual void Update();                                                 // 0x004515c0

    CXuiControl m_btnThumbstickLayout;                                     // +0x54
    CXuiControl m_btnButtonLayout;                                         // +0x58
    CXuiControl m_spinnerCrouchControl;                                    // +0x5c
    CXuiControl m_spinnerVibration;                                        // +0x60
    CXuiControl m_thumbstickLayoutLabels;                                  // +0x64
    CXuiControl m_buttonLayoutLabels;                                      // +0x68
    sr::ControlPage m_page;                                                // +0x6c
    char m_unknown180[0x4];                                                // +0x180
    int m_thumbsticksDefaultFrame;                                         // +0x184
    int m_thumbsticksSouthpawFrame;                                        // +0x188
    int m_buttonDefaultFrame;                                              // +0x18c
    int m_buttonSouthpawFrame;                                             // +0x190
};
// CSettings_Control_Xbox_Advanced::s_instance is 0x011e75f0, s_file 0x011e73e8.

// What the buttons do.
class CSettings_Control_Xbox_Buttons : public CXUIBaseScene
{
public:
    // INLINE: 00416ce0 ??0CSettings_Control_Xbox_Buttons@@QAE@XZ
    CSettings_Control_Xbox_Buttons() {}
    // INLINE: 00413560 ??1CSettings_Control_Xbox_Buttons@@QAE@XZ
    // INLINE: 00413750 ??_GCSettings_Control_Xbox_Buttons@@QAEPAXI@Z
    ~CSettings_Control_Xbox_Buttons() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040c0d0 ??2CSettings_Control_Xbox_Buttons@@SAPAXI@Z
    // INLINE: 0040c0f0 ??3CSettings_Control_Xbox_Buttons@@SAXPAX@Z
    // INLINE: 0041dcd0 ?Register@CSettings_Control_Xbox_Buttons@@SAHXZ
    // INLINE: 0040c0c0 ?Unregister@CSettings_Control_Xbox_Buttons@@SAHXZ
    // INLINE: 0041ab10 ?CreateInstance@CSettings_Control_Xbox_Buttons@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00416ca0 ?DestroyInstance@CSettings_Control_Xbox_Buttons@@SGHPAX@Z
    // INLINE: 00413580 ?HandleMessage@CSettings_Control_Xbox_Buttons@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041dd40 ?RegisterScene@CSettings_Control_Xbox_Buttons@@SAHXZ
    MENU_SCENE(CSettings_Control_Xbox_Buttons, CXUIBaseScene, L"Settings_Control_Xbox_Buttons")
    // Open stands at 0x00451280.
    MENU_SCENE_OPEN(CSettings_Control_Xbox_Buttons, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00451b70
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00451c40
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x00451bf0
    virtual void Update();                                                 // 0x00451cc0

    CXuiControl m_spinnerController;                                       // +0x54
    sr::ControlPage m_page;                                                // +0x58
    int m_defaultFrame;                                                    // +0x16c
    int m_southpawFrame;                                                   // +0x170
};
// CSettings_Control_Xbox_Buttons::s_instance is 0x011e7800, s_file 0x011e75f8.

// What the sticks do.
class CSettings_Control_Xbox_Thumbsticks : public CXUIBaseScene
{
public:
    // INLINE: 00416d70 ??0CSettings_Control_Xbox_Thumbsticks@@QAE@XZ
    CSettings_Control_Xbox_Thumbsticks() {}
    // INLINE: 00413790 ??1CSettings_Control_Xbox_Thumbsticks@@QAE@XZ
    // INLINE: 00413980 ??_GCSettings_Control_Xbox_Thumbsticks@@QAEPAXI@Z
    ~CSettings_Control_Xbox_Thumbsticks() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040c120 ??2CSettings_Control_Xbox_Thumbsticks@@SAPAXI@Z
    // INLINE: 0040c140 ??3CSettings_Control_Xbox_Thumbsticks@@SAXPAX@Z
    // INLINE: 0041ddd0 ?Register@CSettings_Control_Xbox_Thumbsticks@@SAHXZ
    // INLINE: 0040c110 ?Unregister@CSettings_Control_Xbox_Thumbsticks@@SAHXZ
    // INLINE: 0041aba0 ?CreateInstance@CSettings_Control_Xbox_Thumbsticks@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00416d30 ?DestroyInstance@CSettings_Control_Xbox_Thumbsticks@@SGHPAX@Z
    // INLINE: 004137b0 ?HandleMessage@CSettings_Control_Xbox_Thumbsticks@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041de40 ?RegisterScene@CSettings_Control_Xbox_Thumbsticks@@SAHXZ
    MENU_SCENE(CSettings_Control_Xbox_Thumbsticks, CXUIBaseScene, L"Settings_Control_Xbox_Thumbsticks")
    // Open stands at 0x00451420.
    MENU_SCENE_OPEN(CSettings_Control_Xbox_Thumbsticks, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00451fe0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x004520b0
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x00452060
    virtual void Update();                                                 // 0x00452130

    CXuiControl m_spinnerThumbsticks;                                      // +0x54
    sr::ControlPage m_page;                                                // +0x58
    int m_defaultFrame;                                                    // +0x16c
    int m_southpawFrame;                                                   // +0x170
};
// CSettings_Control_Xbox_Thumbsticks::s_instance is 0x011e7a10, s_file 0x011e7808.

// The settings for keyboard and mouse.
class CSettings_Control_PC : public CXUIBaseScene
{
public:
    // The number of a key or mouse button, with the numbers of the keyboard.
    enum Key {};
    // A button of the screen and the commands that its key stands for.
    struct Row
    {
        MenuElement m_button;                                              // +0x00
        MenuElement m_movementText;                                        // +0x04
        MenuElement m_unknown08;                                           // +0x08
        MenuElement m_actionText;                                          // +0x0c
        MenuElement m_hudText;                                             // +0x10
        int         m_commands[4];                                         // +0x14
        int         m_column;                                              // +0x24
    };
    typedef std::map<int, std::vector<Key> > CommandMap;                   // the keys of each command
    CSettings_Control_PC();                                                // 0x00466160
    // INLINE: 00426630 ??1CSettings_Control_PC@@QAE@XZ
    ~CSettings_Control_PC() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040bfe0 ??2CSettings_Control_PC@@SAPAXI@Z
    // INLINE: 0040c000 ??3CSettings_Control_PC@@SAXPAX@Z
    // INLINE: 00426f50 ?Register@CSettings_Control_PC@@SAHXZ
    // INLINE: 0040bfd0 ?Unregister@CSettings_Control_PC@@SAHXZ
    // INLINE: 00426dc0 ?CreateInstance@CSettings_Control_PC@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00426cd0 ?DestroyInstance@CSettings_Control_PC@@SGHPAX@Z
    // INLINE: 004266f0 ?HandleMessage@CSettings_Control_PC@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00426fc0 ?RegisterScene@CSettings_Control_PC@@SAHXZ
    MENU_SCENE(CSettings_Control_PC, CXUIBaseScene, L"Settings_Control_PC")
    // Open stands at 0x00433050.
    MENU_SCENE_OPEN(CSettings_Control_PC, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00465f00
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00465f90
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x0045fa20
    virtual int OnSliderChanged(MenuElement source, void* data, int& isHandled);// 0x0045fb10
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x0045fc30
    virtual void Update();                                                 // 0x00465830

    sr::ControlPage m_page;                                                // +0x54
    char m_unknown168[0x58];                                               // +0x168
    std::vector<Row> m_rows;                                               // +0x1c0
    CommandMap m_unknown1D0;                                               // +0x1d0
    char m_unknown1DC[0x30];                                               // +0x1dc
};
// CSettings_Control_PC::s_instance is 0x011e86c8, s_file 0x011e84c0.
