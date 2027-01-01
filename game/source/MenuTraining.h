// The screens for the training.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "MenuControls.h"
#include "MenuScene.h"
#include "SharedString.h"
#include "SharedWString.h"

#include <vector>

namespace DirectX { class Texture; }
struct MenuBrush;

// The chapters of the training.
class CTrainingMapList : public CSRBaseList
{
public:
    // INLINE: 0040c8e0 ??0CTrainingMapList@@QAE@XZ
    CTrainingMapList() {}

    // Hands each message on to its function.
    // INLINE: 0040c8f0 ?HandleMessage@CTrainingMapList@@UAEHPAUMenuMessage@@@Z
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
    // INLINE: 00416ef0 ?Register@CTrainingMapList@@SAHXZ
    // INLINE: 0040c8b0 ?Unregister@CTrainingMapList@@SAHXZ
    // INLINE: 00413a50 ?CreateInstance@CTrainingMapList@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040c8c0 ?DestroyInstance@CTrainingMapList@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CTrainingMapList, L"TrainingMapList", L"XuiList")

    int OnInit(void* data, int& isHandled);                                // 0x004355b0
    int OnGetItemText(void* data, int& isHandled);                         // 0x004356a0
    int OnGetItemCount(void* data, int& isHandled);                        // 0x004356e0
    int OnItemClicked(MenuElement source, void* data, int& isHandled);     // 0x004355c0
    // Shows the chapter under the mouse.
    int OnShowItem(int item, bool isMouseOver, int& isHandled);            // 0x00436970
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled); // 0x00436840
};

// The parts of a chapter.
class CTrainingGameList : public CSRBaseList
{
public:
    // INLINE: 0040ca00 ??0CTrainingGameList@@QAE@XZ
    CTrainingGameList() {}

    // Hands each message on to its function.
    // INLINE: 0040ca10 ?HandleMessage@CTrainingGameList@@UAEHPAUMenuMessage@@@Z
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
    // INLINE: 00416f60 ?Register@CTrainingGameList@@SAHXZ
    // INLINE: 0040c9d0 ?Unregister@CTrainingGameList@@SAHXZ
    // INLINE: 00413ac0 ?CreateInstance@CTrainingGameList@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040c9e0 ?DestroyInstance@CTrainingGameList@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CTrainingGameList, L"TrainingGameList", L"XuiList")

    int OnInit(void* data, int& isHandled);                                // 0x00435700
    int OnGetItemText(void* data, int& isHandled);                         // 0x00435750
    int OnGetItemCount(void* data, int& isHandled);                        // 0x00435790
    // Starts the part: with its picture story, or the question how good the bots shall be.
    int OnItemClicked(MenuElement source, void* data, int& isHandled);     // 0x004365c0

    int m_unknown08;                                                       // +0x08  -1 in OnInit
};

