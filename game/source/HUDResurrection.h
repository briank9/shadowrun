// Marks the friends who lie on the ground and can be brought back. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HeapAllocator.h"
#include <vector>
#include "HUDElement.h"

namespace sr
{
class HUDBitmap;

class HUDResurrection : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDResurrection(ClassData* classData);
    virtual ~HUDResurrection();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetVisible(bool isVisible);                           // 0x00906500
    virtual void Draw();                                               // 0x00906b20
    virtual int GetNumber();                                           // 0x00906890

    static NodeClassData* s_class;                                     // 0x0195a170

private:
    typedef std::vector<HUDBitmap*> Bitmaps;

    static HUDResurrection* Create(HandlePool pool);

    Vec2    m_textPlace;                                               // +0xb0  from the place of the character on the screen
    Vec2    m_bitmapPlace;                                             // +0xb8
    Vec2    m_unknownC0;                                               // +0xc0  only loaded and saved
    Vec4    m_deadColor;                                               // +0xd0  he lies on the ground
    Vec4    m_effectColor;                                             // +0xe0  an effect lasts on him
    Vec4    m_reviveColor;                                             // +0xf0  the same and Resurrection::IsResurrectedBy says yes
    float   m_blinkTime;                                               // +0x100  how long the marks of the living are there and away
    float   m_maxDistance;                                             // +0x104  0: any
    Bitmaps m_deadBitmaps;                                             // +0x108
    Bitmaps m_effectBitmaps;                                           // +0x118
    Bitmaps m_reviveBitmaps;                                           // +0x128
    float   m_timeLeft;                                                // +0x138  until the next change
    double  m_lastTime;                                                // +0x140  of the last picture; 0 before the first one
    bool    m_isBlinkOn;                                               // +0x148
};
}
