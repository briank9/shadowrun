// Pictures over each other. The name of the class comes from the exe, the others are ours. It has no Draw of its own, so nothing shows
// the pictures.
#pragma once

#include "GameMemory.h"
#include "HeapAllocator.h"
#include <vector>
#include "HUDElement.h"

namespace sr
{
class HUDBitmap;

class HUDElemental : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDElemental(ClassData* classData);
    virtual ~HUDElemental();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw();                                               // 0x00906050
    virtual int GetNumber();                                           // 0x009061f0

    static NodeClassData* s_class;                                     // 0x0195a16c

private:
    static HUDElemental* Create(HandlePool pool);

    // Only loaded and saved.
    Vec2 m_unknownB0;                                                  // +0xb0
    Vec2 m_unknownB8;                                                  // +0xb8
    Vec4 m_unknownC0;                                                  // +0xc0
    std::vector<HUDBitmap*> m_bitmaps;                                 // +0xd0
};
}