// The chapters of the training.
class CStartHere : public CXUIBaseScene
{
public:
    // INLINE: 00416ea0 ??0CStartHere@@QAE@XZ
    CStartHere()
    {
        m_unknown25 = false;
    }
    // INLINE: 0040c690 ??1CStartHere@@QAE@XZ
    // INLINE: 0040c880 ??_GCStartHere@@QAEPAXI@Z
    ~CStartHere() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040c650 ??2CStartHere@@SAPAXI@Z
    // INLINE: 0040c670 ??3CStartHere@@SAXPAX@Z
    // INLINE: 0041e0d0 ?Register@CStartHere@@SAHXZ
    // INLINE: 0040c640 ?Unregister@CStartHere@@SAHXZ
    // INLINE: 0041acd0 ?CreateInstance@CStartHere@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413a20 ?DestroyInstance@CStartHere@@SGHPAX@Z
    // INLINE: 0040c6b0 ?HandleMessage@CStartHere@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041e140 ?RegisterScene@CStartHere@@SAHXZ
    // INLINE: 00421330 ?Open@CStartHere@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE(CStartHere, CXUIBaseScene, L"StartHere")
    MENU_SCENE_OPEN(CStartHere, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x004363d0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00436310
    virtual int OnRender(void* data, int& isHandled);                      // 0x004365a0
    virtual int OnShown(void* data, int& isHandled);                       // 0x00435540

    CXuiControl m_listChapters;                                            // +0x54
    CXuiControl m_listGames;                                               // +0x58
    CXuiControl m_graphicMap;                                              // +0x5c
    CXuiControl m_underChapterMapText;                                     // +0x60
    int m_mapsFrame;                                                       // +0x64
    int m_endmapsFrame;                                                    // +0x68
    int m_gamesFrame;                                                      // +0x6c
    int m_endgamesFrame;                                                   // +0x70
};
// CStartHere::s_instance is 0x011e41e8, s_file 0x011e3fe0.

// How good the bots of a quick match shall be.
class CPreBotMatch : public CXUIBaseScene
{
public:
    // INLINE: 00418500 ??0CPreBotMatch@@QAE@XZ
    CPreBotMatch() {}
    // INLINE: 0040f3e0 ??1CPreBotMatch@@QAE@XZ
    // INLINE: 0040f5d0 ??_GCPreBotMatch@@QAEPAXI@Z
    ~CPreBotMatch() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040f3a0 ??2CPreBotMatch@@SAPAXI@Z
    // INLINE: 0040f3c0 ??3CPreBotMatch@@SAXPAX@Z
    // INLINE: 0041ecf0 ?Register@CPreBotMatch@@SAHXZ
    // INLINE: 0040f390 ?Unregister@CPreBotMatch@@SAHXZ
    // INLINE: 0041b480 ?CreateInstance@CPreBotMatch@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 004140c0 ?DestroyInstance@CPreBotMatch@@SGHPAX@Z
    // INLINE: 0040f400 ?HandleMessage@CPreBotMatch@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041ed60 ?RegisterScene@CPreBotMatch@@SAHXZ
    MENU_SCENE(CPreBotMatch, CXUIBaseScene, L"PreBotMatch")

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044e630
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0044e690

    CXuiControl m_xboxChangeBotSkill;                                      // +0x54
    char m_unknown58[0x208];                                               // +0x58
};
// CPreBotMatch::s_instance is 0x011e6988, s_file 0x011e6780.

// How good the bots of a part of the training shall be.
class CBotTraining : public CXUIBaseScene
{
public:
    // INLINE: 00418550 ??0CBotTraining@@QAE@XZ
    CBotTraining()
    {
        m_unknown25 = true;
    }
    // INLINE: 0040f650 ??1CBotTraining@@QAE@XZ
    // INLINE: 0040f840 ??_GCBotTraining@@QAEPAXI@Z
    ~CBotTraining() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040f610 ??2CBotTraining@@SAPAXI@Z
    // INLINE: 0040f630 ??3CBotTraining@@SAXPAX@Z
    // INLINE: 0041edf0 ?Register@CBotTraining@@SAHXZ
    // INLINE: 0040f600 ?Unregister@CBotTraining@@SAHXZ
    // INLINE: 0041b500 ?CreateInstance@CBotTraining@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 004140f0 ?DestroyInstance@CBotTraining@@SGHPAX@Z
    // INLINE: 0040f670 ?HandleMessage@CBotTraining@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041ee60 ?RegisterScene@CBotTraining@@SAHXZ
    MENU_SCENE(CBotTraining, CXUIBaseScene, L"Training_BotDifficulty")
    // Open stands at 0x00436170.
    MENU_SCENE_OPEN(CBotTraining, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044e840
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0044e710
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled);// 0x0044e8d0

    CXuiControl m_btnTraining;                                             // +0x54
    CXuiControl m_btnEasy;                                                 // +0x58
    CXuiControl m_btnMedium;                                               // +0x5c
    CXuiControl m_btnHard;                                                 // +0x60
    CXuiControl m_btnInsane;                                               // +0x64
};
// CBotTraining::s_instance is 0x011e6b98, s_file 0x011e6990.

// A picture story of the training.
class BaseVignette : public CXUIBaseScene
{
public:
    // INLINE: 00422ee0 ??0BaseVignette@@QAE@XZ
    BaseVignette() : m_unknownB4(0) { m_unknown24 = true; }
    ~BaseVignette();                                                       // 0x0044a640

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044a780
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00448d10
    virtual int OnRender(void* data, int& isHandled);                      // 0x00448bf0
    // Lists the pictures of the story; the base has none and frees them.
    virtual void SetPictureList();                                         // 0x0044a310

    // The file of a picture while it is loaded.
    struct PictureFile
    {
        int      m_unknown00;                                              // +0x00
        int      m_unknown04;                                              // +0x04
        void*    m_resource;                                               // +0x08
        void*    m_data;                                                   // +0x0c
        unsigned m_size;                                                   // +0x10
        bool     m_isDone;                                                 // +0x14  the picture was made from it, or there is none
    };

