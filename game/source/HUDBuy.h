// The buy screen, where the players spend their money between the rounds: a main page, one page each for weapons, magic and tech,
// and the list of the team, where one can give money away. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "CopiedPlace.h"
#include "HUDBuyEntry.h"
#include "HUDElement.h"
#include "ObjectHandle.h"
#include "SharedWString.h"
#include "WalkableList.h"

namespace Adept { class GameType; }

namespace sr
{
class Biped;
class BuyMenu;
class HUDBitmap;
class humanPlayer;
class srPlayer;

typedef WalkableList<HUDBitmap*> BuyBitmaps;

// Where a text is, with the numbers of its color and font in the window.
struct BuyText
{
    Vec2 m_place;                                                      // +0x00
    int  m_color;                                                      // +0x08
    int  m_font;                                                       // +0x0c
};
// The area of a button for the pointer.
struct BuyButton
{
    Vec2 m_place;                                                      // +0x00
    Vec2 m_size;                                                       // +0x08
};
// For HUDWindow::LayoutPoint.
struct BuyPoint
{
    Vec2 m_place;                                                      // +0x00
    int  m_horizontal;                                                 // +0x08
    int  m_vertical;                                                   // +0x0c
};
// The area of an entry on the screen.
struct BuyArea
{
    BuyArea() { m_left = m_top = m_right = m_bottom = 0.0f; }
    BuyArea(float left, float top, float right, float bottom) : m_left(left), m_top(top), m_right(right), m_bottom(bottom) {}

    float m_left;                                                      // +0x00
    float m_top;                                                       // +0x04
    float m_right;                                                     // +0x08
    float m_bottom;                                                    // +0x0c
};

class HUDBuy : public HUDElement
{
public:
    // The scripts have numbers of their own for the pages.
    enum Page { kPageMain = 0, kPageWeapons = 1, kPageMagic = 2, kPageTech = 3, kPagePlayers = 4 };

    static void RegisterClass();
    static void UnregisterClass();

    HUDBuy(ClassData* classData);
    virtual ~HUDBuy();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Opens the screen with the main page, or closes it.
    virtual void SetVisible(bool isVisible);                           // 0x009217c0
    virtual void Draw();                                               // 0x00933e40
    virtual bool OnStickMoved(float x, float y, bool isMouse);          // 0x00923030
    virtual bool OnMouseMoved(float x, float y, bool isMouse);          // 0x00925590
    virtual bool OnButton(int button, float unknown1, float unknown2, bool isUnknown3);   // 0x00925110
    virtual bool OnNumberKey(void* key);                               // 0x00924340
    virtual int GetNumber();                                           // 0x00929240
    virtual int GetLayerColor();                                       // 0x00929250

    // One entry of a page: the player can buy it, or not.
    void AllowWeapon(bool isAllowed, int index);                       // 0x00922570
    void AllowMagic(bool isAllowed, int index);                        // 0x009225c0
    void AllowTech(bool isAllowed, int index);                         // 0x00922610

    int GetPage() const { return m_page; }

    static NodeClassData* s_class;                                     // 0x0195a1d8

private:
    typedef WalkableList<BuyArea> Areas;
    typedef WalkableList<BuyWeapon> Weapons;
    typedef WalkableList<BuyAbility> Abilities;

    static HUDBuy* Create(HandlePool pool);

    // Behind the last entry of the page the first one follows, and the other way round. Returns whether the choice was all right.
    bool WrapChoice(humanPlayer* player);                              // 0x00921950
    // Notes which of the buttons of the page is under the pointer. With isPressed it also presses it; returns whether there was one.
    // Left out: 97 %, the order of the factors differs at some of the places.
    bool FindButton(float x, float y, bool isPressed);                 // 0x00921a50
    // Chooses the entry at the place. The first one returns whether there was one.
    bool ChooseClicked(float x, float y, Areas* areas);                // 0x009249f0
    void ChooseAt(float x, float y, Areas* areas);                     // 0x00924ab0
    void GiveMoney(int button);                                        // 0x00923100
    // For the weapon in the hand.
    void BuyAmmo();                                                    // 0x00923210
    void BuyChosenWeapon(int button);                                  // 0x009233f0
    // They buy what is chosen, or put it into the quick slot of the button.
    void BuyChosenMagic(int button);                                   // 0x00923670
    void BuyChosenTech(int button);                                    // 0x009238f0

