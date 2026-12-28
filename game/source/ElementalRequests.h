// What the graphics library does with files that were loaded.
#pragma once

#include "ElementalElement.h"
#include "NodeReference.h"
#include "Requests.h"

namespace Elemental
{
int OnShaderBallLoaded(IO::FinishedRequest* request);                  // 0x0055fca0, the name is a guess
}
