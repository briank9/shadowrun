// STATUS: MATCH (unlisted_3961: store index, clear a 16-bit table entry)
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the argument at +0x1c of the object and clears the value in the list entry chosen by the argument (2 bytes each, list at +0x00).
// NAME: Xui_Obj_StoreValues_00b9ad6c
struct X { unsigned short* tbl; char pad_4[0x18]; unsigned idx; void Clr(unsigned i); };

// FUNCTION: 00b9ad6c
void X::Clr(unsigned i) { idx = i; tbl[i] = 0; }
