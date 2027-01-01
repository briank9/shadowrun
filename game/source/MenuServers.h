// The screens for dedicated servers.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "ArrayList.h"
#include "HeapAllocator.h"
#include "KeyPair.h"
#include "MenuControls.h"
#include "MenuScene.h"
#include "NetworkAddress.h"
#include "SharedWString.h"

#include <deque>
#include <map>

// A server as the list shows it.
struct DedicatedServer
{
    unsigned __int64         m_number;                                     // +0x000
    SharedWString            m_name;                                       // +0x008  a guess, like the next ones
    SharedWString            m_map;                                        // +0x00c
    char                     m_unknown010[0x118];                          // +0x010
    SharedWString            m_unknown128;                                 // +0x128
    SharedWString            m_unknown12C;                                 // +0x12c
    Array<SharedWString>     m_unknown130;                                 // +0x130
    SharedWString            m_unknown138;                                 // +0x138
    int                      m_ping;                                       // +0x13c  from ServerPings (a guess)
    int                      m_unknown140[2];                              // +0x140
};

// Measures how long the way to the servers is. The name is ours.
class ServerPings
{
public:
    struct Answer
    {
        int m_unknown00;                                                   // +0x00
        int m_unknown04;                                                   // +0x04
    };

    typedef std::map<unsigned __int64, int, std::less<unsigned __int64>, HeapAllocator<std::pair<const unsigned __int64, int> > > PingMap;

    ServerPings();                                                         // 0x0045a200
    // INLINE: 00422c30 ??1ServerPings@@QAE@XZ
    ~ServerPings() { Clear(); }
    // Forgets everything and ends the question that is still under way.
    void Clear();                                                          // 0x00458270

    PingMap                         m_pings;                               // +0x00  by the number of the server
    int                             m_unknown0C;                           // +0x0c
    int                             m_unknown10;                           // +0x10
    std::deque<int>                 m_waiting;                             // +0x14  a guess
    void*                           m_question;                            // +0x28  of the network library
    ArrayList<Answer>               m_answers;                             // +0x2c
};

// The list of the servers.
class CXUIDedicatedServerList : public CXuiListImpl
{
public:
    // INLINE: 00422cd0 ??0CXUIDedicatedServerList@@QAE@XZ
    CXUIDedicatedServerList() {}

    // INLINE: 00422e20 ??1CXUIDedicatedServerList@@QAE@XZ
    // INLINE: 00423f10 ??_GCXUIDedicatedServerList@@QAEPAXI@Z

    // Hands each message on to its function.
    // INLINE: 00422d50 ?HandleMessage@CXUIDedicatedServerList@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE(MenuMessage::kGetItemPicture, OnGetItemPicture)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_NOTICE(MenuNotice::kSelectionChanged, OnSelectionChanged)
        MENU_NOTICE_PRESS(MenuNotice::kPressed, OnItemClicked)
        MENU_MESSAGE(MenuMessage::kTimer, OnTimer)
        return CXuiListImpl::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 00425a70 ?Register@CXUIDedicatedServerList@@SAHXZ
    // INLINE: 0040d310 ?Unregister@CXUIDedicatedServerList@@SAHXZ
    // INLINE: 00425400 ?CreateInstance@CXUIDedicatedServerList@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00424810 ?DestroyInstance@CXUIDedicatedServerList@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CXUIDedicatedServerList, L"DedicatedServerList", L"XuiList")

    int OnInit(void* data, int& isHandled);                                // 0x004563b0
    int OnGetItemText(void* data, int& isHandled);                         // 0x00456550
    int OnGetItemPicture(void* data, int& isHandled);                      // 0x00456750
    int OnGetItemCount(void* data, int& isHandled);                        // 0x004554e0
    int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x00454180
    int OnItemClicked(MenuElement source, void* data, int& isHandled);     // 0x004567c0
    // Asks again every second, and loads the list again every 30 seconds.
    int OnTimer(void* data, int& isHandled);                               // 0x00454190

    ArrayList<DedicatedServer>  m_servers;                                 // +0x08
    ArrayList<DedicatedServer*> m_shown;                                   // +0x18  in the order of the list
    int                         m_unknown28[2];                            // +0x28
    int                         m_filter;                                  // +0x30  from the settings of the player (a guess)
    SharedWString               m_unknown34;                               // +0x34
    int                         m_unknown38;                               // +0x38
    bool                        m_unknown3C;                               // +0x3c
    int                         m_unknown40;                               // +0x40
    bool                        m_isChanged;                               // +0x44  a guess
    bool                        m_unknown45;                               // +0x45
    bool                        m_unknown46;                               // +0x46
    ServerPings                 m_pings;                                   // +0x48
};

