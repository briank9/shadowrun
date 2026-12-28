// The crosshair of a weapon. Only what the weapons use; the names are ours, the classes come when their files are built.
#pragma once

#include "Array.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "ResourceId.h"
#include "SrHud.h"

namespace sr
{
class HudCrosshair : public HUDElement
{
public:
    static ClassData* s_class;                                         // 0x01957930
};

}

// The exe calls this one where a weapon gets its crosshair.
template <> ObjectHandle<sr::HUDElement>& ObjectHandle<sr::HUDElement>::operator=(const sr::HUDElement* object);   // 0x0078c140

namespace sr
{
// The same crosshair for several sizes of the screen. See HudRenderer::ChooseVariant.
class HudCrosshairVariants : public Node
{
public:
    Array<ResourceId> m_files;                                         // +0x0c

    static ClassData* s_class;                                         // 0x01957934
};
}
