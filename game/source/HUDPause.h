// The panel of the pause: pictures at one place of the window. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "BitmapRange.h"
#include "CopiedPlace.h"
#include "HUDElement.h"

namespace sr
{
class HUDBitmap;

class HUDPause : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDPause(ClassData* classData);
    virtual ~HUDPause();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 0091d6b0 ?SetVisible@HUDPause@sr@@UAEX_N@Z
    virtual void SetVisible(bool isVisible) { HUDElement::SetVisible(isVisible); }
    virtual void Draw();                                               // 0x0091e430
    // While it is visible it takes all input.
    virtual bool OnStickMoved(float x, float y, bool isMouse);          // 0x0091d6f0
    virtual bool OnMouseMoved(float x, float y, bool isMouse);          // 0x0091d700
    // Three of the buttons close it.
    virtual bool OnButton(int button, float unknown1, float unknown2, bool isUnknown3);   // 0x0091d6c0
    virtual int GetNumber();                                           // 0x0091e020
    virtual int GetLayerColor();                                       // 0x0091e030

    static NodeClassData* s_class;                                     // 0x0195a1d4

private:
    static HUDPause* Create(HandlePool pool);

    // Each one in its own color.
    void DrawBitmaps(CopiedPlace offset);                              // 0x0091e040

    int     m_layerColor;                                              // +0xb0
    Vec2    m_bitmapPlace;                                             // +0xb4
    int     m_horizontal;                                              // +0xbc  alignments
    int     m_vertical;                                                // +0xc0
    BitmapVector m_bitmaps;                                            // +0xc4
    int     m_unknownD4;                                               // +0xd4
    int     m_unknownD8;                                               // +0xd8
};
}
