// The rules of a match of Shadowrun. Only what the files of the AI use; the class comes when its file is built.
#pragma once

#include "AdeptGameType.h"

namespace sr
{
class srGameType : public Adept::GameType
{
public:
    // The class gaia::gaiaGameType between the two is not here yet; its functions are the first of these.
    virtual void Vf4B();                                               // 0x00750990
    virtual void Vf4C();                                               // 0x007533c0
    virtual void Vf4D();                                               // 0x00755f00
    virtual void Vf4E();                                               // 0x00752320
    virtual void Vf4F();                                               // 0x0051e0e0
    virtual void Vf50();                                               // 0x0051e100
    virtual void Vf51();                                               // 0x0051e120
    virtual void Vf52();                                               // 0x007550a0
    virtual void Vf53();                                               // 0x00750660
    virtual void Vf54();                                               // 0x00752a20
    virtual void Vf55();                                               // 0x00750690
    virtual void Vf56();                                               // 0x0075ecd0
    virtual void Vf57();                                               // 0x0075aa30
    virtual void Vf58();                                               // 0x007522d0
    virtual void Vf59();                                               // 0x00755000
    virtual void Vf5A();                                               // 0x0075cdf0
    virtual void Vf5B();                                               // 0x0075f0f0
    virtual void Vf5C();                                               // 0x00757bb0
    virtual void Vf5D();                                               // 0x007506d0
    virtual void Vf5E();                                               // 0x007528f0
    virtual void Vf5F();                                               // 0x0051d590
    virtual void Vf60();                                               // 0x00752300
    virtual void Vf61();                                               // 0x0051d5b0
    virtual void Vf62();                                               // 0x0051d5c0
    virtual void Vf63();                                               // 0x0051d5d0
    virtual void Vf64();                                               // 0x0051d5e0
    virtual void Vf65();                                               // 0x007528e0
    virtual void Vf66();                                               // 0x00755230
    virtual void Vf67();                                               // 0x0051d610
    virtual void Vf68();                                               // 0x0051d8c0
    virtual void Vf69();                                               // 0x00752c30
    // Whether the bots may use minions. The name is a guess.
    virtual bool HasMinions();                                         // 0x0051d630

    // Whether it is the character of the player at this computer; for others it returns a setting. The name is a guess.
    bool IsOwnCharacter(Adept::Entity* character);                     // 0x007556d0
};
}
