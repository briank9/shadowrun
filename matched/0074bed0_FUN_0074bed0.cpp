// STATUS: MATCH
// DOES: [Camera] Switches the free debug camera on or off, while the pointer at offset 0x230 is not null.
struct S { char pad_0[0x230]; void* f_230; void Flush(); void Maybe(); };
// FUNCTION: 0074bed0
void S::Maybe() { if (f_230) Flush(); }
