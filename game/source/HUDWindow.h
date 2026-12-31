// The HUD of one player: all panels, and the colors, fonts, icons and texts that they share. The name of the class comes from the
// exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "Dictionary.h"
#include <vector>
#include "Array.h"
#include "ClassData.h"
#include "DisplayString.h"
#include "HUDBitmap.h"
#include "Node.h"
#include "NodeReference.h"
#include "ObjectHandle.h"
#include "ObjectList.h"
#include "ResourceId.h"
#include "SharedWString.h"
#include "Vec2.h"
#include "Vec4.h"

namespace Elemental { class TextPrimitive; }

namespace sr
{
class HUDElement;
class humanPlayer;

typedef Dictionary<int, HUDBitmap*, std::less<int>, HeapAllocator<std::pair<const int, HUDBitmap*> > > AbilityIcons;
// A thing that has an icon of its own. The original compares the numbers with their sign, so it had a negative one. The name is ours.
enum HUDItem { kHUDNoItem = -1 };
typedef Dictionary<HUDItem, HUDBitmap*, std::less<HUDItem>, HeapAllocator<std::pair<const HUDItem, HUDBitmap*> > > ItemIcons;

class HUDWindow : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    HUDWindow(ClassData* classData);
    virtual ~HUDWindow();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    virtual void SetVisible(bool isVisible);                           // 0x0078af60
    virtual void Draw();                                               // 0x0078e2d0

    void LoadFonts();                                                  // 0x00792500  those for the language of the player
    void SetPlayer(const humanPlayer* player);                         // 0x0078ce00
    const ObjectHandle<humanPlayer>& GetPlayer() const { return m_player; }
    // INLINE: 00789110 ?GetPlayerNumber@HUDWindow@sr@@QBEHXZ
    int GetPlayerNumber() const { return m_playerNumber; }
    // Whether the player cannot act now; the panels have a switch of their own for that.
    // INLINE: 0079ce70 ?IsPlayerDead@HUDWindow@sr@@QBE_NXZ
    bool IsPlayerDead() const { return m_isPlayerDead; }

    // The part of the screen that the window covers.
    void SetArea(const Vec2& first, const Vec2& last);                 // 0x0078ba90
    // INLINE: 00789120 ?GetSize@HUDWindow@sr@@QBEABUVec2@@XZ
    const Vec2& GetSize() const { return m_size; }
    const Vec2& GetCenter() const { return m_center; }
    const Vec2& GetOrigin() const { return m_first; }
    // From the layout, which is made for 1280 x 720, to the screen.
    void LayoutPoint(const Vec2& point, int horizontal, int vertical, Vec2& place, const Vec2& scale);   // 0x0078bb50
    void LayoutPoint(const Vec2& point, int horizontal, int vertical, Vec2& place);   // 0x0078cdd0

    void DrawLine(const Vec2& a, const Vec2& b, const Vec4& color);    // 0x0078bd70
    void DrawRectangle(const Vec2& place, const Vec2& size, const Vec4& color);   // 0x0078bf50
    void MeasureText(int font, const SharedWString& text, Vec2& size, float scale);   // 0x0078ce90
    // alignment: 0 begins at the place, 1 is centered there. With 2 only a quarter of the width lies before the place.
    void DrawText(int font, const Vec2& place, const SharedWString& text, const Vec4& color, int alignment, float size);   // 0x0078d000

    void AddPanel(HUDElement* panel);                                  // 0x00791280
    HUDElement* FindPanel(int number);                                 // 0x0078e260
    void RemovePanel(HUDElement* panel);                               // 0x0078cb00
    void ReleaseUnknown6C();                                           // 0x0078cb70
    HUDElement* GetReticle();                                          // 0x0078cbc0
    HUDElement* GetBindingWheel();                                     // 0x0078cc10
    void SetReticleVisible(bool isVisible);                            // 0x0078cc60
    void SetBindingWheelVisible(bool isVisible);                       // 0x0078ccc0
    bool IsReticleVisible();                                           // 0x0078cd20
    bool IsBindingWheelVisible();                                      // 0x0078cd70
    bool IsPauseVisible();                                             // 0x0078e570

    // They give the input to all panels and return whether one of them has used it.
    bool OnNumberKey(void* key);                                       // 0x0078e590
    bool OnButton(int button, float unknown1, float unknown2, bool isUnknown3);   // 0x0078e610
    bool OnStickMoved(float x, float y, bool isMouse);                  // 0x0078e6a0
    bool OnMouseMoved(float x, float y, bool isMouse);                  // 0x0078e730

