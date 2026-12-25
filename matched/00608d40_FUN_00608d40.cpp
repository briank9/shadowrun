// STATUS: MATCH
// DOES: [AI] Clears the 4 bits for one direction in the cover value of a cell.
// thiscall: clears nibble i of the dword at this (this &= ~(0xf << 4*i)), ret 4.
struct Nib { unsigned w; void Clear(int i); };

// FUNCTION: 00608d40
void Nib::Clear(int i) { w &= ~(0xfu << (i * 4)); }