    // Makes the lists from the shop of the game type.
    // Left out: the numbers are taken out of their mixed form with other registers.
    void Fill();                                                       // 0x00933210
    void DrawMain(CopiedPlace offset, BuyMenu* menu, humanPlayer* player, Biped* character, Adept::GameType* game);   // 0x0092a1b0
    void DrawWeapons(CopiedPlace offset, BuyMenu* menu, humanPlayer* player, Biped* character, Adept::GameType* game);   // 0x0092aa20
    // Left out, both: 99 %, the address of InterlockedDecrement is put into a register one text later.
    void DrawMagic(CopiedPlace offset, BuyMenu* menu, humanPlayer* player, Biped* character, Adept::GameType* game);   // 0x0092cf20
    void DrawTech(CopiedPlace offset, BuyMenu* menu, humanPlayer* player, Biped* character, Adept::GameType* game);   // 0x0092f040
    void DrawPlayers(CopiedPlace offset, BuyMenu* menu, humanPlayer* player, Biped* character, Adept::GameType* game);   // 0x009316c0

    // The button under the pointer.
    bool          m_isOnClose;                                         // +0xb0
    bool          m_isOnBack;                                          // +0xb1
    bool          m_isOnGive;                                          // +0xb2
    bool          m_hidesOtherPanels;                                  // +0xb3  while it is open
    float         m_smallIconScale;                                    // +0xb4  of magic and tech in the list of the players
    float         m_weaponIconScale;                                   // +0xb8  there too
    SharedWString m_chooseSound;                                       // +0xbc
    SharedWString m_openSound;                                         // +0xc0
    SharedWString m_closeSound;                                        // +0xc4
    SharedWString m_backSound;                                         // +0xc8
    SharedWString m_weaponsSound;                                      // +0xcc  these four when a page opens
    SharedWString m_magicSound;                                        // +0xd0
    SharedWString m_techSound;                                         // +0xd4
    SharedWString m_playersSound;                                      // +0xd8
    SharedWString m_smokeText;                                         // +0xdc  what magic 4 does
    int           m_chosen;                                            // +0xe0  the entry of the page
    int           m_page;                                              // +0xe4
    double        m_lastMove;                                          // +0xe8  of the choice, by the stick
    double        m_nextSound;                                         // +0xf0  earlier there is no sound of buying
    Vec2          m_pointer;                                           // +0xf8
    double        m_unknown100;                                        // +0x100
    Areas         m_mainAreas;                                         // +0x108
    Areas         m_weaponAreas;                                       // +0x120
    Areas         m_techAreas;                                         // +0x138
    Areas         m_magicAreas;                                        // +0x150
    Areas         m_playerAreas;                                       // +0x168
    bool          m_isFilled;                                          // +0x180
    Weapons       m_weapons;                                           // +0x184
    Abilities     m_magic;                                             // +0x19c
    Abilities     m_tech;                                              // +0x1b4  with the things to throw
    WalkableList<ObjectHandle<srPlayer> > m_players;                   // +0x1cc  as they stand in the list
    WalkableList<SharedWString> m_pageNames;                           // +0x1e4  on the main page

