// The screens for public matches: the search, and what the player wants to play.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "MenuControls.h"
#include "MenuData.h"
#include "MenuScene.h"
#include "SharedString.h"
#include "SharedWString.h"

#include <map>
#include <vector>

// The start of the search.
class CPublicMatch : public CXUIBaseScene
{
public:
    // INLINE: 00416fd0 ??0CPublicMatch@@QAE@XZ
    CPublicMatch() {}
    // INLINE: 0040cb20 ??1CPublicMatch@@QAE@XZ
    // INLINE: 0040cd10 ??_GCPublicMatch@@QAEPAXI@Z
    ~CPublicMatch() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040cae0 ??2CPublicMatch@@SAPAXI@Z
    // INLINE: 0040cb00 ??3CPublicMatch@@SAXPAX@Z
    // INLINE: 0041e1d0 ?Register@CPublicMatch@@SAHXZ
    // INLINE: 0040cad0 ?Unregister@CPublicMatch@@SAHXZ
    // INLINE: 0041ad50 ?CreateInstance@CPublicMatch@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413b30 ?DestroyInstance@CPublicMatch@@SGHPAX@Z
    // INLINE: 0040cb40 ?HandleMessage@CPublicMatch@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041e240 ?RegisterScene@CPublicMatch@@SAHXZ
    // INLINE: 004214d0 ?Open@CPublicMatch@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE(CPublicMatch, CXUIBaseScene, L"PublicMatch")
    MENU_SCENE_OPEN(CPublicMatch, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00436b30
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00436d40
    virtual void Update();                                                 // 0x00436e50

    CXuiControl m_btnPlay;                                                 // +0x54
    CXuiControl m_btnPreferences;                                          // +0x58
    CXuiControl m_btnDedicatedServer;                                      // +0x5c
};
// CPublicMatch::s_instance is 0x011e4400, s_file 0x011e41f8.

// The search itself, with the players who have been found.
class CPublicMatch_Connecting : public CXUIBaseScene
{
public:
    // INLINE: 00417020 ??0CPublicMatch_Connecting@@QAE@XZ
    CPublicMatch_Connecting() {}
    // INLINE: 0040cd90 ??1CPublicMatch_Connecting@@QAE@XZ
    // INLINE: 0040cf80 ??_GCPublicMatch_Connecting@@QAEPAXI@Z
    ~CPublicMatch_Connecting()
    {
        RemovePlayerTexts();
        s_instance = 0;
    }

    // The functions of the macro: the class and the library.
    // INLINE: 0040cd50 ??2CPublicMatch_Connecting@@SAPAXI@Z
    // INLINE: 0040cd70 ??3CPublicMatch_Connecting@@SAXPAX@Z
    // INLINE: 0041e2d0 ?Register@CPublicMatch_Connecting@@SAHXZ
    // INLINE: 0040cd40 ?Unregister@CPublicMatch_Connecting@@SAHXZ
    // INLINE: 0041add0 ?CreateInstance@CPublicMatch_Connecting@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413b60 ?DestroyInstance@CPublicMatch_Connecting@@SGHPAX@Z
    // INLINE: 0040cdb0 ?HandleMessage@CPublicMatch_Connecting@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041e340 ?RegisterScene@CPublicMatch_Connecting@@SAHXZ
    // INLINE: 00421670 ?Open@CPublicMatch_Connecting@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE(CPublicMatch_Connecting, CXUIBaseScene, L"PublicMatch_Connecting")
    MENU_SCENE_OPEN(CPublicMatch_Connecting, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x004377e0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00436ff0
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x00436fb0
    virtual void Update();                                                 // 0x004379c0

    int m_searchingFrame;                                                  // +0x54
    int m_endSearchingFrame;                                               // +0x58
    int m_connectingFrame;                                                 // +0x5c
    int m_endConnectingFrame;                                              // +0x60
    char m_unknown64[0x4];                                                 // +0x64
    sr::MatchPlayerList m_players;                                         // +0x68
    int m_waitingFrame;                                                    // +0x35118
    int m_endWaitingFrame;                                                 // +0x3511c
    char m_unknown35120[0x4];                                              // +0x35120
    CXuiControl m_textPlayers;                                             // +0x35124
    CXuiControl m_textPlayersSrc;                                          // +0x35128
    CXuiControl m_textPlayersSingularSrc;                                  // +0x3512c
    CXuiControl m_textPlayersPluralSrc;                                    // +0x35130
    CXuiControl m_unknown35134;                                            // +0x35134
    CXuiControl m_unknown35138;                                            // +0x35138
    CXuiControl m_unknown3513C;                                            // +0x3513c
    CXuiControl m_unknown35140;                                            // +0x35140
    CXuiControl m_unknown35144;                                            // +0x35144
    CXuiControl m_unknown35148;                                            // +0x35148
    CXuiControl m_unknown3514C;                                            // +0x3514c
    char m_unknown35150[0x4];                                              // +0x35150
    CXuiControl m_stage3;                                                  // +0x35154
    char m_unknown35158[0x10];                                             // +0x35158

    // Takes the texts about the players out of the menu.
    void RemovePlayerTexts();                                              // 0x00437060
};
// CPublicMatch_Connecting::s_instance is 0x011e4614, s_file 0x011e4408.

// The maps that the player wants to play.
class CMapListPref : public CSRBaseList
{
public:
    // INLINE: 0040d040 ??0CMapListPref@@QAE@XZ
    CMapListPref() {}

