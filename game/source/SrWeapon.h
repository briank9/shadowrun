// The weapons of Shadowrun. Only what other files use; the class comes when its files (0x008874a0-0x008998b0) are built.
#pragma once

#include "SrObject.h"

namespace sr
{
struct WeaponUse;

class Weapon : public Object
{
public:
    // Of the weapon itself; the names are ours.
    virtual Node* FindOwnMarker(const SharedString& name);             // slot 0x8b
    virtual Node* FindOwnJoint(const SharedString& name);

    // Does what another machine has reported and takes the rounds from clip and reserve. The name is ours.
    void UseFromMessage(const WeaponUse* use);                         // 0x00897480

    bool IsUnknown428() const { return m_unknown428; }
    const ObjectHandle<Biped>& GetHolder() const { return m_holder; }

    static Adept::EntityClassData* s_class;                            // 0x01959d38

private:
    char                m_unknown350[0xd8];                            // +0x350
    bool                m_unknown428;                                  // +0x428  whether it lies there and can be picked up?
    char                m_unknown42C[0x20];                            // +0x42c
    ObjectHandle<Biped> m_holder;                                      // +0x44c
};
}
