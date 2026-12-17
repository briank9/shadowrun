// STATUS: MATCH (by-value 4-byte struct return: hidden out pointer in eax)
// FUNCTION: 00686240
struct It { char* p; };
struct Pool160 { char* base; It Get(int idx); };
It Pool160::Get(int idx) { It r = { base + idx * 0xa0 }; return r; }
