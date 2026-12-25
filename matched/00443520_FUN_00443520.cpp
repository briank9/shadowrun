// STATUS: MATCH (by-value 4-byte struct return: hidden out pointer in eax)
// DOES: [Containers] Returns the address of one entry of an array of 336-byte entries, whose pointer is the first value of the object through the address in the first argument.
// FUNCTION: 00443520
struct It { char* p; };
struct Pool150 { char* base; It Get(int idx); };
It Pool150::Get(int idx) { It r = { base + idx * 0x150 }; return r; }
