// The parts of game objects of Shadowrun itself: the base classes, and what others use of the techs and magics whose own files are not built yet.
#pragma once

#include "Ammo.h"
#include "AntiMagicTech.h"
#include "Equipment.h"
#include "Gecko.h"
#include "Glider.h"
#include "Gust.h"
#include "Hearing.h"
#include "Hologram.h"
#include "Magic.h"
#include "SrClassGroup.h"
#include "SrComponent.h"
#include "Tech.h"
#include "Zoom.h"

namespace sr
{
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
}