    // From here on: how it looks.
    int        m_normalColor;                                          // +0x1fc  numbers of colors in the window
    int        m_chosenColor;                                          // +0x200
    int        m_blockedColor;                                         // +0x204
    int        m_chosenOwnedColor;                                     // +0x208
    int        m_ownedColor;                                           // +0x20c
    int        m_layerColor;                                           // +0x210
    Vec2       m_unknown214;                                           // +0x214
    BuyBitmaps m_unknown21C;                                           // +0x21c
    Vec2       m_unknown234;                                           // +0x234
    int        m_unknown23C;                                           // +0x23c
    int        m_unknown240;                                           // +0x240
    Vec2       m_mainPlace;                                            // +0x244  the main page
    int        m_mainHorizontal;                                       // +0x24c
    int        m_mainVertical;                                         // +0x250
    BuyBitmaps m_mainBitmaps;                                          // +0x254
    Vec2       m_mainListPlace;                                        // +0x26c
    int        m_mainListHorizontal;                                   // +0x274
    int        m_mainListVertical;                                     // +0x278
    int        m_mainFont;                                             // +0x27c
    Vec2       m_mainStep;                                             // +0x280
    int        m_mainIconColor;                                        // +0x288
    int        m_mainChosenColor;                                      // +0x28c
    BuyBitmaps m_mainIcons;                                            // +0x290  two for each entry
    Vec2       m_mainAreaPlace;                                        // +0x2a8
    Vec2       m_mainAreaSize;                                         // +0x2b0
    BuyText    m_mainMoney;                                            // +0x2b8
    BuyText    m_mainTitle;                                            // +0x2c8
    Vec2       m_playersPlace;                                         // +0x2d8  the list of the players
    int        m_playersHorizontal;                                    // +0x2e0
    int        m_playersVertical;                                      // +0x2e4
    BuyBitmaps m_playersBitmaps;                                       // +0x2e8
    BuyText    m_playersMoney;                                         // +0x300
    BuyText    m_playersTitle;                                         // +0x310
    BuyText    m_playersBack;                                          // +0x320
    BuyText    m_playersGive;                                          // +0x330
    BuyText    m_playersClose;                                         // +0x340
    BuyText    m_playersCaption;                                       // +0x350
    BuyButton  m_playersBackButton;                                    // +0x360
    BuyButton  m_playersCloseButton;                                   // +0x370
    BuyButton  m_playersGiveButton;                                    // +0x380
    int        m_playersHeaderFont;                                    // +0x390
    int        m_playersHeaderColor;                                   // +0x394
    int        m_playersOwnedColor;                                    // +0x398  what a player has and has not, then the same for the chosen one
    int        m_playersMissingColor;                                  // +0x39c
    int        m_playersChosenOwnedColor;                              // +0x3a0
    int        m_playersChosenMissingColor;                            // +0x3a4
    int        m_unknown3A8;                                           // +0x3a8
    int        m_unknown3AC;                                           // +0x3ac
    int        m_unknown3B0;                                           // +0x3b0
    BuyPoint   m_playersHeader1;                                       // +0x3b4
    BuyPoint   m_playersHeader2;                                       // +0x3c4
    BuyPoint   m_playersHeader3;                                       // +0x3d4
    BuyPoint   m_playersHeader4;                                       // +0x3e4
    BuyPoint   m_playersListPlace;                                     // +0x3f4
    int        m_listFont;                                             // +0x404  of the names and prices on all pages
    Vec2       m_playersNamePlace;                                     // +0x408
    Vec2       m_playersMagicPlace;                                    // +0x410
    Vec2       m_playersTechPlace;                                     // +0x418
    Vec2       m_playersWeaponPlace;                                   // +0x420
    Vec2       m_playersOtherWeaponPlace;                              // +0x428
    Vec2       m_playersStep;                                          // +0x430
    BuyBitmaps m_playersRowBitmaps;                                    // +0x438
    BuyBitmaps m_playersChosenBitmaps;                                 // +0x450
    BuyBitmaps m_playersHeaderBitmaps;                                 // +0x468
    BuyBitmaps m_playersEmptyBitmaps;                                  // +0x480
    Vec2       m_playersRowAreaPlace;                                  // +0x498
    Vec2       m_playersRowAreaSize;                                   // +0x4a0
    // The page of the magic.
    Vec2       m_magicPlace;                                           // +0x4a8
    int        m_magicHorizontal;                                      // +0x4b0
    int        m_magicVertical;                                        // +0x4b4
    BuyBitmaps m_magicBitmaps;                                         // +0x4b8
    BuyText    m_magicMoney;                                           // +0x4d0
    BuyText    m_magicTitle;                                           // +0x4e0
    BuyText    m_magicBack;                                            // +0x4f0
    BuyText    m_magicClose;                                           // +0x500
    BuyText    m_magicCaption;                                         // +0x510
    BuyText    m_magicSelection;                                       // +0x520  the name of the chosen entry
    BuyButton  m_magicBackButton;                                      // +0x530
    BuyButton  m_magicCloseButton;                                     // +0x540
    int        m_magicHeaderFont;                                      // +0x550
    int        m_magicHeaderColor;                                     // +0x554
    int        m_unknown558;                                           // +0x558
    Vec2       m_magicNameHeaderPlace;                                 // +0x55c
    Vec2       m_magicPriceHeaderPlace;                                // +0x564
    int        m_unknown56C;                                           // +0x56c
    int        m_unknown570;                                           // +0x570
    Vec2       m_magicListPlace;                                       // +0x574
    Vec2       m_magicRowStep;                                         // +0x57c
    Vec2       m_magicNamePlace;                                       // +0x584
    Vec2       m_magicPricePlace;                                      // +0x58c
    Vec2       m_magicDetailPlace;                                     // +0x594  what follows is about the chosen entry
    BuyBitmaps m_magicDetailBitmaps;                                   // +0x59c
    int        m_magicDetailColor;                                     // +0x5b4
    int        m_magicDetailFont;                                      // +0x5b8
    Vec2       m_magicIconPlace;                                       // +0x5bc
    Vec2       m_magicDescriptionPlace;                                // +0x5c4
    Vec2       m_magicCostTextPlace;                                   // +0x5cc
    Vec2       m_magicRunningCostTextPlace;                            // +0x5d4
    Vec2       m_magicHoldTextPlace;                                   // +0x5dc
    Vec2       m_unknown5E4;                                           // +0x5e4
    int        m_unknown5EC;                                           // +0x5ec
    Vec2       m_magicMarkStep;                                        // +0x5f0
    Vec2       m_unknown5F8;                                           // +0x5f8
    Vec2       m_magicCostPlace;                                       // +0x600
    Vec2       m_magicRunningCostPlace;                                // +0x608
    Vec2       m_magicHoldPlace;                                       // +0x610
    Vec2       m_unknown618;                                           // +0x618
    BuyBitmaps m_magicCostBitmaps;                                     // +0x620
    BuyBitmaps m_magicHoldBitmaps;                                     // +0x638
    BuyBitmaps m_magicBlockedBitmaps;                                  // +0x650  behind the chosen entry when the player cannot buy it
    BuyBitmaps m_magicChosenBitmaps;                                   // +0x668
    BuyBitmaps m_magicOwnedBitmaps;                                    // +0x680
    BuyBitmaps m_magicChosenOwnedBitmaps;                              // +0x698
    Vec2       m_magicRowAreaPlace;                                    // +0x6b0  where the pointer chooses it, from the name
    Vec2       m_magicRowAreaSize;                                     // +0x6b8
    // The page of the tech; it also has the things to throw.
    Vec2       m_techPlace;                                            // +0x6c0
    int        m_techHorizontal;                                       // +0x6c8
    int        m_techVertical;                                         // +0x6cc
    BuyBitmaps m_techBitmaps;                                          // +0x6d0
    BuyText    m_techMoney;                                            // +0x6e8
    BuyText    m_techTitle;                                            // +0x6f8
    BuyText    m_techBack;                                             // +0x708
    BuyText    m_techClose;                                            // +0x718
    BuyText    m_techCaption;                                          // +0x728
    BuyText    m_techSelection;                                        // +0x738  the name of the chosen entry
    BuyButton  m_techBackButton;                                       // +0x748
    BuyButton  m_techCloseButton;                                      // +0x758
    int        m_techHeaderFont;                                       // +0x768
    int        m_techHeaderColor;                                      // +0x76c
    int        m_unknown770;                                           // +0x770
    Vec2       m_techNameHeaderPlace;                                  // +0x774
    Vec2       m_techPriceHeaderPlace;                                 // +0x77c
    int        m_unknown784;                                           // +0x784
    int        m_unknown788;                                           // +0x788
    Vec2       m_techListPlace;                                        // +0x78c
    Vec2       m_techRowStep;                                          // +0x794
    Vec2       m_techNamePlace;                                        // +0x79c
    Vec2       m_techPricePlace;                                       // +0x7a4
    Vec2       m_techDetailPlace;                                      // +0x7ac  what follows is about the chosen entry
    BuyBitmaps m_techDetailBitmaps;                                    // +0x7b4
    int        m_techDetailColor;                                      // +0x7cc
    int        m_techDetailFont;                                       // +0x7d0
    Vec2       m_techIconPlace;                                        // +0x7d4
    Vec2       m_techDescriptionPlace;                                 // +0x7dc
    Vec2       m_techCostTextPlace;                                    // +0x7e4
    Vec2       m_unknown7EC;                                           // +0x7ec
    Vec2       m_unknown7F4;                                           // +0x7f4
    Vec2       m_techCarriedTextPlace;                                 // +0x7fc
    int        m_unknown804;                                           // +0x804
    Vec2       m_techMarkStep;                                         // +0x808
    Vec2       m_unknown810;                                           // +0x810
    Vec2       m_techCostPlace;                                        // +0x818
    Vec2       m_unknown820;                                           // +0x820
    Vec2       m_unknown828;                                           // +0x828
    Vec2       m_techCarriedPlace;                                     // +0x830
    BuyBitmaps m_techCostBitmaps;                                      // +0x838
    BuyBitmaps m_unknown850;                                           // +0x850
    BuyBitmaps m_techBlockedBitmaps;                                   // +0x868  behind the chosen entry when the player cannot buy it
    BuyBitmaps m_techChosenBitmaps;                                    // +0x880
    BuyBitmaps m_techOwnedBitmaps;                                     // +0x898
    BuyBitmaps m_techChosenOwnedBitmaps;                               // +0x8b0
    Vec2       m_techRowAreaPlace;                                     // +0x8c8  where the pointer chooses it, from the name
    Vec2       m_techRowAreaSize;                                      // +0x8d0
    // The page of the weapons.
    Vec2       m_weaponPlace;                                          // +0x8d8
    int        m_weaponHorizontal;                                     // +0x8e0
    int        m_weaponVertical;                                       // +0x8e4
    BuyBitmaps m_weaponBitmaps;                                        // +0x8e8
    BuyText    m_weaponMoney;                                          // +0x900
    BuyText    m_weaponTitle;                                          // +0x910
    BuyText    m_weaponBack;                                           // +0x920
    BuyText    m_weaponClose;                                          // +0x930
    BuyText    m_weaponCaption;                                        // +0x940
    BuyText    m_weaponSelection;                                      // +0x950  the name of the chosen entry
    BuyButton  m_weaponBackButton;                                     // +0x960
    BuyButton  m_weaponCloseButton;                                    // +0x970
    int        m_weaponHeaderFont;                                     // +0x980
    int        m_weaponHeaderColor;                                    // +0x984
    int        m_unknown988;                                           // +0x988
    Vec2       m_weaponNameHeaderPlace;                                // +0x98c
    Vec2       m_weaponPriceHeaderPlace;                               // +0x994
    int        m_unknown99C;                                           // +0x99c
    Vec2       m_weaponListPlace;                                      // +0x9a0
    Vec2       m_weaponRowStep;                                        // +0x9a8
    Vec2       m_weaponNamePlace;                                      // +0x9b0
    Vec2       m_weaponPricePlace;                                     // +0x9b8
    Vec2       m_weaponDetailPlace;                                    // +0x9c0  what follows is about the chosen entry
    BuyBitmaps m_weaponDetailBitmaps;                                  // +0x9c8
    int        m_weaponDetailColor;                                    // +0x9e0
    int        m_weaponDetailFont;                                     // +0x9e4
    Vec2       m_weaponIconPlace;                                      // +0x9e8
    Vec2       m_weaponRating1TextPlace;                               // +0x9f0
    Vec2       m_weaponRating2TextPlace;                               // +0x9f8
    Vec2       m_weaponRating3TextPlace;                               // +0xa00
    Vec2       m_weaponRating4TextPlace;                               // +0xa08
    Vec2       m_weaponAmmoTextPlace;                                  // +0xa10
    int        m_weaponNumMarks;                                       // +0xa18
    Vec2       m_weaponMarkStep;                                       // +0xa1c
    Vec2       m_weaponRating1Place;                                   // +0xa24
    Vec2       m_weaponRating2Place;                                   // +0xa2c
    Vec2       m_weaponRating3Place;                                   // +0xa34
    Vec2       m_weaponRating4Place;                                   // +0xa3c
    Vec2       m_weaponAmmoPlace;                                      // +0xa44
    BuyBitmaps m_weaponEmptyMarkBitmaps;                               // +0xa4c
    BuyBitmaps m_weaponMarkBitmaps;                                    // +0xa64
    BuyBitmaps m_weaponBlockedBitmaps;                                 // +0xa7c  behind the chosen entry when the player cannot buy it
    BuyBitmaps m_weaponChosenBitmaps;                                  // +0xa94
    BuyBitmaps m_weaponOwnedBitmaps;                                   // +0xaac
    BuyBitmaps m_weaponChosenOwnedBitmaps;                             // +0xac4
    Vec2       m_weaponRowAreaPlace;                                   // +0xadc  where the pointer chooses it, from the name
    Vec2       m_weaponRowAreaSize;                                    // +0xae4
};
// Draws all bitmaps of a list at a place, each in its own color.
__forceinline void DrawBitmaps(BuyBitmaps::Walk& walk, BuyBitmaps& bitmaps, const Vec2& place, const Vec2& scale, HUDWindow*& window)
{
    for (walk = bitmaps.GetWalk(); !walk.IsAtEnd(); walk.Next())
        walk.Get()->Draw(place, scale, window, kHUDStart, kHUDStart, -1.0f);
}
__forceinline void DrawBitmaps(BuyBitmaps& bitmaps, const Vec2& place, const Vec2& scale, HUDWindow*& window)
{
    for (BuyBitmaps::Walk walk = bitmaps.GetWalk(); !walk.IsAtEnd(); walk.Next())
        walk.Get()->Draw(place, scale, window, kHUDStart, kHUDStart, -1.0f);
}
}
