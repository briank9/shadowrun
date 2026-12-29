// Asks for textures that are to be loaded in the background, as ElementalRequests.h does for shader balls.
#pragma once

#include "ElementalRequests.h"

namespace Elemental
{
int OnTextureLoaded(IO::FinishedRequest* request);                     // 0x00546840, the name is a guess
// Like IO::LoadShared, with the last two arguments the other way around.
void LoadTexture(const ResourceId& id, int priority, void* context, NodeReferenceBase* out, IO::WaitingRequests* requests,
                 int (*function)(IO::FinishedRequest*));               // 0x00547d80
}
