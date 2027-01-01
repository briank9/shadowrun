// The screens for private matches: the lists of the matches that were found, and the choices for a new one.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "MenuControls.h"
#include "MenuData.h"
#include "MenuScene.h"

// The matches that were found.
class CXUIMultiplayerSessionList : public CXuiListImpl
{
public:
    // INLINE: 0040ab00 ??0CXUIMultiplayerSessionList@@QAE@XZ
    CXUIMultiplayerSessionList() {}

    // Hands each message on to its function.
    // INLINE: 0040ab10 ?HandleMessage@CXUIMultiplayerSessionList@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_MESSAGE(MenuMessage::kGetItemValue, OnGetItemValue)
        MENU_NOTICE(MenuNotice::kSelectionChanged, OnSelectionChanged)
        MENU_MESSAGE(MenuMessage::kCanTakeFocus, OnCanTakeFocus)
        return CXuiListImpl::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 004161e0 ?Register@CXUIMultiplayerSessionList@@SAHXZ
    // INLINE: 0040aad0 ?Unregister@CXUIMultiplayerSessionList@@SAHXZ
    // INLINE: 00412ce0 ?CreateInstance@CXUIMultiplayerSessionList@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040aae0 ?DestroyInstance@CXUIMultiplayerSessionList@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CXUIMultiplayerSessionList, L"MultiplayerSessionList", L"XuiList")

    int OnInit(void* data, int& isHandled);                                // 0x0042e9e0
    int OnGetItemText(void* data, int& isHandled);                         // 0x0042ea00
    int OnGetItemCount(void* data, int& isHandled);                        // 0x0042ea70
    int OnGetItemValue(void* data, int& isHandled);                        // 0x0042ea90
    int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x0042edb0
    // Only while there are matches.
    int OnCanTakeFocus(void* data, int& isHandled);                        // 0x0042eac0
};

// What the lists of private matches share.
class CPrivateMatchBase : public CXUIBaseScene
{
public:
    // INLINE: 00416250 ??0CPrivateMatchBase@@QAE@XZ
    CPrivateMatchBase() {}
    // INLINE: 0040aa10 ??1CPrivateMatchBase@@UAE@XZ
    virtual ~CPrivateMatchBase() { XuiKillTimer(m_element, kTimerNumber); }

    // Hands each message on to its function.
    // INLINE: 0040aa30 ?HandleMessage@CPrivateMatchBase@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_NOTICE(MenuNotice::kGotFocus, OnSetFocus)
        MENU_NOTICE(MenuNotice::kSelectionChanged, OnSelectionChanged)
        return CXUIBaseScene::HandleMessage(message);
    }

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042e680
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0042ef40
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled);// 0x0042e8c0
    virtual int OnRender(void* data, int& isHandled);                      // 0x0042f800
    virtual int OnNavigate(void* data, int& isHandled);                    // 0x0042e950
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x0042f620
    virtual void Update();                                                 // 0x0042e9a0

    CXuiControl m_btnCreateMatch;                                          // +0x54
    CXuiControl m_listGame;                                                // +0x58
    CXuiControl m_xboxRefreshButton;                                       // +0x5c
    CXuiControl m_txtGameStatus;                                           // +0x60
    CXuiControl m_txtPlayers;                                              // +0x64
    CXuiControl m_txtCurrentScore;                                         // +0x68
    CXuiControl m_txtPassword;                                             // +0x6c
    CXuiControl m_txtMap;                                                  // +0x70
    CXuiControl m_txtGameType;                                             // +0x74
    CXuiControl m_nATText;                                                 // +0x78
    CXuiControl m_txtSearching;                                            // +0x7c
    CXuiControl m_graphicMap;                                              // +0x80
    char m_unknown84[0x4];                                                 // +0x84
    int m_blinkFrame;                                                      // +0x88
    int m_blinkResetFrame;                                                 // +0x8c
    int m_matchFrame;                                                      // +0x90
    int m_endMatchFrame;                                                   // +0x94
    int m_endTransToFrame;                                                 // +0x98
    char m_unknown9C[0x414];                                               // +0x9c
};