    // Hands each message on to its function.
    // INLINE: 0040d050 ?HandleMessage@CMapListPref@@UAEHPAUMenuMessage@@@Z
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
    // INLINE: 004170c0 ?Register@CMapListPref@@SAHXZ
    // INLINE: 0040d010 ?Unregister@CMapListPref@@SAHXZ
    // INLINE: 00413ba0 ?CreateInstance@CMapListPref@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040d020 ?DestroyInstance@CMapListPref@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CMapListPref, L"MapListPref", L"XuiList")

    int OnInit(void* data, int& isHandled);                                // 0x00438380
    int OnGetItemText(void* data, int& isHandled);                         // 0x00439010
    int OnGetItemCount(void* data, int& isHandled);                        // 0x004390a0
    int OnItemClicked(MenuElement source, void* data, int& isHandled);     // 0x0043cb70
    // Shows the map under the mouse.
    int OnShowItem(int item, bool isMouseOver, int& isHandled);            // 0x0043cdc0
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled); // 0x0043cc90
};

// The kinds of matches that he wants, each with a check mark.
class CGameTypeListPref : public CSRBaseList
{
public:
    // INLINE: 0040d160 ??0CGameTypeListPref@@QAE@XZ
    CGameTypeListPref() {}

    // Hands each message on to its function.
    // INLINE: 0040d170 ?HandleMessage@CGameTypeListPref@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_NOTICE_PRESS(MenuNotice::kPressed, OnItemClicked)
        MENU_MESSAGE(MenuMessage::kSetItemCheck, OnSetItemCheck)
        MENU_MESSAGE(MenuMessage::kGetItemCheck, OnGetItemCheck)
        MENU_NOTICE(MenuNotice::kCheckChanged, OnCheckChanged)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 2, OnGetItemChecks)
        MENU_NOTICE(MenuNotice::kSelectionChanged, OnSelectionChanged)
        MENU_MESSAGE(MenuMessage::kCanTakeFocus, OnCanTakeFocus)
        return CSRBaseList::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 00417130 ?Register@CGameTypeListPref@@SAHXZ
    // INLINE: 0040d130 ?Unregister@CGameTypeListPref@@SAHXZ
    // INLINE: 00413c10 ?CreateInstance@CGameTypeListPref@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040d140 ?DestroyInstance@CGameTypeListPref@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CGameTypeListPref, L"GameListPref", L"XuiList")

    int OnInit(void* data, int& isHandled);                                // 0x00438390
    int OnGetItemText(void* data, int& isHandled);                         // 0x0043ca60
    int OnGetItemCount(void* data, int& isHandled);                        // 0x0043cae0
    int OnItemClicked(MenuElement source, void* data, int& isHandled);     // 0x0043cf70
    int OnSetItemCheck(void* data, int& isHandled);                        // 0x0043c9c0
    int OnGetItemCheck(void* data, int& isHandled);                        // 0x0043c9f0
    int OnCheckChanged(MenuElement source, void* data, int& isHandled);    // 0x0043ca30
    // How many lines there are, and their check marks.
    int OnGetItemChecks(void* data, int& isHandled);                       // 0x0043c940
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled); // 0x0043cb50

    int m_unknown08;                                                       // +0x08
};

