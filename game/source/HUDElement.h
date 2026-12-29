// A panel of the HUD: a picture, more parts and one that flashes. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "ClassData.h"
#include "GameClock.h"
#include "HeapAllocator.h"
#include "HUDBitmap.h"
#include "Node.h"
#include "Vec2.h"
#include "Vec4.h"

namespace sr
{
class HUDWindow;

class HUDElement : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDElement(ClassData* classData);
    virtual ~HUDElement();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    virtual void SetVisible(bool isVisible);                           // 0x0079cea0
    virtual void Draw();                                               // 0x0079cee0
    // Without a color the pictures take their own ones. isCentered: the place counts from the middle of the window.
    virtual void DrawPictures(const Vec4* color, bool isCentered);     // 0x0079d730
    // All of them return whether the panel has used the input.
    virtual bool OnStickMoved(float x, float y, bool isMouse);          // 0x0079e620
    virtual bool OnMouseMoved(float x, float y, bool isMouse);          // 0x0079e630
    virtual bool OnButton(int button, float unknown1, float unknown2, bool isUnknown3);   // 0x0079e640
    virtual bool OnNumberKey(void* key);                               // 0x0079e650
    // For HUDWindow::FindPanel.
    virtual int GetNumber();                                           // 0x0079e660
    // Its number in the window. Only for the panels behind which the window puts a layer of color over the screen.
    virtual int GetLayerColor();                                       // 0x0079e670

    // Whether the panel belongs to what the window shows now: the player is alive or not.
    bool IsForThisState();                                             // 0x0079ceb0
    bool IsVisible() const { return m_isVisible; }
    void SetWindow(HUDWindow* window) { m_window = window; }
    void GetPlace(Vec2& place);                                        // 0x0079d120
    // The place of a point of the panel; the alignments say where in the panel it counts from.
    void GetPlaceInside(const Vec2& point, int horizontal, int vertical, Vec2& place);   // 0x0079d140

    // The flashing picture.
    // INLINE: 00826c60 ?SetFlashTimes@HUDElement@sr@@QAEXNNN@Z
    void SetFlashTimes(double fadeIn, double fadeOut, double stay)
    {
        m_fadeInTime = fadeIn;
        m_fadeOutTime = fadeOut;
        m_stayTime = stay;
    }
    // INLINE: 00826c90 ?SetNumFlashes@HUDElement@sr@@QAEXH@Z
    void SetNumFlashes(int count) { m_maxFlashes = count; }
    // Starts with the way from dark to bright and counts the flashes from 0 again.
    // INLINE: 00826ca0 ?StartFlashing@HUDElement@sr@@QAEXXZ
    void StartFlashing()
    {
        m_isFlashing = true;
        m_flashStart = g_gameClock->GetExactTime();
        m_flashState = kFadeIn;
        m_numFlashes = 0;
    }
    // INLINE: 00826cd0 ?SetFlashColor@HUDElement@sr@@QAEXABUVec4@@@Z
    void SetFlashColor(const Vec4& color) { m_flashColor = color; }

    static NodeClassData* s_class;                                     // 0x01957930

private:
    static HUDElement* Create(HandlePool pool);

protected:
    enum FlashState { kFadeIn, kFadeOut, kDark, kBright };

    struct Part
    {
        Part() {}

        Vec2       m_place;                                            // +0x00
        Vec2       m_size;                                             // +0x08
        HUDBitmap* m_bitmap;                                           // +0x10
    };

    bool       m_isVisible;                                            // +0x0c
    bool       m_isShownDead;                                          // +0x0d
    bool       m_isShownAlive;                                         // +0x0e
    Vec2       m_scale;                                                // +0x10
    HUDWindow* m_window;                                               // +0x18
    Vec2       m_size;                                                 // +0x1c
    Vec2       m_place;                                                // +0x24  see HUDWindow::LayoutPoint
    int        m_horizontal;                                           // +0x2c  a HUDAlignment
    int        m_vertical;                                             // +0x30
    HUDBitmap* m_bitmap;                                               // +0x34
    std::vector<Part, HeapAllocator<Part> > m_parts;                   // +0x38
    double     m_flashStart;                                           // +0x48
    double     m_fadeInTime;                                           // +0x50
    double     m_fadeOutTime;                                          // +0x58
    double     m_stayTime;                                             // +0x60  bright, and dark
    Vec4       m_flashColor;                                           // +0x70
    int        m_flashState;                                           // +0x80
    int        m_maxFlashes;                                           // +0x84
    int        m_numFlashes;                                           // +0x88
    bool       m_isFlashing;                                           // +0x8c
    HUDBitmap* m_flashBitmap;                                          // +0x90
    Vec2       m_flashSize;                                            // +0x94  when the picture has none
    Vec2       m_flashPlace;                                           // +0x9c
    int        m_flashHorizontal;                                      // +0xa4
    int        m_flashVertical;                                        // +0xa8
};
}
