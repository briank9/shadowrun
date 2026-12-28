// The buy screen. Only declarations of what the script actions use; the class comes when its file is built.
#pragma once

#include "Node.h"

namespace sr
{
class HUDBuy : public Node
{
public:
    // The pages. The scripts have numbers of their own for them.
    enum Page { kPageMain = 0, kPageWeapons = 1, kPageMagic = 2, kPageTech = 3, kPageUnknown4 = 4 };

    virtual void SetVisible(bool isVisible);                           // 0x009217c0

    // One entry of a page: the player can buy it, or not.
    void AllowWeapon(bool isAllowed, int index);                       // 0x00922570
    void AllowMagic(bool isAllowed, int index);                        // 0x009225c0
    void AllowTech(bool isAllowed, int index);                         // 0x00922610
};
}
