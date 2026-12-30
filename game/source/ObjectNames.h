// Names for the objects that characters make.
#pragma once

#include "SharedWString.h"

namespace Adept { class AIInterface; class Entity; }

// The name of the maker, the kind of the object and the next free number, as in "name:tree12". Without a maker the first part is left
// out. The name of the function is ours.
void MakeObjectName(SharedWString& name, const SharedWString& kind, Adept::AIInterface* maker);    // 0x005c7e50
// The same with the name of a character and a given number.
void MakeObjectName(SharedWString& name, const SharedWString& kind, const Adept::Entity* character, int number);   // 0x005c7fe0
