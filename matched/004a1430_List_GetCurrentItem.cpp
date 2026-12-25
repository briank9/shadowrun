// STATUS: MATCH
// NAME: Anim::AnimMultiHolder::GetCurrentSlot
// DOES: [Animation] Returns the part of an animation holder that is chosen at the moment, or null.
struct ListCur { char pad_0[8]; int items[8]; int cur; int GetCurrentItem(); };
// FUNCTION: 004a1430
int ListCur::GetCurrentItem() { if (cur >= 0) return items[cur]; return 0; }