// The maps, the kinds and the sizes of matches that the player wants.
class CPublicMatch_Preferences : public CXUIBaseScene
{
public:
    struct TextLess
    {
        bool operator()(const SharedWString& a, const SharedWString& b) const { return wcscmp(a.GetText(), b.GetText()) < 0; }
    };
    // The kinds of matches for each map (a guess).
    typedef std::map<SharedWString, std::vector<int>, TextLess, MenuAllocator<std::pair<const SharedWString, std::vector<int> > > > ModeMap;

    // The kinds of matches that a player wants (a guess).
    struct ModeChoices
    {
        ModeChoices() : m_unknown00(0), m_user(Netlib::LocalUserIndex::kNobody) {}
        ~ModeChoices() { m_unknown00 = 0; }

        int                    m_unknown00;                            // +0x00
        std::vector<int>       m_modes;                                // +0x04
        Netlib::LocalUserIndex m_user;                                 // +0x14
    };
    // INLINE: 00426250 ??0CPublicMatch_Preferences@@QAE@XZ
    CPublicMatch_Preferences() {}
    // INLINE: 00425f10 ??1CPublicMatch_Preferences@@QAE@XZ
    ~CPublicMatch_Preferences()
    {
        RemovePicture();
        s_instance = 0;
    }

    // The functions of the macro: the class and the library.
    // INLINE: 0040cfd0 ??2CPublicMatch_Preferences@@SAPAXI@Z
    // INLINE: 0040cff0 ??3CPublicMatch_Preferences@@SAXPAX@Z
    // INLINE: 004268f0 ?Register@CPublicMatch_Preferences@@SAHXZ
    // INLINE: 0040cfc0 ?Unregister@CPublicMatch_Preferences@@SAHXZ
    // INLINE: 00426550 ?CreateInstance@CPublicMatch_Preferences@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00426450 ?DestroyInstance@CPublicMatch_Preferences@@SGHPAX@Z
    // INLINE: 00426080 ?HandleMessage@CPublicMatch_Preferences@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00426960 ?RegisterScene@CPublicMatch_Preferences@@SAHXZ
    MENU_SCENE(CPublicMatch_Preferences, CXUIBaseScene, L"Settings_Preferences")
    // Open stands at 0x0042ac80.
    MENU_SCENE_OPEN(CPublicMatch_Preferences, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00439e20
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0043acb0
    virtual int OnRender(void* data, int& isHandled);                      // 0x004397c0
    virtual void Update();                                                 // 0x0043c800

    sr::MatchMapList m_maps;                                               // +0x54
    sr::ExcludedMapsData m_excludedMaps;                                   // +0x1ec
    sr::MatchSizesData m_sizes;                                            // +0x1f8
    ModeMap m_modesOfMaps;                                                 // +0x20c
    std::vector<SharedWString> m_unknown218;                               // +0x218
    std::vector<SharedWString> m_unknown228;                               // +0x228
    ModeChoices m_choices;                                                 // +0x238
    std::vector<SharedString> m_unknown250;                                // +0x250
    CXuiControl m_btnAutomap;                                              // +0x260
    CXuiControl m_listMaps;                                                // +0x264
    CXuiControl m_listGames;                                               // +0x268
    int m_mapsFrame;                                                       // +0x26c
    int m_endmapsFrame;                                                    // +0x270
    int m_gamesFrame;                                                      // +0x274
    int m_endgamesFrame;                                                   // +0x278
    CXuiControl m_graphicMap;                                              // +0x27c
    char m_unknown280[0x4];                                                // +0x280
    CXuiControl m_checkbox8;                                               // +0x284
    CXuiControl m_checkbox12;                                              // +0x288
    CXuiControl m_checkbox16;                                              // +0x28c
    CXuiControl m_unknown290;                                              // +0x290
    char m_unknown294[0x4];                                                // +0x294

    // Takes the object with the handle at 0x290 out of the menu.
    void RemovePicture();                                                  // 0x00438f30
};
// CPublicMatch_Preferences::s_instance is 0x011e4828, s_file 0x011e4620.
