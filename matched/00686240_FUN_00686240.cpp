// STATUS: MATCH (by-value 4-byte struct return: hidden out pointer in eax)
// DOES: [Containers] Returns the address of one entry of an array of 160-byte entries, whose pointer is the first value of the object through the address in the first argument.
// FUNCTION: 00686240
struct It { char* p; };
struct Pool160 { char* base; It Get(int idx); };
It Pool160::Get(int idx) { It r = { base + idx * 0xa0 }; return r; }
