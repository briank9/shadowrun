// How the graphics library asks for files. The functions belong to the file loading; names are ours. The merge should join
// this with the real headers.
#pragma once

#include "ElementalElement.h"
#include "NodeReference.h"

namespace IO
{
// Negative priorities come first (a guess). The function runs when the file is there.
Elemental::RequestReference NewRequest(int priority, int (*function)(FinishedRequest*), void* context, int unknown1, int unknown2);   // 0x00447bb0
void StartRequest(const ResourceId& id, const Elemental::RequestReference& request);   // 0x0048a0c0

// Puts an object that several others use into the reference, now or when its file is there.
void LoadShared(const ResourceId& id, int unknown, void* user, NodeReferenceBase* out, int (*function)(FinishedRequest*),
                Elemental::RequestQueue* requests);                    // 0x0049ce70
}

namespace Elemental
{
int OnShaderBallLoaded(IO::FinishedRequest* request);                  // 0x0055fca0, the name is a guess
}
