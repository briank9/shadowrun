// The machines with the animations of characters and weapons. Only the calls of sr::Biped; the classes come when their files are built.
#pragma once

#include "ObjectAnimStateEngine.h"

namespace sr
{
class srBipedAnimStateEngine : public ObjectAnimStateEngine
{
public:
    // The state from which it goes on after that is in the second argument.
    void PlayMotion(int state, int nextState);                         // 0x008c5a90  the name is a guess
};

class WeaponAnimStateEngine : public ObjectAnimStateEngine
{
public:
    void ReturnToMovement(int unknown);                                // 0x008c3740  the name is ours
    void PlayOverlay(int overlay);                                     // 0x008c3140  the name is a guess
};
}
