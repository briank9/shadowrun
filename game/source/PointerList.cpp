// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PointerList.cpp - the name is ours, the exe does not give the original one away.
// The copies of the functions of PointerList for the shots that a weapon reports and for those who report them. In the exe they stand
// between the functions of WeaponUpdate.cpp.
#include "PointerListCode.h"
#include "SrWeapon.h"
#include "WeaponUpdate.h"
#include "WeaponUseMessage.h"

// The entries at this moment.
// FUNCTION: 0093d1f0 ?GetAll@?$PointerList@VWeaponUseMessage@sr@@@@QAE?AURange@1@XZ
template PointerList<sr::WeaponUseMessage>::Range PointerList<sr::WeaponUseMessage>::GetAll();

// Takes the entry out of the list; the place then stands at the next one.
// FUNCTION: 0093de80 ?Erase@?$PointerList@VWeaponUpdate@sr@@@@QAEXAAVPlace@1@@Z
template void PointerList<sr::WeaponUpdate>::Erase(Place& place);
