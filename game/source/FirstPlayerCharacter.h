// The characters of the players, or rather their AI objects.
#pragma once

template <class T> class ObjectList;
namespace gaia { class AI; }

// Adds them to a list. onlyHuman leaves out the players that the computer plays. The name is ours.
void ListCharacters(ObjectList<gaia::AI>* list, bool onlyVf13, bool onlyHuman);   // 0x005ce2d0

// The character of the first player at any machine that has one, 0: there is none. The name is ours.
gaia::AI* GetFirstPlayerCharacter();                                   // 0x005ce3d0
