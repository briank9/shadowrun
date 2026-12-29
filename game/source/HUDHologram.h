// The time that a hologram has left, over its mirror. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HeapAllocator.h"
#include <vector>
#include "HUDElement.h"

namespace sr
{
class HUDBitmap;

class HUDHologram : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDHologram(ClassData* classData);
    virtual ~HUDHologram();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw();                                               // 0x009090b0
    virtual int GetNumber();                                           // 0x00909490

    static NodeClassData* s_class;                                     // 0x0195a17c

private:
    typedef std::vector<HUDBitmap*> Bitmaps;

    static HUDHologram* Create(HandlePool pool);

    // What Draw does not use is only loaded and saved.
    Vec4    m_color;                                                   // +0xb0
    Vec2    m_bitmapPlace;                                             // +0xc0  from the place of the mirror on the screen
    Vec2    m_unknownC8;                                               // +0xc8
    Vec2    m_textPlace;                                               // +0xd0
    Vec2    m_unknownD8;                                               // +0xd8
    Vec2    m_unknownE0;                                               // +0xe0
    int     m_unknownE8;                                               // +0xe8
    int     m_unknownEC;                                               // +0xec
    int     m_unknownF0;                                               // +0xf0
    Bitmaps m_bitmaps;                                                 // +0xf4
    Bitmaps m_unknown104;                                              // +0x104
};
}
