// Asks for textures that are to be loaded in the background, as ElementalRequests.h does for shader balls.
#pragma once

#include "ElementalRequests.h"

namespace Elemental
{
int OnTextureLoaded(IO::FinishedRequest* request);                     // 0x00546840, the name is a guess
}
