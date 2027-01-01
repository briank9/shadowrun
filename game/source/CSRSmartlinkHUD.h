// The display of the smartlink, which the menu library draws.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "MenuScene.h"

// What the smartlink shows around the crosshair.
class CSRSmartlinkHUD : public CSRInGameScene
{
public:
    // INLINE: 0040fbd0 ??0CSRSmartlinkHUD@@QAE@XZ
    CSRSmartlinkHUD() {}
    // INLINE: 0040fe00 ??1CSRSmartlinkHUD@@UAE@XZ
    // INLINE: 0040fe40 ??_GCSRSmartlinkHUD@@UAEPAXI@Z
    virtual ~CSRSmartlinkHUD()
    {
        XuiKillTimer(m_element, kTimerNumber);
        s_instance = 0;
    }

    // The functions of the macro: the class and the library.
    // INLINE: 0040fb90 ??2CSRSmartlinkHUD@@SAPAXI@Z
    // INLINE: 0040fbb0 ??3CSRSmartlinkHUD@@SAXPAX@Z
    // INLINE: 00418610 ?Register@CSRSmartlinkHUD@@SAHXZ
    // INLINE: 0040fb60 ?Unregister@CSRSmartlinkHUD@@SAHXZ
    // INLINE: 00414180 ?CreateInstance@CSRSmartlinkHUD@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040fb70 ?DestroyInstance@CSRSmartlinkHUD@@SGHPAX@Z
    // INLINE: 0040fc30 ?HandleMessage@CSRSmartlinkHUD@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00418680 ?RegisterScene@CSRSmartlinkHUD@@SAHXZ
    MENU_SCENE(CSRSmartlinkHUD, CSRInGameScene, L"SmartlinkHUD")
    // Open stands at 0x007349d0.
    MENU_SCENE_OPEN(CSRSmartlinkHUD, false, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044f9d0
    virtual int OnAnimationEnd(int value, int& isHandled);                 // 0x0044f7b0
    virtual void Update();                                                 // 0x0044fb80
    virtual void Show();                                                   // 0x0044f7d0
    virtual void Close();                                                  // 0x0044f800
    virtual bool IsPartOfHud();                                            // 0x0040fe30

    int m_zoomLevel;                                                       // +0x58
    int m_turnOnStartFrame;                                                // +0x5c
    int m_turnOnEndFrame;                                                  // +0x60
    int m_turnOffEndFrame;                                                 // +0x64
    int m_zoomStartFrame;                                                  // +0x68
    int m_zoomInEndFrame;                                                  // +0x6c
    int m_zoomResetEndFrame;                                               // +0x70
    int m_lockOnStartFrame;                                                // +0x74
    int m_lockOnEndFrame;                                                  // +0x78
    int m_unlockEndFrame;                                                  // +0x7c
    char m_unknown80[0x4];                                                 // +0x80
    CXuiControl m_reticalBack;                                             // +0x84
    CXuiControl m_topArrowBlue;                                            // +0x88
    CXuiControl m_topArrowRed;                                             // +0x8c
    CXuiControl m_bottomArrowBlue;                                         // +0x90
    CXuiControl m_bottomArrowRed;                                          // +0x94
    CXuiControl m_leftArrowBlue;                                           // +0x98
    CXuiControl m_leftArrowRed;                                            // +0x9c
    CXuiControl m_rightArrowBlue;                                          // +0xa0
    CXuiControl m_rightArrowRed;                                           // +0xa4
    char m_unknownA8[0x8];                                                 // +0xa8

    MenuElement GetElement() const { return m_element; }
    int GetZoomLevel() const { return m_zoomLevel; }
    // Plays the animation of the level.
    void SetZoomLevel(int level);                                          // 0x0044f860
    void ShowEnemyMark(bool isShown);                                      // 0x0044f940
};
// CSRSmartlinkHUD::s_instance is 0x011e6fc0, s_file 0x011e6db8.

// Asks an element of the menus whether it is shown.
int IsXuiElementShown(void* element);                                  // 0x0078aef0
