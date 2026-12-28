// The HUD. Only what the script actions use; the names of the members are guesses.
#pragma once

#include "DisplayString.h"
#include "GameClock.h"
#include "GameMath.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "ScriptValue.h"
#include "Vec4.h"
#include <vector>

namespace sr
{
typedef std::vector<gaia::ScriptValue, HeapAllocator<gaia::ScriptValue> > ScriptValues;

class HUDElement : public Node
{
public:
    virtual void SetVisible(bool isVisible);
};

// Shows pictures one after the other.
class HUDSlideShow : public HUDElement
{
public:
    void SetColor(const Vec4& color);                                 // 0x009086a0
    // The meaning of the numbers is not known.
    void ShowPicture(int picture, float unknown1, float unknown2, float unknown3);   // 0x00908630
    bool HidePicture();                                                // 0x009085f0
    void ShowPictures(int first, int last, float unknown1, float unknown2, float unknown3, float unknown4);   // 0x00908580
};

// The line with hints for the single player.
class HUDSinglePlayer : public HUDElement
{
public:
    // The values fill the gaps in the text.
    void SetText(const SharedWString& text, const ScriptValues& values, gaia::AI* owner);   // 0x009026e0
};

// The markers in the world.
class HUDNavPoint : public HUDElement
{
public:
    // The marker is at the object, or at the place without one. Returns its number. The meaning of most arguments is not known.
    int Add(Adept::Receiver* object, const SharedWString& text, const Vec3& place, int kind, const Vec4& color1, const Vec4& color2,
            const Vec4& color3, const Vec4& color4, double unknown1, double unknown2, double unknown3, double unknown4, int unknown5,
            int unknown6);                                             // 0x00901870
    int Add(Adept::Receiver* object, const SharedWString& text, const Vec3& place, int kind, const Vec4& color)
    {
        return Add(object, text, place, kind, color, color, color, color, -1.0, 0.0, -1.0, -1.0, 1, 1);
    }
    void Remove(int number);                                           // 0x00900230
};

// A part of the HUD that can move to another place.
class HUDPanel : public HUDElement
{
public:
    // INLINE: 00826c60 ?SetTargetPlace@HUDPanel@sr@@QAEXNNN@Z
    void SetTargetPlace(double x, double y, double z)
    {
        m_targetX = x;
        m_targetY = y;
        m_targetZ = z;
    }
    // INLINE: 00826c90 ?SetUnknown84@HUDPanel@sr@@QAEXH@Z
    void SetUnknown84(int value) { m_unknown84 = value; }
    // Starts the way of the element to its target at the present time.
    // INLINE: 00826ca0 ?StartMove@HUDPanel@sr@@QAEXXZ
    void StartMove()
    {
        m_isMoving = true;
        m_moveStart = g_gameClock->GetExactTime();
        m_unknown80 = 0;
        m_unknown88 = 0;
    }
    // INLINE: 00826cd0 ?SetTargetColor@HUDPanel@sr@@QAEXABUVec4@@@Z
    void SetTargetColor(const Vec4& color) { m_targetColor = color; }

private:
    char   m_unknown0C[0x3c];                                          // +0x0c
    double m_moveStart;                                                // +0x48
    double m_targetX;                                                  // +0x50
    double m_targetY;                                                  // +0x58
    double m_targetZ;                                                  // +0x60
    char   m_unknown68[8];                                             // +0x68
    Vec4   m_targetColor;                                              // +0x70
    int    m_unknown80;                                                // +0x80
    int    m_unknown84;                                                // +0x84
    int    m_unknown88;                                                // +0x88
    bool   m_isMoving;                                                 // +0x8c
};

// The HUD of one player.
class HUDBinding;
class HUDWindow : public Node
{
public:
    HUDBinding* GetWheel();                                            // 0x0078cc10  0 when there is none
    HUDPanel* FindPanel(int number);                                   // 0x0078e260
    // The areas have numbers from 0 to 2. A duration of -1 stands for the usual one.
    void AddMessage(int area, const SharedWString& text, const Vec4& color1, const Vec4& color2, double size, bool unknown,
                    double duration);                                  // 0x0078e7c0
    void AddMessageStandardSize(int area, const SharedWString& text, const Vec4& color, bool unknown, double duration);   // 0x0078e860
    void AddMessageSimple(int area, const SharedWString& text, bool unknown, double duration);   // 0x0078e900

    // INLINE: 00826a30 ?GetSlideShow@HUDWindow@sr@@QBEABV?$ObjectHandle@VHUDElement@sr@@@@XZ
    const ObjectHandle<HUDElement>& GetSlideShow() const { return m_slideShow; }
    // INLINE: 00826a40 ?GetHintLine@HUDWindow@sr@@QBEABV?$ObjectHandle@VHUDElement@sr@@@@XZ
    const ObjectHandle<HUDElement>& GetHintLine() const { return m_hintLine; }
    // Which texts the player sees when there are two kinds of them; probably for the controller or the keyboard.
    // INLINE: 00826a50 ?UsesOtherTexts@HUDWindow@sr@@QBE_NXZ
    bool UsesOtherTexts() const { return m_usesOtherTexts; }
    // For ammunition that the player gets.
    DisplayString& GetOneRoundText() { return m_oneRoundText; }
    DisplayString& GetRoundsText() { return m_roundsText; }

private:
    char                     m_unknown0C[0x4c];                        // +0x0c
    bool                     m_usesOtherTexts;                         // +0x58
    char                     m_unknown59[0x17];                        // +0x59
    ObjectHandle<HUDElement> m_slideShow;                              // +0x70
    char                     m_unknown74[4];                           // +0x74
    ObjectHandle<HUDElement> m_hintLine;                               // +0x78
    char                     m_unknown7C[0x12c];                       // +0x7c

public:
    // The names of the mouse buttons and of the keys that have no sign of their own.
    DisplayString            m_keyNames[114];                          // +0x1a8

private:
    DisplayString            m_oneRoundText;                           // +0x370  "%d round for %s"; a guess
    DisplayString            m_roundsText;                             // +0x374
};

class humanPlayer;

class HudRenderer
{
public:
    // The HUD of the first player at this machine that has one.
    HUDWindow* GetFirstWindow();                                       // 0x00442090
    void SetVisible(bool isVisible);                                   // 0x006f8a20
    // The number of the file for the size of this screen.
    int ChooseVariant(Array<ResourceId>& files, humanPlayer* player);  // 0x006f88f0
};
extern HudRenderer* g_hudRenderer;                                     // 0x01942c18

// Fills the gaps in a text: %1 with the first value, %t1 with it as a time and so on.
SharedWString FillPlaceholders(const SharedWString& text, const ScriptValues& values, gaia::AI* owner);   // 0x00588f90
}
