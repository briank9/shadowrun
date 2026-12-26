// STATUS: MATCH
// DOES: [Physics] Stores the argument in the list entry chosen by the value at +0x40 of the object (4 bytes each, list at +0x20).
// NAME: Havok_Obj_StoreValues_00a51ea0
struct S { int pad_0[8]; int arr[8]; int idx; void Add(int v); };
// FUNCTION: 00a51ea0
void S::Add(int v) { arr[idx] = v; }