    int m_startFrame;                                                      // +0x54
    int m_endFrame;                                                        // +0x58
    int m_unknown5C[2];                                                    // +0x5c
    std::vector<SharedString>      m_pictures;                             // +0x64  the files
    std::vector<SharedWString>     m_pictureNames;                         // +0x74  the same for the menu library
    std::vector<PictureFile>       m_files;                                // +0x84
    std::vector<DirectX::Texture*> m_textures;                             // +0x94
    std::vector<MenuBrush*>        m_brushes;                              // +0xa4
    int m_unknownB4;                                                       // +0xb4
};

// Story 1.
class Vignette1 : public BaseVignette
{
public:
    // INLINE: 00422fb0 ??0Vignette1@@QAE@XZ
    Vignette1() { m_unknown24 = true; }
    // INLINE: 0040e4e0 ??1Vignette1@@QAE@XZ
    // INLINE: 0040e6d0 ??_GVignette1@@QAEPAXI@Z
    ~Vignette1() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040e4a0 ??2Vignette1@@SAPAXI@Z
    // INLINE: 0040e4c0 ??3Vignette1@@SAXPAX@Z
    // INLINE: 00424c20 ?Register@Vignette1@@SAHXZ
    // INLINE: 0040e490 ?Unregister@Vignette1@@SAHXZ
    // INLINE: 004240a0 ?CreateInstance@Vignette1@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413f40 ?DestroyInstance@Vignette1@@SGHPAX@Z
    // INLINE: 0040e500 ?HandleMessage@Vignette1@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00424c90 ?RegisterScene@Vignette1@@SAHXZ
    MENU_SCENE(Vignette1, BaseVignette, L"Vignette1")
    // Open stands at 0x004357b0.
    MENU_SCENE_OPEN(Vignette1, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044a7f0
    virtual void SetPictureList();                                         // 0x0044a910
};
// Vignette1::s_instance is 0x011e6764, s_file 0x011e6558.

// Story 2.
class Vignette2 : public BaseVignette
{
public:
    // INLINE: 00422fd0 ??0Vignette2@@QAE@XZ
    Vignette2() { m_unknown24 = true; }
    // INLINE: 0040e760 ??1Vignette2@@QAE@XZ
    // INLINE: 0040e950 ??_GVignette2@@QAEPAXI@Z
    ~Vignette2() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040e720 ??2Vignette2@@SAPAXI@Z
    // INLINE: 0040e740 ??3Vignette2@@SAXPAX@Z
    // INLINE: 00424d20 ?Register@Vignette2@@SAHXZ
    // INLINE: 0040e710 ?Unregister@Vignette2@@SAHXZ
    // INLINE: 00424140 ?CreateInstance@Vignette2@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413f80 ?DestroyInstance@Vignette2@@SGHPAX@Z
    // INLINE: 0040e780 ?HandleMessage@Vignette2@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00424d90 ?RegisterScene@Vignette2@@SAHXZ
    MENU_SCENE(Vignette2, BaseVignette, L"Vignette2")
    // Open stands at 0x00435950.
    MENU_SCENE_OPEN(Vignette2, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044a820
    virtual void SetPictureList();                                         // 0x0044b080
};
// Vignette2::s_instance is 0x011e6768, s_file 0x011e6350.

// Story 3.
class Vignette3 : public BaseVignette
{
public:
    // INLINE: 00422ff0 ??0Vignette3@@QAE@XZ
    Vignette3() { m_unknown24 = true; }
    // INLINE: 0040e9e0 ??1Vignette3@@QAE@XZ
    // INLINE: 0040ebd0 ??_GVignette3@@QAEPAXI@Z
    ~Vignette3() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040e9a0 ??2Vignette3@@SAPAXI@Z
    // INLINE: 0040e9c0 ??3Vignette3@@SAXPAX@Z
    // INLINE: 00424e20 ?Register@Vignette3@@SAHXZ
    // INLINE: 0040e990 ?Unregister@Vignette3@@SAHXZ
    // INLINE: 004241e0 ?CreateInstance@Vignette3@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413fc0 ?DestroyInstance@Vignette3@@SGHPAX@Z
    // INLINE: 0040ea00 ?HandleMessage@Vignette3@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00424e90 ?RegisterScene@Vignette3@@SAHXZ
    MENU_SCENE(Vignette3, BaseVignette, L"Vignette3")
    // Open stands at 0x00435af0.
    MENU_SCENE_OPEN(Vignette3, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044a850
    virtual void SetPictureList();                                         // 0x0044bc20
};
// Vignette3::s_instance is 0x011e676c, s_file 0x011e6148.

// Story 4.
class Vignette4 : public BaseVignette
{
public:
    // INLINE: 00423010 ??0Vignette4@@QAE@XZ
    Vignette4() { m_unknown24 = true; }
    // INLINE: 0040ec60 ??1Vignette4@@QAE@XZ
    // INLINE: 0040ee50 ??_GVignette4@@QAEPAXI@Z
    ~Vignette4() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040ec20 ??2Vignette4@@SAPAXI@Z
    // INLINE: 0040ec40 ??3Vignette4@@SAXPAX@Z
    // INLINE: 00424f20 ?Register@Vignette4@@SAHXZ
    // INLINE: 0040ec10 ?Unregister@Vignette4@@SAHXZ
    // INLINE: 00424280 ?CreateInstance@Vignette4@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00414000 ?DestroyInstance@Vignette4@@SGHPAX@Z
    // INLINE: 0040ec80 ?HandleMessage@Vignette4@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00424f90 ?RegisterScene@Vignette4@@SAHXZ
    MENU_SCENE(Vignette4, BaseVignette, L"Vignette4")
    // Open stands at 0x00435c90.
    MENU_SCENE_OPEN(Vignette4, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044a880
    virtual void SetPictureList();                                         // 0x0044c430
};
// Vignette4::s_instance is 0x011e6770, s_file 0x011e5f40.

// Story 5.
class Vignette5 : public BaseVignette
{
public:
    // INLINE: 00423030 ??0Vignette5@@QAE@XZ
    Vignette5() { m_unknown24 = true; }
    // INLINE: 0040eee0 ??1Vignette5@@QAE@XZ
    // INLINE: 0040f0d0 ??_GVignette5@@QAEPAXI@Z
    ~Vignette5() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040eea0 ??2Vignette5@@SAPAXI@Z
    // INLINE: 0040eec0 ??3Vignette5@@SAXPAX@Z
    // INLINE: 00425020 ?Register@Vignette5@@SAHXZ
    // INLINE: 0040ee90 ?Unregister@Vignette5@@SAHXZ
    // INLINE: 00424320 ?CreateInstance@Vignette5@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00414040 ?DestroyInstance@Vignette5@@SGHPAX@Z
    // INLINE: 0040ef00 ?HandleMessage@Vignette5@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00425090 ?RegisterScene@Vignette5@@SAHXZ
    MENU_SCENE(Vignette5, BaseVignette, L"Vignette5")
    // Open stands at 0x00435e30.
    MENU_SCENE_OPEN(Vignette5, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044a8b0
    virtual void SetPictureList();                                         // 0x0044cd70
};
// Vignette5::s_instance is 0x011e6774, s_file 0x011e5d38.

// Story 6.
class Vignette6 : public BaseVignette
{
public:
    // INLINE: 00423050 ??0Vignette6@@QAE@XZ
    Vignette6() { m_unknown24 = true; }
    // INLINE: 0040f160 ??1Vignette6@@QAE@XZ
    // INLINE: 0040f350 ??_GVignette6@@QAEPAXI@Z
    ~Vignette6() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040f120 ??2Vignette6@@SAPAXI@Z
    // INLINE: 0040f140 ??3Vignette6@@SAXPAX@Z
    // INLINE: 00425120 ?Register@Vignette6@@SAHXZ
    // INLINE: 0040f110 ?Unregister@Vignette6@@SAHXZ
    // INLINE: 004243c0 ?CreateInstance@Vignette6@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00414080 ?DestroyInstance@Vignette6@@SGHPAX@Z
    // INLINE: 0040f180 ?HandleMessage@Vignette6@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00425190 ?RegisterScene@Vignette6@@SAHXZ
    MENU_SCENE(Vignette6, BaseVignette, L"Vignette6")
    // Open stands at 0x00435fd0.
    MENU_SCENE_OPEN(Vignette6, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044a8e0
    virtual void SetPictureList();                                         // 0x0044d740
};
// Vignette6::s_instance is 0x011e6778, s_file 0x011e5b30.
