// The rules of the present game. Only what the files here use so far.
#pragma once

#include "TeamId.h"

namespace Adept
{
class Team;

// The names come from the functions in matched/. The addresses are those of gaia::gaiaGameType.
class GameType
{
public:
    virtual void Vf00(); virtual void Vf01(); virtual void Vf02(); virtual void Vf03();
    virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B();
    virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E(); virtual void Vf0F();
    virtual void Vf10(); virtual void Vf11(); virtual void Vf12(); virtual void Vf13();
    virtual void Vf14(); virtual void Vf15(); virtual void Vf16(); virtual void Vf17();
    virtual void Vf18(); virtual void Vf19(); virtual void Vf1A(); virtual void Vf1B();
    virtual void Vf1C(); virtual void Vf1D(); virtual void Vf1E(); virtual void Vf1F();
    virtual void Vf20(); virtual void Vf21(); virtual void Vf22(); virtual void Vf23();
    virtual void Vf24(); virtual void Vf25();
    virtual void Vf26(bool unknown);                                   // 0x0051df70
    virtual void Vf27(); virtual void Vf28(); virtual void Vf29(); virtual void Vf2A();
    virtual void Vf2B(); virtual void Vf2C(); virtual void Vf2D(); virtual void Vf2E();
    virtual void Vf2F(); virtual void Vf30(); virtual void Vf31(); virtual void Vf32();
    virtual void Vf33();
    virtual int GetNumTeams();                                         // 0x004e6f00
    virtual void Vf35(); virtual void Vf36();
    virtual void Vf37(); virtual void Vf38(); virtual void Vf39(); virtual void Vf3A();
    virtual void Vf3B(); virtual void Vf3C(); virtual void Vf3D(); virtual void Vf3E();
    virtual void Vf3F(); virtual void Vf40(); virtual void Vf41(); virtual void Vf42();
    virtual void Vf43(); virtual void Vf44(); virtual void Vf45(); virtual void Vf46();
    virtual void Vf47(); virtual void Vf48(); virtual void Vf49(); virtual void Vf4A();
    virtual void Vf4B(); virtual void Vf4C(); virtual void Vf4D(); virtual void Vf4E();
    virtual void Vf4F(); virtual void Vf50(); virtual void Vf51(); virtual void Vf52();
    virtual void Vf53(); virtual void Vf54(); virtual void Vf55(); virtual void Vf56();
    virtual void Vf57(); virtual void Vf58(); virtual void Vf59(); virtual void Vf5A();
    virtual void Vf5B(); virtual void Vf5C(); virtual void Vf5D(); virtual void Vf5E();
    virtual void Vf5F(); virtual void Vf60(); virtual void Vf61(); virtual void Vf62();
    virtual void Vf63(); virtual void Vf64(); virtual void Vf65(); virtual void Vf66();
    virtual void Vf67(); virtual void Vf68(); virtual void Vf69(); virtual void Vf6A();
    virtual void Vf6B(); virtual void Vf6C(); virtual void Vf6D(); virtual void Vf6E();
    virtual void Vf6F(); virtual void Vf70(); virtual void Vf71(); virtual void Vf72();
    virtual void Vf73(); virtual void Vf74(); virtual void Vf75(); virtual void Vf76();
    virtual void Vf77(); virtual void Vf78(); virtual void Vf79(); virtual void Vf7A();
    virtual void Vf7B();
    virtual void Vf7C(bool unknown);                                   // 0x00590e40

    // 0 when there is none.
    Team* FindTeam(const TeamId& team);                                // 0x004e7010
};
}
extern Adept::GameType* g_gameType;                                    // 0x0127905c
