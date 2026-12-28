// A light. Only what the script actions use; the names of the last two functions are guesses.
#pragma once

struct Vec4;

namespace Elemental
{
class Light
{
public:
    enum { kFlagOn = 0x400 };
    // Both tell the light manager.
    Light* SetFlags(unsigned flags);                                   // 0x00548190
    Light* ClearFlags(unsigned flags);                                 // 0x005481c0
    void Restart();                                                    // 0x00546c20  sets a time that is 0 to its first value
    void SetColor(const Vec4& color);                                 // 0x00555630
};
}