    // The areas have numbers from 0 to 2. A duration of -1 stands for the usual one.
    void AddMessage(int area, const SharedWString& text, const Vec4& color1, const Vec4& color2, double period, bool isHeld,
                    double duration);                                  // 0x0078e7c0
    void AddMessageStandardSize(int area, const SharedWString& text, const Vec4& color, bool isHeld, double duration);   // 0x0078e860
    void AddMessageSimple(int area, const SharedWString& text, bool isHeld, double duration);   // 0x0078e900
    void ClearMessages(int area);                                      // 0x0078e990

    HUDBitmap* GetTechIconSmall(int tech);                             // 0x00790980
    HUDBitmap* GetMagicIconSmall(int magic);                           // 0x007909c0
    HUDBitmap* GetItemIconSmall(HUDItem item);                       // 0x00790a00
    HUDBitmap* GetTechIconLarge(int tech);                             // 0x00790a40
    HUDBitmap* GetMagicIconLarge(int magic);                           // 0x00790a80
    HUDBitmap* GetItemIconLarge(HUDItem item);                       // 0x00790ac0
    HUDBitmap* GetTechIconForBuying(int tech);                         // 0x00790b00
    HUDBitmap* GetMagicIconForBuying(int magic);                       // 0x00790b40
    HUDBitmap* GetItemIconForBuying(HUDItem group);                  // 0x00790b80

    SharedWString FormatPickUpOffer(const SharedWString& item, const SharedWString& oldItem);   // 0x00792080
    SharedWString FormatPickedUp(const SharedWString& item);           // 0x00792280

    const Vec4& GetColor(int number);                                  // 0x0078bd60
    NodeReference<Elemental::TextPrimitive>& GetFont(int number);      // 0x0078c120

    // INLINE: 00826a30 ?GetSlideShow@HUDWindow@sr@@QBEABV?$ObjectHandle@VHUDElement@sr@@@@XZ
    const ObjectHandle<HUDElement>& GetSlideShow() const { return m_slideShow; }
    const ObjectHandle<HUDElement>& GetNavPoints() const { return m_navPoints; }
    // INLINE: 00826a40 ?GetHintLine@HUDWindow@sr@@QBEABV?$ObjectHandle@VHUDElement@sr@@@@XZ
    const ObjectHandle<HUDElement>& GetHintLine() const { return m_hintLine; }
    // Which texts the player sees when there are two kinds of them; probably for the controller or the keyboard.
    // INLINE: 00826a50 ?UsesOtherTexts@HUDWindow@sr@@QBE_NXZ
    bool UsesOtherTexts() const { return m_usesOtherTexts; }

    // For ammunition that the player gets: "%d round for %s"; a guess.
    DisplayString& GetOneRoundText() { return m_text179; }
    DisplayString& GetRoundsText() { return m_text180; }
    // The names of the mouse buttons and of the keys that have no sign of their own, m_text065 to m_text178.
    DisplayString& GetKeyName(int number) { return (&m_text065)[number]; }

    static NodeClassData* s_class;                                     // 0x01957924

private:
    enum { kNumLanguages = 11 };
    typedef std::vector<ResourceId> FontIds;
    typedef NodeReference<Elemental::TextPrimitive> FontReference;

