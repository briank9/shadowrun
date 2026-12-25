// STATUS: MATCH
// DOES: [Animation] Returns the given bits of the chosen byte of the array at offset 0x1c.
// Byte table at +0x1c: returns table[i] & mask.
struct ByteTable { char pad_0[0x1c]; signed char* tbl; int AndAt(int i, signed char m); };

// FUNCTION: 0095a370
int ByteTable::AndAt(int i, signed char m) { return tbl[i] & m; }