// The list of the dedicated servers.
class CDedicatedServerBrowser : public CXUIBaseScene
{
public:
    // INLINE: 004171a0 ??0CDedicatedServerBrowser@@QAE@XZ
    CDedicatedServerBrowser() {}
    // INLINE: 00417400 ??1CDedicatedServerBrowser@@UAE@XZ
    // INLINE: 00417470 ??_GCDedicatedServerBrowser@@UAEPAXI@Z
    virtual ~CDedicatedServerBrowser() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040d2d0 ??2CDedicatedServerBrowser@@SAPAXI@Z
    // INLINE: 0040d2f0 ??3CDedicatedServerBrowser@@SAXPAX@Z
    // INLINE: 0041e3d0 ?Register@CDedicatedServerBrowser@@SAHXZ
    // INLINE: 0040d2a0 ?Unregister@CDedicatedServerBrowser@@SAHXZ
    // INLINE: 0041ae20 ?CreateInstance@CDedicatedServerBrowser@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040d2b0 ?DestroyInstance@CDedicatedServerBrowser@@SGHPAX@Z
    // INLINE: 00417230 ?HandleMessage@CDedicatedServerBrowser@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041e440 ?RegisterScene@CDedicatedServerBrowser@@SAHXZ
    MENU_SCENE(CDedicatedServerBrowser, CXUIBaseScene, L"DedicatedServer")
    // Open stands at 0x00436ba0.
    MENU_SCENE_OPEN(CDedicatedServerBrowser, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00457440
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00456150
    virtual void Update();                                                 // 0x0045b180

    CXuiControl m_listDedicatedServerList;                                 // +0x54
    CXuiControl m_xboxRefreshButton;                                       // +0x58
    CXuiControl m_btnFavorites;                                            // +0x5c
    CXuiControl m_btnRecent;                                               // +0x60
    CXuiControl m_btnSearchAll;                                            // +0x64
    CXuiControl m_btnSearchByName;                                         // +0x68
    CXuiControl m_nameEditBox;                                             // +0x6c
    CXuiControl m_txtServerCount;                                          // +0x70
    CXuiControl m_txtServerCountGold;                                      // +0x74
    CXuiControl m_btnPing;                                                 // +0x78
    CXuiControl m_btnServerName;                                           // +0x7c
    CXuiControl m_btnMatchSize;                                            // +0x80
    CXuiControl m_btnMap;                                                  // +0x84
    CXuiControl m_btnAccess;                                               // +0x88
    CXuiControl m_btnGold;                                                 // +0x8c
    SharedWString m_unknown90;                                             // +0x90
    SharedWString m_unknown94;                                             // +0x94
    char m_unknown98[0x4];                                                 // +0x98
};
// CDedicatedServerBrowser::s_instance is 0x011e7e30, s_file 0x011e7c28.

// One dedicated server: its message, and the field for the password.
class CDedicatedServerGateway : public CXUIBaseScene
{
public:
    // INLINE: 004174a0 ??0CDedicatedServerGateway@@QAE@XZ
    CDedicatedServerGateway() {}
    // INLINE: 004177d0 ??1CDedicatedServerGateway@@UAE@XZ
    // INLINE: 004178f0 ??_GCDedicatedServerGateway@@UAEPAXI@Z
    virtual ~CDedicatedServerGateway() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040d350 ??2CDedicatedServerGateway@@SAPAXI@Z
    // INLINE: 0040d370 ??3CDedicatedServerGateway@@SAXPAX@Z
    // INLINE: 0041e4d0 ?Register@CDedicatedServerGateway@@SAHXZ
    // INLINE: 0040d320 ?Unregister@CDedicatedServerGateway@@SAHXZ
    // INLINE: 0041ae70 ?CreateInstance@CDedicatedServerGateway@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040d330 ?DestroyInstance@CDedicatedServerGateway@@SGHPAX@Z
    // INLINE: 00417600 ?HandleMessage@CDedicatedServerGateway@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041e540 ?RegisterScene@CDedicatedServerGateway@@SAHXZ
    MENU_SCENE(CDedicatedServerGateway, CXUIBaseScene, L"DedicatedServerGateway")
    // Open stands at 0x00454f00.
    MENU_SCENE_OPEN(CDedicatedServerGateway, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0045b810
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0045bee0
    virtual void Update();                                                 // 0x0045ba70

    CXuiControl m_frameHeaderText;                                         // +0x54
    CXuiControl m_checkboxGold;                                            // +0x58
    CXuiControl m_txtDummy1;                                               // +0x5c
    CXuiControl m_txtDummy2;                                               // +0x60
    CXuiControl m_txtDummy3;                                               // +0x64
    CXuiControl m_txtPassword;                                             // +0x68
    CXuiControl m_passwordEntry;                                           // +0x6c
    CXuiControl m_txtMOTD1;                                                // +0x70
    CXuiControl m_txtMOTD2;                                                // +0x74
    CXuiControl m_txtMOTD3;                                                // +0x78
    CXuiControl m_txtMOTD4;                                                // +0x7c
    CXuiControl m_txtMOTD5;                                                // +0x80
    CXuiControl m_txtMOTD6;                                                // +0x84
    CXuiControl m_txtMOTD7;                                                // +0x88
    CXuiControl m_xboxXButton;                                             // +0x8c
    CXuiControl m_xboxXButtonRemove;                                       // +0x90
    CXuiControl m_xboxSelectButton;                                        // +0x94
    CXuiControl m_cannotFindMsg;                                           // +0x98
    char m_unknown9C[0xc];                                                 // +0x9c
    SharedWString m_unknownA8;                                             // +0xa8
    Netlib::KeyPair m_keys;                                                // +0xac
    Netlib::NetworkTrunkPortAddress m_address;                             // +0x10c
    char m_unknown1C4[0xc];                                                // +0x1c4
    SharedWString m_unknown1D0;                                            // +0x1d0
    SharedWString m_unknown1D4;                                            // +0x1d4
    SharedWString m_unknown1D8;                                            // +0x1d8
    SharedWString m_messages[7];                                           // +0x1dc
    char m_unknown1F8[0x8];                                                // +0x1f8
};
// CDedicatedServerGateway::s_instance is 0x011e8090, s_file 0x011e7e88.