    Array<ResourceId>         m_textTables;                            // +0x0c  one for each language
    bool                      m_isVisible;                             // +0x14
    HUDBitmap*                m_bitmap;                                // +0x18  what it is for is not known
    HUDPicture                m_plainPicture;                          // +0x20  for lines and rectangles
    bool                      m_usesOtherTexts;                        // +0x58
    ObjectList<HUDElement>    m_panels;                                // +0x5c
    ObjectHandle<HUDElement>  m_unknown6C;                             // +0x6c  nobody sets it
    // Panels that are needed often.
    ObjectHandle<HUDElement>  m_slideShow;                             // +0x70
    ObjectHandle<HUDElement>  m_navPoints;                             // +0x74
    ObjectHandle<HUDElement>  m_hintLine;                              // +0x78
    ObjectHandle<HUDElement>  m_reticle;                               // +0x7c
    ObjectHandle<HUDElement>  m_bindingWheel;                          // +0x80
    std::vector<FontReference> m_fonts;                               // +0x84
    std::vector<FontIds> m_fontIds;                                // +0x94  for each language

public:
    // The texts of the panels. What each one is for can only be seen where it is used.
    DisplayString m_text000, m_text001, m_text002, m_text003, m_text004, m_text005, m_text006, m_text007;   // +0xa4
    DisplayString m_text008, m_text009, m_text010, m_text011, m_text012, m_text013, m_text014, m_text015;   // +0xc4
    DisplayString m_lowAmmoText, m_noAmmoText, m_text018, m_text019, m_shotText, m_text021, m_text022, m_text023;   // +0xe4
    DisplayString m_text024, m_text025, m_text026, m_text027, m_text028, m_text029, m_text030, m_text031;   // +0x104
    DisplayString m_text032, m_text033, m_text034, m_text035, m_text036, m_text037, m_text038, m_text039;   // +0x124
    DisplayString m_text040, m_text041, m_text042, m_text043, m_text044, m_text045, m_text046, m_watchedText;   // +0x144
    DisplayString m_deadText, m_resurrectionText, m_effectText, m_otherEffectText, m_text052, m_text053, m_heldText, m_buyTimeText;   // +0x164
    DisplayString m_roundOverText, m_startingText, m_waitingText, m_overtimeText, m_unknownC4Text, m_text061, m_text062, m_text063;   // +0x184
    DisplayString m_text064, m_text065, m_text066, m_text067, m_text068, m_text069, m_text070, m_text071;   // +0x1a4
    DisplayString m_text072, m_text073, m_text074, m_text075, m_text076, m_text077, m_text078, m_text079;   // +0x1c4
    DisplayString m_text080, m_text081, m_text082, m_text083, m_text084, m_text085, m_text086, m_text087;   // +0x1e4
    DisplayString m_text088, m_text089, m_text090, m_text091, m_text092, m_text093, m_text094, m_text095;   // +0x204
    DisplayString m_text096, m_text097, m_text098, m_text099, m_text100, m_text101, m_text102, m_text103;   // +0x224
    DisplayString m_text104, m_text105, m_text106, m_text107, m_text108, m_text109, m_text110, m_text111;   // +0x244
    DisplayString m_text112, m_text113, m_text114, m_text115, m_text116, m_text117, m_text118, m_text119;   // +0x264
    DisplayString m_text120, m_text121, m_text122, m_text123, m_text124, m_text125, m_text126, m_text127;   // +0x284
    DisplayString m_text128, m_text129, m_text130, m_text131, m_text132, m_text133, m_text134, m_text135;   // +0x2a4
    DisplayString m_text136, m_text137, m_text138, m_text139, m_text140, m_text141, m_text142, m_text143;   // +0x2c4
    DisplayString m_text144, m_text145, m_text146, m_text147, m_text148, m_text149, m_text150, m_text151;   // +0x2e4
    DisplayString m_text152, m_text153, m_text154, m_text155, m_text156, m_text157, m_text158, m_text159;   // +0x304
    DisplayString m_text160, m_text161, m_text162, m_text163, m_text164, m_text165, m_text166, m_text167;   // +0x324
    DisplayString m_text168, m_text169, m_text170, m_text171, m_text172, m_text173, m_text174, m_text175;   // +0x344
    DisplayString m_text176, m_text177, m_text178, m_text179, m_text180;   // +0x364

private:
    ResourceId                m_unknown378;                            // +0x378
    // The icons: small, large and for the buy menu.
    AbilityIcons              m_smallTechIcons;                        // +0x380
    AbilityIcons              m_largeTechIcons;                        // +0x394
    AbilityIcons              m_buyTechIcons;                          // +0x3a8
    AbilityIcons              m_smallMagicIcons;                       // +0x3bc
    AbilityIcons              m_largeMagicIcons;                       // +0x3d0
    AbilityIcons              m_buyMagicIcons;                         // +0x3e4
    ItemIcons                 m_smallItemIcons;                        // +0x3f8
    ItemIcons                 m_largeItemIcons;                        // +0x40c
    ItemIcons                 m_buyItemIcons;                          // +0x420
    Vec2                      m_smallIconSize;                         // +0x434  the name is a guess, the next one too
    Vec2                      m_largeIconSize;                         // +0x43c
    Array<Vec4>               m_colors;                                // +0x444
    Vec4                      m_unknown450;                            // +0x450  a color
    ObjectHandle<humanPlayer> m_player;                                // +0x460
    bool                      m_isPlayerDead;                          // +0x464
    int                       m_playerNumber;                          // +0x468
    Vec2                      m_first;                                 // +0x46c  corner on the screen
    Vec2                      m_size;                                  // +0x474
    Vec2                      m_last;                                  // +0x47c
    Vec2                      m_center;                                // +0x484
};
}
