// The effects that mission scripts have started under a name, so that other actions and conditions find them again.
#pragma once

#include "LookupMap.h"
#include "ObjectHandle.h"
#include "SharedWString.h"

namespace gaia { class AI; }

// For the texts as keys of a map. Both must have a text.
inline bool operator<(const SharedWString& a, const SharedWString& b) { return wcscmp(a.GetText(), b.GetText()) < 0; }

namespace sr
{
// The objects are of the class sr::srEvent. The handles are the general ones that the script values have too, which game/ calls handles
// of an AI; the name of the type in the exe is not known.
typedef ObjectHandle<gaia::AI> EffectHandle;
typedef LookupMap<SharedWString, EffectHandle> NamedEffects;
}
