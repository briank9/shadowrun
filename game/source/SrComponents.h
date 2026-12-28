// The parts of game objects of Shadowrun itself, whose settings stand in the ...Model classes. Only what the settings use;
// the classes come when their files are built.
#pragma once

#include "AdeptClassData.h"

namespace IO { class Stream; }
namespace Adept { class ComponentModel; }

namespace sr
{
class Component
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00885840

    static Adept::ComponentClassData* s_class;                         // 0x01959d20
};

class Ammo : public Component
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959ca8
};

class Equipment : public Component
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959d04
};

class Tech : public Equipment
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x008800b0

    static Adept::ComponentClassData* s_class;                         // 0x01959d00
};

class Magic : public Equipment
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x0087c490

    static Adept::ComponentClassData* s_class;                         // 0x01959cfc
};

class AntiMagicTech : public Tech
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959cb0
};

class Hologram : public Tech
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00864a70

    static Adept::ComponentClassData* s_class;                         // 0x01959cb4
};

class Hearing : public Tech
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959ccc
};

class Zoom : public Tech
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959cd4
};

class Glider : public Tech
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00874960

    static Adept::ComponentClassData* s_class;                         // 0x01959ce4
};

class Gecko : public Tech
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00876ef0

    static Adept::ComponentClassData* s_class;                         // 0x01959cec
};

class Gust : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00868900

    static Adept::ComponentClassData* s_class;                         // 0x01959cbc
};

class Strangle : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x008698b0

    static Adept::ComponentClassData* s_class;                         // 0x01959cc4
};

class TreeOfLife : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x0086dd50

    static Adept::ComponentClassData* s_class;                         // 0x01959cc8
};

class Minion : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00879450

    static Adept::ComponentClassData* s_class;                         // 0x01959cf4
};

// The number of the group of all classes of Shadowrun itself.
enum { kClassGroupShadowrun = 17 };
}
