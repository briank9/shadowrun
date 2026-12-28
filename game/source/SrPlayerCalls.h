// Pictures over the whole screen, such as those of magic and tech: what is still missing in SrPlayer.h and SrHud.h. The functions belong
// to humanPlayer, HudRenderer and HUDElement; the names of the functions are ours.
#pragma once

#include "ResourceId.h"
#include "SrHud.h"
#include "SrPlayer.h"

namespace sr
{
class HUDElementCalls : public HUDElement
{
public:
    bool IsInScreen() const { return m_isInScreen; }

private:
    bool m_isInScreen;                                                 // +0x0c
};

class HudRendererCalls : public HudRenderer
{
public:
    // Loads the version that fits the screen.
    HUDElement* CreateElement(const ResourceId& id, srPlayer* player); // 0x006f9c40
};

class humanPlayerCalls : public humanPlayer
{
public:
    void AddScreenElement(HUDElement* element);                        // 0x007c9540
    void RemoveScreenElement(HUDElement* element);                     // 0x007c5910
};
}
