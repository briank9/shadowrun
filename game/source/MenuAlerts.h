// The screens that come over the others: messages, questions and votes.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "LocalUser.h"
#include "MenuScene.h"
#include "SharedWString.h"

// A screen that shows an alert.
class CAlertBase : public CXUIBaseScene
{
public:
    CAlertBase()
    {
        m_alert = 0;
        m_alertUser = 0;
    }

    // INLINE: 0073b570 ?SetAlertUser@CAlertBase@@QAEXH@Z
    void SetAlertUser(int user) { m_alertUser = user; }
    // INLINE: 0073ba70 ?SetText@CAlertBase@@QAEAAVSharedWString@@ABV2@@Z
    SharedWString& SetText(const SharedWString& text) { return m_text = text.m_text; }

    virtual void OnClosed();                                               // 0x0043f030  tells the manager
    // INLINE: 00417d50 ?ShowAlert@CAlertBase@@UAEXH@Z
    virtual void ShowAlert(int alert) { m_alert = alert; }
    // INLINE: 00417d60 ?GetUnknown8C@CAlertBase@@UAEHXZ
    virtual int GetUnknown8C() { return 0; }

    int           m_alert;                                                 // +0x54  its number (a guess)
    int           m_alertUser;                                             // +0x58
    SharedWString m_text;                                                  // +0x5c
};

// A message at the edge of the picture that goes away by itself.
class CToast : public CAlertBase
{
public:
    // INLINE: 00417fb0 ??0CToast@@QAE@XZ
    CToast() {}
    // INLINE: 00417da0 ??1CToast@@QAE@XZ
    // INLINE: 00418000 ??_GCToast@@QAEPAXI@Z
    ~CToast() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040dd90 ??2CToast@@SAPAXI@Z
    // INLINE: 0040ddb0 ??3CToast@@SAXPAX@Z
    // INLINE: 0041fa30 ?Register@CToast@@SAHXZ
    // INLINE: 0040dd80 ?Unregister@CToast@@SAHXZ
    // INLINE: 0041e970 ?CreateInstance@CToast@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0041b2c0 ?DestroyInstance@CToast@@SGHPAX@Z
    // INLINE: 00417de0 ?HandleMessage@CToast@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041faa0 ?RegisterScene@CToast@@SAHXZ
    MENU_SCENE(CToast, CAlertBase, L"Notification")
    // Open stands at 0x0073bc30.
    MENU_SCENE_OPEN(CToast, true, true)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0043f210
    virtual void Update();                                                 // 0x00440220

    CXuiControl m_unknown60;                                               // +0x60
    char m_unknown64[0xc];                                                 // +0x64
    int m_popInFrame;                                                      // +0x70
    int m_endPopInFrame;                                                   // +0x74
    int m_popOutFrame;                                                     // +0x78
    int m_endPopOutFrame;                                                  // +0x7c
    char m_unknown80[0x8];                                                 // +0x80
};
// CToast::s_instance is 0x011e52ec, s_file 0x011e4ed8.

// A message that the player has to answer.
class CAsserts : public CAlertBase
{
public:
    // INLINE: 0073b580 ?SetUnknown8C@CAsserts@@QAEXH@Z
    void SetUnknown8C(int value) { m_unknown8C = value; }
    // INLINE: 0041b070 ??0CAsserts@@QAE@XZ
    CAsserts()
    {
        m_unknown25 = true;
    }
    ~CAsserts();                                                           // 0x0043faf0

    // The functions of the macro: the class and the library.
    // INLINE: 0040dd10 ??2CAsserts@@SAPAXI@Z
    // INLINE: 0040dd30 ??3CAsserts@@SAXPAX@Z
    // INLINE: 0041f930 ?Register@CAsserts@@SAHXZ
    // INLINE: 0040dd00 ?Unregister@CAsserts@@SAHXZ
    // INLINE: 0041e920 ?CreateInstance@CAsserts@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413dc0 ?DestroyInstance@CAsserts@@SGHPAX@Z
    // INLINE: 0041b0e0 ?HandleMessage@CAsserts@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041f9a0 ?RegisterScene@CAsserts@@SAHXZ
    MENU_SCENE(CAsserts, CAlertBase, L"Asserts")
    // Open stands at 0x0073ba90.
    MENU_SCENE_OPEN(CAsserts, true, true)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0043f040
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00440330
    virtual int OnTimer(void* data, int& isHandled);                       // 0x0043f130
    virtual void Update();                                                 // 0x0043fb50
    // INLINE: 0041b2b0 ?GetUnknown8C@CAsserts@@UAEHXZ
    virtual int GetUnknown8C() { return m_unknown8C; }

    CXuiControl m_statsBg;                                                 // +0x60
    CXuiControl m_txtHelpAlert;                                            // +0x64
    CXuiControl m_txtHelpDecision;                                         // +0x68
    CXuiControl m_btnLeave;                                                // +0x6c
    CXuiControl m_btnCancel;                                               // +0x70
    CXuiControl m_btnOk;                                                   // +0x74
    CXuiControl m_btnStartTraining;                                        // +0x78
    CXuiControl m_btnTakeMyChances;                                        // +0x7c
    CXuiControl m_btnKeepChanges;                                          // +0x80
    char m_unknown84[0x8];                                                 // +0x84
    int m_unknown8C;                                                       // +0x8c
    char m_unknown90[0x4];                                                 // +0x90
};
// CAsserts::s_file is 0x011e50e0.

