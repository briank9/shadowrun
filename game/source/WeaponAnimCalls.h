// The animation of a weapon and of the hands that hold it, as far as magic uses it. The class is sr::WeaponAnimStateEngine; the names of
// the two functions are ours.
#pragma once

#include "AnimStateEngine.h"

namespace sr
{
class WeaponAnimCalls : public Anim::AnimStateEngine
{
public:
    void ReturnToMovement(int unknown);                                // 0x008c3740
    void PlayOverlay(int state);                                       // 0x008c3140
};
}
