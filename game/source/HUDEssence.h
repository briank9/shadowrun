// The essence of the player, and how much of it magic and tech take. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HeapAllocator.h"
#include <vector>
#include "CopiedPlace.h"
#include "HUDElement.h"
#include "SharedWString.h"

namespace sr
{
class HUDBitmap;

class HUDEssence : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDEssence(ClassData* classData);
    virtual ~HUDEssence();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw();                                               // 0x00934c90
    virtual int GetNumber();                                           // 0x00936130

    // The topmost points flash, with a sound: so many are missing.
    void Flash(int numPoints);                                         // 0x00934640

    static NodeClassData* s_class;                                     // 0x0195a1dc

private:
    typedef std::vector<HUDBitmap*> Bitmaps;

    static HUDEssence* Create(HandlePool pool);

    // A piece with room for so many points. For one point there are pictures of their own; the others are the first point, the middle
    // and the last point of a higher picture. Without a color the pictures take their own ones.
    void DrawPiece(CopiedPlace place, int numPoints, const Vec4* color, Bitmaps& single, Bitmaps& parts);   // 0x00934060
    // Goes on with the flash and mixes its color into the given one.
    void MixFlash(Vec4& color);                                        // 0x00934a70

    // The numbers are for HUDWindow::GetColor.
    int           m_techColor;                                         // +0xb0
    int           m_chosenTechColor;                                   // +0xb4
    int           m_unknownB8;                                         // +0xb8
    int           m_chosenMagicColor;                                  // +0xbc
    int           m_textColor;                                         // +0xc0
    Vec2          m_pointSize;                                         // +0xc4
    float         m_gap;                                               // +0xcc  between two points
    float         m_numPointsInParts;                                  // +0xd0  how high the pictures of m_costParts are
    float         m_costGap;                                           // +0xd4  between the points and the pieces beside them
    Vec2          m_iconSize;                                          // +0xd8
    Vec2          m_textOffset;                                        // +0xe0
    float         m_fadeInTime;                                        // +0xe8
    float         m_fadeOutTime;                                       // +0xec
    float         m_stayTime;                                          // +0xf0
    Vec4          m_flashColor;                                        // +0x100
    SharedWString m_flashSound;                                        // +0x110
    int           m_flashStep;                                         // +0x114  0: fades in, 1: stays, 2: fades out
    float         m_flashStart;                                        // +0x118  of this step
    float         m_stepTime;                                          // +0x11c  how long it takes
    int           m_numFlashing;                                       // +0x120
    Bitmaps       m_frame;                                             // +0x124  each vector is for one point
    Bitmaps       m_bar;                                               // +0x134
    Bitmaps       m_magicPart;                                         // +0x144
    Bitmaps       m_techPart;                                          // +0x154
    Bitmaps       m_background;                                        // +0x164
    Bitmaps       m_costEnds;                                          // +0x174
    Bitmaps       m_costParts;                                         // +0x184
    Bitmaps       m_icons;                                             // +0x194
};
}
