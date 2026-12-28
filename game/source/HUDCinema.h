// Shows pictures one after the other. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HUDElement.h"

namespace sr
{
class HUDCinema : public HUDElement
{
public:
    void SetColor(const Vec4& color);                                  // 0x009086a0
    // The meaning of the numbers is not known.
    void ShowPicture(int picture, float unknown1, float unknown2, float unknown3);   // 0x00908630
    bool HidePicture();                                                // 0x009085f0
    void ShowPictures(int first, int last, float unknown1, float unknown2, float unknown3, float unknown4);   // 0x00908580

    static NodeClassData* s_class;                                     // 0x0195a178
};
}