// The matches of the local network.
class CPrivateMatchSysLink : public CPrivateMatchBase
{
public:
    // INLINE: 004162c0 ??0CPrivateMatchSysLink@@QAE@XZ
    CPrivateMatchSysLink() {}
    // INLINE: 004164d0 ??_GCPrivateMatchSysLink@@UAEPAXI@Z
    virtual ~CPrivateMatchSysLink() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040ac60 ??2CPrivateMatchSysLink@@SAPAXI@Z
    // INLINE: 0040ac80 ??3CPrivateMatchSysLink@@SAXPAX@Z
    // INLINE: 0041d1d0 ?Register@CPrivateMatchSysLink@@SAHXZ
    // INLINE: 0040ac30 ?Unregister@CPrivateMatchSysLink@@SAHXZ
    // INLINE: 0041a6b0 ?CreateInstance@CPrivateMatchSysLink@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040ac40 ?DestroyInstance@CPrivateMatchSysLink@@SGHPAX@Z
    // INLINE: 004162e0 ?HandleMessage@CPrivateMatchSysLink@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041d240 ?RegisterScene@CPrivateMatchSysLink@@SAHXZ
    // INLINE: 00420ff0 ?Open@CPrivateMatchSysLink@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE(CPrivateMatchSysLink, CPrivateMatchBase, L"PrivateMatch_SysLink")
    MENU_SCENE_OPEN(CPrivateMatchSysLink, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042eba0
    virtual void Update();                                                 // 0x0042eec0

};
// CPrivateMatchSysLink::s_file is 0x011e2930.

// Matches on this machine alone.
class CPrivateMatchLocal : public CPrivateMatchBase
{
public:
    // INLINE: 00416510 ??0CPrivateMatchLocal@@QAE@XZ
    CPrivateMatchLocal() {}
    // INLINE: 00416720 ??_GCPrivateMatchLocal@@UAEPAXI@Z
    virtual ~CPrivateMatchLocal() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040acd0 ??2CPrivateMatchLocal@@SAPAXI@Z
    // INLINE: 0040acf0 ??3CPrivateMatchLocal@@SAXPAX@Z
    // INLINE: 0041d2d0 ?Register@CPrivateMatchLocal@@SAHXZ
    // INLINE: 0040aca0 ?Unregister@CPrivateMatchLocal@@SAHXZ
    // INLINE: 0041a700 ?CreateInstance@CPrivateMatchLocal@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040acb0 ?DestroyInstance@CPrivateMatchLocal@@SGHPAX@Z
    // INLINE: 00416530 ?HandleMessage@CPrivateMatchLocal@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041d340 ?RegisterScene@CPrivateMatchLocal@@SAHXZ
    MENU_SCENE(CPrivateMatchLocal, CPrivateMatchBase, L"PrivateMatch_Local")

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042ebd0

};
// CPrivateMatchLocal::s_file is 0x011e2728.

// The matches of the friends at LIVE.
class CPrivateMatchXboxLive : public CPrivateMatchBase
{
public:
    // INLINE: 0041a460 ??0CPrivateMatchXboxLive@@QAE@XZ
    CPrivateMatchXboxLive() {}
    // INLINE: 0041a670 ??_GCPrivateMatchXboxLive@@UAEPAXI@Z
    virtual ~CPrivateMatchXboxLive() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040abf0 ??2CPrivateMatchXboxLive@@SAPAXI@Z
    // INLINE: 0040ac10 ??3CPrivateMatchXboxLive@@SAXPAX@Z
    // INLINE: 0041f780 ?Register@CPrivateMatchXboxLive@@SAHXZ
    // INLINE: 0040abc0 ?Unregister@CPrivateMatchXboxLive@@SAHXZ
    // INLINE: 0041d180 ?CreateInstance@CPrivateMatchXboxLive@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040abd0 ?DestroyInstance@CPrivateMatchXboxLive@@SGHPAX@Z
    // INLINE: 0041a480 ?HandleMessage@CPrivateMatchXboxLive@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041f7f0 ?RegisterScene@CPrivateMatchXboxLive@@SAHXZ
    // INLINE: 00420e50 ?Open@CPrivateMatchXboxLive@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE(CPrivateMatchXboxLive, CPrivateMatchBase, L"PrivateMatch_Xbox")
    MENU_SCENE_OPEN(CPrivateMatchXboxLive, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042ee50
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0042f7c0
    virtual void Update();                                                 // 0x0042eaf0

};
// CPrivateMatchXboxLive::s_file is 0x011e2b38.

// The choice between LIVE, the local network and this machine alone.
class CPrivateMatch_ConnectionType : public CXUIBaseScene
{
public:
    // INLINE: 00416760 ??0CPrivateMatch_ConnectionType@@QAE@XZ
    CPrivateMatch_ConnectionType() {}
    // INLINE: 0040ad60 ??1CPrivateMatch_ConnectionType@@QAE@XZ
    // INLINE: 0040af50 ??_GCPrivateMatch_ConnectionType@@QAEPAXI@Z
    ~CPrivateMatch_ConnectionType() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040ad20 ??2CPrivateMatch_ConnectionType@@SAPAXI@Z
    // INLINE: 0040ad40 ??3CPrivateMatch_ConnectionType@@SAXPAX@Z
    // INLINE: 0041d3d0 ?Register@CPrivateMatch_ConnectionType@@SAHXZ
    // INLINE: 0040ad10 ?Unregister@CPrivateMatch_ConnectionType@@SAHXZ
    // INLINE: 0041a750 ?CreateInstance@CPrivateMatch_ConnectionType@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412d50 ?DestroyInstance@CPrivateMatch_ConnectionType@@SGHPAX@Z
    // INLINE: 0040ad80 ?HandleMessage@CPrivateMatch_ConnectionType@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041d440 ?RegisterScene@CPrivateMatch_ConnectionType@@SAHXZ
    // INLINE: 00421190 ?Open@CPrivateMatch_ConnectionType@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE(CPrivateMatch_ConnectionType, CXUIBaseScene, L"PrivateMatch_ConnectionType")
    MENU_SCENE_OPEN(CPrivateMatch_ConnectionType, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042f8f0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0042f980
    virtual void Update();                                                 // 0x0042fb20

    CXuiControl m_btnXboxLive;                                             // +0x54
    CXuiControl m_btnSystemLink;                                           // +0x58
    CXuiControl m_btnLocal;                                                // +0x5c
    char m_unknown60[0x4];                                                 // +0x60
};
// CPrivateMatch_ConnectionType::s_instance is 0x011e2f58, s_file 0x011e2d50.

// The maps for a private match.
class CMapList : public CSRBaseList
{
public:
    // INLINE: 00412db0 ??0CMapList@@QAE@XZ
    CMapList() {}

