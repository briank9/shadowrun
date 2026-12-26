// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Array_TruncateShorts (00b99c03) on the value at +0x00 of the object with the value at +0x04.
// NAME: Xui_Call_Array_TruncateShorts
struct ShortArray { int pad[2]; void Array_TruncateShorts(int n); };
struct Fwd { ShortArray* a; int n; void Go(); };
// FUNCTION: 00b99ce6
void Fwd::Go() { a->Array_TruncateShorts(n); }
