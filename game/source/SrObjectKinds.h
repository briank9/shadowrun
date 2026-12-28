// The kinds of objects of the game. srBiped has only what its settings use; the class comes when its file is built.
#pragma once

#include "SrClassGroup.h"
#include "SrBiped.h"
#include "SrComponents.h"
#include "SrProjectile.h"
#include "SrVTV.h"
#include "SrWeapon.h"

namespace sr
{
class srBiped : public Biped
{
public:
    static Adept::EntityClassData* s_class;                            // 0x01959e98
};

}
