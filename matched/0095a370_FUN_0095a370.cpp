// STATUS: MATCH
// Byte table at +0x1c: returns table[i] & mask.
struct ByteTable { char pad_0[0x1c]; signed char* tbl; int AndAt(int i, signed char m); };

// FUNCTION: 0095a370
int ByteTable::AndAt(int i, signed char m) { return tbl[i] & m; }