    // Hands each message on to its function.
    // INLINE: 00412dc0 ?HandleMessage@CMapList@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_NOTICE_PRESS(MenuNotice::kPressed, OnItemClicked)
        MENU_NOTICE(MenuNotice::kSelectionChanged, OnSelectionChanged)
        MENU_MESSAGE(MenuMessage::kCanTakeFocus, OnCanTakeFocus)
        MENU_MESSAGE_SHOW(MenuMessage::kShowItem, OnShowItem)
        return CSRBaseList::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 0041a810 ?Register@CMapList@@SAHXZ
    // INLINE: 0040b1f0 ?Unregister@CMapList@@SAHXZ
    // INLINE: 00416800 ?CreateInstance@CMapList@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040b200 ?DestroyInstance@CMapList@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CMapList, L"MapList", L"XuiList")

    int OnInit(void* data, int& isHandled);                                // 0x0042ffd0
    int OnGetItemText(void* data, int& isHandled);                         // 0x00430030
    int OnGetItemCount(void* data, int& isHandled);                        // 0x00430090
    int OnItemClicked(MenuElement source, void* data, int& isHandled);     // 0x00430860
    // Shows the map under the mouse.
    int OnShowItem(int item, bool isMouseOver, int& isHandled);            // 0x00430110
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled); // 0x004300b0
};

// The kinds of matches for the chosen map.
class CGameTypeList : public CSRBaseList
{
public:
    // INLINE: 0040b260 ??0CGameTypeList@@QAE@XZ
    CGameTypeList() {}