// A question of a screen, with a yes and a no.
class XUIMessageBox : public CXUIBaseScene
{
public:
    // INLINE: 00417920 ??0XUIMessageBox@@QAE@XZ
    XUIMessageBox() {}

    // The functions of the macro: the class and the library.
    // INLINE: 0040d420 ??2XUIMessageBox@@SAPAXI@Z
    // INLINE: 0040d440 ??3XUIMessageBox@@SAXPAX@Z
    // INLINE: 00421810 ?Register@XUIMessageBox@@SAHXZ
    // INLINE: 0040d410 ?Unregister@XUIMessageBox@@SAHXZ
    // INLINE: 0041f8b0 ?CreateInstance@XUIMessageBox@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0041e5d0 ?DestroyInstance@XUIMessageBox@@SGHPAX@Z
    // INLINE: 00417970 ?HandleMessage@XUIMessageBox@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00421880 ?RegisterScene@XUIMessageBox@@SAHXZ
    MENU_SCENE(XUIMessageBox, CXUIBaseScene, L"Popup")
    // Open stands at 0x0073ca00.
    MENU_SCENE_OPEN(XUIMessageBox, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0045c260
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0045c4a0
    virtual int OnRender(void* data, int& isHandled);                      // 0x0045c630
    virtual void Update();                                                 // 0x0045c5b0

    char m_unknown54[0x4];                                                 // +0x54
    CXuiControl m_btnYes;                                                  // +0x58
    CXuiControl m_btnNo;                                                   // +0x5c
    CXuiControl m_txtPopup;                                                // +0x60
    char m_unknown64[0x14];                                                // +0x64
    SharedWString m_unknown78;                                             // +0x78
    char m_unknown7C[0xc];                                                 // +0x7c
    int m_purpose;                                                         // +0x88

    void Show(int text, bool unknown1, bool unknown2, bool unknown3, bool unknown4); // 0x0045c2f0
    void Show(const wchar_t* text, int unknown1, bool unknown2, bool unknown3, bool unknown4, bool unknown5); // 0x0045c670

    // What the answer is for.
    // INLINE: 0073b560 ?SetPurpose@XUIMessageBox@@QAEXH@Z
    void SetPurpose(int purpose) { m_purpose = purpose; }
};
// XUIMessageBox::s_file is 0x011e8098.

// The list of the players with what can be done to one of them, and the vote about throwing one out.
class VoteKickScene : public CXUIBaseScene
{
public:
    // INLINE: 00418410 ??0VoteKickScene@@QAE@XZ
    VoteKickScene() {}
    // INLINE: 0040e1f0 ??1VoteKickScene@@QAE@XZ
    // INLINE: 0040e3e0 ??_GVoteKickScene@@QAEPAXI@Z
    ~VoteKickScene() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040e1b0 ??2VoteKickScene@@SAPAXI@Z
    // INLINE: 0040e1d0 ??3VoteKickScene@@SAXPAX@Z
    // INLINE: 0041ebf0 ?Register@VoteKickScene@@SAHXZ
    // INLINE: 0040e1a0 ?Unregister@VoteKickScene@@SAHXZ
    // INLINE: 0041b430 ?CreateInstance@VoteKickScene@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413e90 ?DestroyInstance@VoteKickScene@@SGHPAX@Z
    // INLINE: 0040e210 ?HandleMessage@VoteKickScene@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041ec60 ?RegisterScene@VoteKickScene@@SAHXZ
    MENU_SCENE(VoteKickScene, CXUIBaseScene, L"VoteKick")
    // Open stands at 0x0042aac0.
    MENU_SCENE_OPEN(VoteKickScene, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00446e60
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00445b90
    virtual void Update();                                                 // 0x00446390

    CXuiControl m_btnKickCaller;                                           // +0x54
    CXuiControl m_btnKickTarget;                                           // +0x58
    CXuiControl m_btnKickCallerOriginal;                                   // +0x5c
    CXuiControl m_btnKickTargetOriginal;                                   // +0x60
    CXuiControl m_btnNeutral;                                              // +0x64
    CXuiControl m_btnDontCare;                                             // +0x68
    CXuiControl m_btnCallVote;                                             // +0x6c
    CXuiControl m_btnCancel;                                               // +0x70
    CXuiControl m_btnKickPlayer;                                           // +0x74
    CXuiControl m_btnTransferLeader;                                       // +0x78
    CXuiControl m_btnViewGamerCard;                                        // +0x7c
    CXuiControl m_btnSubmitReview;                                         // +0x80
    CXuiControl m_btnMute;                                                 // +0x84
    CXuiControl m_btnVote;                                                 // +0x88
    CXuiControl m_frameHeaderText1;                                        // +0x8c
    CXuiControl m_txtTimer;                                                // +0x90
    CXuiControl m_txtCallVote1;                                            // +0x94
    CXuiControl m_txtCallVote1Original;                                    // +0x98
    CXuiControl m_txtCallVote2;                                            // +0x9c
    CXuiControl m_txtCallVote2Original;                                    // +0xa0
    CXuiControl m_txtVote1;                                                // +0xa4
    CXuiControl m_txtVote1Original;                                        // +0xa8
    CXuiControl m_txtVote2;                                                // +0xac
    CXuiControl m_txtVote2Original;                                        // +0xb0
    char m_unknownB4[0x4];                                                 // +0xb4
    Netlib::UserIdentifier m_target;                                       // +0xb8
    Netlib::UserIdentifier m_caller;                                       // +0x108
    char m_unknown158[0x10];                                               // +0x158
};
// VoteKickScene::s_instance is 0x011e5b28, s_file 0x011e5920.
