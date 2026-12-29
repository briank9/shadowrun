// What the enhanced vision shows. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HeapAllocator.h"
#include <vector>
#include "HUDElement.h"

namespace sr
{
class HUDBitmap;

class HUDVision : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDVision(ClassData* classData);
    virtual ~HUDVision();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetVisible(bool isVisible);                           // 0x009098c0
    // Left out: 99 %, the order in which two numbers are loaded differs in four places.
    virtual void Draw();                                               // 0x00909bf0
    virtual int GetNumber();                                           // 0x0090a8c0

    // The flash over the whole screen, for the moment when the vision is switched on.
    void StartFlash();                                                 // 0x009098f0
    void StopFlash();                                                  // 0x00909910

    static NodeClassData* s_class;                                     // 0x0195a180

private:
    typedef std::vector<HUDBitmap*> Bitmaps;

    static HUDVision* Create(HandlePool pool);

    enum FlashState
    {
        kFlashBeginning,
        kFlashFadingIn,
        kFlashShowing,
        kFlashFadingOut,
        kFlashOver
    };

    Vec4       m_flashColor;                                           // +0xb0
    // For the three kinds of characters: the color at strength 1 and the one at 0.
    Vec4       m_strongColor0;                                         // +0xc0
    Vec4       m_weakColor0;                                           // +0xd0
    Vec4       m_strongColor2;                                         // +0xe0
    Vec4       m_weakColor2;                                           // +0xf0
    Vec4       m_strongColor1;                                         // +0x100
    Vec4       m_weakColor1;                                           // +0x110
    float      m_fadeInTime;                                           // +0x120
    float      m_flashTime;                                            // +0x124
    float      m_fadeOutTime;                                          // +0x128
    Vec2       m_textPlace;                                            // +0x12c  from the place of the character on the screen
    Vec2       m_bitmapPlace;                                          // +0x134
    Vec2       m_textOffset;                                           // +0x13c  only y is used
    Vec2       m_unknown144;                                           // +0x144
    float      m_minDistance;                                          // +0x14c
    Bitmaps    m_nearBitmaps;                                          // +0x150
    Bitmaps    m_farBitmaps;                                           // +0x160
    Bitmaps    m_farBitmaps0;                                          // +0x170  the same for the first kind
    FlashState m_flashState;                                           // +0x180
    float      m_timeLeft;                                             // +0x184  in this state
    double     m_lastTime;                                             // +0x188  of the last picture; 0 before the first one
};
}