    // Hands each message on to its function.
    // INLINE: 0040b270 ?HandleMessage@CGameTypeList@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_NOTICE_PRESS(MenuNotice::kPressed, OnItemClicked)
        MENU_NOTICE(MenuNotice::kSelectionChanged, OnSelectionChanged)
        MENU_MESSAGE(MenuMessage::kCanTakeFocus, OnCanTakeFocus)
        return CSRBaseList::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 00416870 ?Register@CGameTypeList@@SAHXZ
    // INLINE: 0040b230 ?Unregister@CGameTypeList@@SAHXZ
    // INLINE: 00412ea0 ?CreateInstance@CGameTypeList@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040b240 ?DestroyInstance@CGameTypeList@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CGameTypeList, L"GameTypeList", L"XuiList")

    int OnInit(void* data, int& isHandled);                                // 0x004301d0
    int OnGetItemText(void* data, int& isHandled);                         // 0x00430330
    int OnGetItemCount(void* data, int& isHandled);                        // 0x00430370
    int OnItemClicked(MenuElement source, void* data, int& isHandled);     // 0x00430230
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled); // 0x004309b0
};

// The choice of map and kind of match.
class CPrivateMatch_Setup : public CXUIBaseScene
{
public:
    // INLINE: 004167b0 ??0CPrivateMatch_Setup@@QAE@XZ
    CPrivateMatch_Setup()
    {
        m_unknown25 = true;
    }
    // INLINE: 0040afd0 ??1CPrivateMatch_Setup@@QAE@XZ
    // INLINE: 0040b1c0 ??_GCPrivateMatch_Setup@@QAEPAXI@Z
    ~CPrivateMatch_Setup() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040af90 ??2CPrivateMatch_Setup@@SAPAXI@Z
    // INLINE: 0040afb0 ??3CPrivateMatch_Setup@@SAXPAX@Z
    // INLINE: 0041d4d0 ?Register@CPrivateMatch_Setup@@SAHXZ
    // INLINE: 0040af80 ?Unregister@CPrivateMatch_Setup@@SAHXZ
    // INLINE: 0041a7d0 ?CreateInstance@CPrivateMatch_Setup@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412d80 ?DestroyInstance@CPrivateMatch_Setup@@SGHPAX@Z
    // INLINE: 0040aff0 ?HandleMessage@CPrivateMatch_Setup@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041d540 ?RegisterScene@CPrivateMatch_Setup@@SAHXZ
    MENU_SCENE(CPrivateMatch_Setup, CXUIBaseScene, L"PrivateMatch_Setup")
    // Open stands at 0x0042c8d0.
    MENU_SCENE_OPEN(CPrivateMatch_Setup, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00430530
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x004309f0
    virtual int OnShown(void* data, int& isHandled);                       // 0x0042ff70

    int m_mapsFrame;                                                       // +0x54
    int m_endmapsFrame;                                                    // +0x58
    int m_gamesFrame;                                                      // +0x5c
    int m_endgamesFrame;                                                   // +0x60
    int m_popupFrame;                                                      // +0x64
    int m_endpopupFrame;                                                   // +0x68
    CXuiControl m_listMaps;                                                // +0x6c
    CXuiControl m_listGames;                                               // +0x70
    CXuiControl m_graphicMap;                                              // +0x74
    CXuiControl m_xboxAdvancedSetup;                                       // +0x78
};
// CPrivateMatch_Setup::s_instance is 0x011e3168, s_file 0x011e2f60.

// The further rules of a private match.
class CPrivateMatch_Setup_Advanced : public CXUIBaseScene
{
public:
    // INLINE: 004168e0 ??0CPrivateMatch_Setup_Advanced@@QAE@XZ
    CPrivateMatch_Setup_Advanced()
    {
        m_unknown25 = true;
    }
    // INLINE: 0040b380 ??1CPrivateMatch_Setup_Advanced@@QAE@XZ
    // INLINE: 0040b570 ??_GCPrivateMatch_Setup_Advanced@@QAEPAXI@Z
    ~CPrivateMatch_Setup_Advanced()
    {
        RemovePreferences();
        s_instance = 0;
    }

