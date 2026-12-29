// The four calls that a player can choose with the directions of the controller. The name of the class comes from the exe, the others are
// ours.
#pragma once

#include "GameMemory.h"
#include "HUDElement.h"

namespace sr
{
class HUDBitmap;

class HUDSitAware : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDSitAware(ClassData* classData);
    virtual ~HUDSitAware();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Left out: 99 %, the order in which two numbers are loaded differs in two places.
    virtual void Draw();                                               // 0x0091c5b0
    virtual int GetNumber();                                           // 0x0091ba50

    enum Direction
    {
        kNoDirection,
        kLeft,
        kUp,
        kDown,
        kRight
    };
    // The picture of this direction flashes, and its text is shown.
    void Show(int direction);                                          // 0x0091baa0

    static NodeClassData* s_class;                                     // 0x0195a1c4

private:
    static HUDSitAware* Create(HandlePool pool);

    struct Text
    {
        Vec2 m_place;                                                  // +0x00
        int  m_unknown08;                                              // +0x08
        int  m_unknown0C;                                              // +0x0c
        int  m_unknown10;                                              // +0x10
        int  m_font;                                                   // +0x14
    };

    // Both go on with the flash. The first one is for the text, the second one for the pictures.
    Vec4 GetTextColor(const Vec4& color);                              // 0x0091c1c0
    Vec4 GetColor(const Vec4& color, const Vec4& flashColor);          // 0x0091c350

    int        m_direction;                                            // +0xb0  the one that is shown
    int        m_flashStep;                                            // +0xb4  0: fades in, 1: stays, 2: fades out
    float      m_flashStart;                                           // +0xb8  of this step
    float      m_stepTime;                                             // +0xbc  how long it takes
    Vec2       m_upPlace;                                              // +0xc0
    Vec2       m_downPlace;                                            // +0xc8
    Vec2       m_leftPlace;                                            // +0xd0
    Vec2       m_rightPlace;                                           // +0xd8
    Vec4       m_upTextColor;                                          // +0xe0
    Text       m_upText;                                               // +0xf0
    Text       m_rightText;                                            // +0x108
    Vec4       m_rightTextColor;                                       // +0x120
    Vec4       m_leftTextColor;                                        // +0x130
    Text       m_leftText;                                             // +0x140
    Text       m_downText;                                             // +0x158
    Vec4       m_downTextColor;                                        // +0x170
    Vec4       m_backgroundColor;                                      // +0x180
    Vec4       m_backgroundFlashColor;                                 // +0x190
    Vec4       m_color;                                                // +0x1a0
    Vec4       m_flashColor;                                           // +0x1b0
    HUDBitmap* m_background;                                           // +0x1c0
    HUDBitmap* m_upBitmap;                                             // +0x1c4
    HUDBitmap* m_downBitmap;                                           // +0x1c8
    HUDBitmap* m_leftBitmap;                                           // +0x1cc
    HUDBitmap* m_rightBitmap;                                          // +0x1d0
    float      m_fadeInTime;                                           // +0x1d4
    float      m_fadeOutTime;                                          // +0x1d8
    float      m_stayTime;                                             // +0x1dc
};
}
