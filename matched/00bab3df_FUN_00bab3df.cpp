// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Stores the first argument at +0x10 of the object and stores the second argument at +0x14.
// NAME: Obj_StoreValues_00bab3df
// thiscall: stores two args into this+0x10 and this+0x14.
struct Pair14 { char pad_0[0x10]; int a; int b; void Set(int x, int y); };

// FUNCTION: 00bab3df
void Pair14::Set(int x, int y) { a = x; b = y; }
