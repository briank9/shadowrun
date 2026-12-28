// The weapons of Shadowrun. Only what other files use; the class comes when its files (0x008874a0-0x008998b0) are built.
#pragma once

#include "SrObject.h"

namespace sr
{
struct WeaponUse;

class Weapon : public Object
{
public:
    // Does what another machine has reported and takes the rounds from clip and reserve. The name is ours.
    void UseFromMessage(const WeaponUse* use);                         // 0x00897480

    const ObjectHandle<Biped>& GetHolder() const { return m_holder; }

    static Adept::EntityClassData* s_class;                            // 0x01959d38

private:
    char                m_unknown350[0xfc];                            // +0x350
    ObjectHandle<Biped> m_holder;                                      // +0x44c
};
}
