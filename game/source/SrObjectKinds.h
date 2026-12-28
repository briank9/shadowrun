// The kinds of objects of the game: only what their settings use; the classes come when their files are built.
#pragma once

#include "SrClassGroup.h"
#include "SrBiped.h"

namespace sr
{
class VTV : public Object
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::EntityModel* model);         // 0x007f97c0

    static Adept::EntityClassData* s_class;                            // 0x0195954c
};

class srBiped : public Biped
{
public:
    static Adept::EntityClassData* s_class;                            // 0x01959e98
};

class Projectile : public Object
{
public:
    // Whether a character has it in the hand.
    bool IsHeld();                                                     // 0x008d0e10

    static Adept::EntityClassData* s_class;                            // 0x01959ea8
};

class Weapon : public Object
{
public:
    static Adept::EntityClassData* s_class;                            // 0x01959d38
};
}
