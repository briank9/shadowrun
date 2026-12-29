// A place for messages. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HUDElement.h"
#include "SharedWString.h"

namespace sr
{
class HUDTextContainer : public HUDElement
{
public:
    void AddMessage(const SharedWString& text, const Vec4& color1, const Vec4& color2, double size, bool unknown, double duration);   // 0x009082d0
    void AddMessage(const SharedWString& text, const Vec4& color, bool unknown, double duration);   // 0x00908490
    void AddMessage(const SharedWString& text, bool unknown, double duration);   // 0x009084c0
    void Clear();                                                      // 0x009075a0
    int GetArea() const { return m_area; }

    static NodeClassData* s_class;                                     // 0x0195a174

private:
    int m_area;                                                        // +0xb0
};
}