    // The functions of the macro: the class and the library.
    // INLINE: 0040b340 ??2CPrivateMatch_Setup_Advanced@@SAPAXI@Z
    // INLINE: 0040b360 ??3CPrivateMatch_Setup_Advanced@@SAXPAX@Z
    // INLINE: 0041d5d0 ?Register@CPrivateMatch_Setup_Advanced@@SAHXZ
    // INLINE: 0040b330 ?Unregister@CPrivateMatch_Setup_Advanced@@SAHXZ
    // INLINE: 0041a880 ?CreateInstance@CPrivateMatch_Setup_Advanced@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412f10 ?DestroyInstance@CPrivateMatch_Setup_Advanced@@SGHPAX@Z
    // INLINE: 0040b3a0 ?HandleMessage@CPrivateMatch_Setup_Advanced@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041d640 ?RegisterScene@CPrivateMatch_Setup_Advanced@@SAHXZ
    MENU_SCENE(CPrivateMatch_Setup_Advanced, CXUIBaseScene, L"PrivateMatch_Setup_Ad")
    // Open stands at 0x00430390.
    MENU_SCENE_OPEN(CPrivateMatch_Setup_Advanced, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00432040
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00431410
    virtual void Update();                                                 // 0x00431540

    sr::PrivateMatchPage m_page;                                           // +0x54
    CXuiControl m_spinnerMaxSize;                                          // +0x60
    CXuiControl m_spinnerHandicapping;                                     // +0x64
    CXuiControl m_spinnerServer;                                           // +0x68
    CXuiControl m_spinnerMatchPrivacy;                                     // +0x6c
    CXuiControl m_spinnerUsePreferences;                                   // +0x70
    CXuiControl m_btnPreferences;                                          // +0x74
    CXuiControl m_unknown78;                                               // +0x78
    char m_unknown7C[0x4];                                                 // +0x7c

    // Takes the list for the preferences out of the menu.
    void RemovePreferences();                                              // 0x00431710
};
// CPrivateMatch_Setup_Advanced::s_instance is 0x011e3380, s_file 0x011e3178.

// How many bots there are, how good they are and of which race.
class CBots : public CXUIBaseScene
{
public:
    // INLINE: 00416940 ??0CBots@@QAE@XZ
    CBots()
    {
        m_unknown25 = true;
    }
    // INLINE: 0040b600 ??1CBots@@QAE@XZ
    // INLINE: 0040b7f0 ??_GCBots@@QAEPAXI@Z
    ~CBots() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040b5c0 ??2CBots@@SAPAXI@Z
    // INLINE: 0040b5e0 ??3CBots@@SAXPAX@Z
    // INLINE: 0041d6d0 ?Register@CBots@@SAHXZ
    // INLINE: 0040b5b0 ?Unregister@CBots@@SAHXZ
    // INLINE: 0041a8d0 ?CreateInstance@CBots@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412f50 ?DestroyInstance@CBots@@SGHPAX@Z
    // INLINE: 0040b620 ?HandleMessage@CBots@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041d740 ?RegisterScene@CBots@@SAHXZ
    MENU_SCENE(CBots, CXUIBaseScene, L"Bots")
    // Open stands at 0x0042ca70.
    MENU_SCENE_OPEN(CBots, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x004324b0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x004323b0
    virtual void Update();                                                 // 0x00432550

    CXuiControl m_spinnerNumberLineage;                                    // +0x54
    CXuiControl m_spinnerNumberRNA;                                        // +0x58
    CXuiControl m_spinnerSkillLineage;                                     // +0x5c
    CXuiControl m_spinnerSkillRNA;                                         // +0x60
    CXuiControl m_spinnerRaceLineage;                                      // +0x64
    CXuiControl m_spinnerRaceRNA;                                          // +0x68
};
// CBots::s_instance is 0x011e3590, s_file 0x011e3388.
