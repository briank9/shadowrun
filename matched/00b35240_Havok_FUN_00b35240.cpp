// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the second argument in the list entry chosen by the first argument (8 bytes each, list at +0x04 of the object).
// NAME: Havok_Obj_StoreValues_00b35240
struct Slot8 { int a; float f; };
struct Pack { void Put(int i, float v); };
// FUNCTION: 00b35240
void Pack::Put(int i, float v) { ((Slot8*)this)[i].f = v; }
