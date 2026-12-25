// STATUS: MATCH
// DOES: [Core] Returns whether the value that Get_Value0xC finds for the object at offset 0x4c is 0 or 3.
// FLAGS: /O2 /Gy /EHsc
struct In { int Q(); };
struct Out { char pad[0x4c]; In* in; };
// FUNCTION: 007a9530
bool __stdcall F_7a9530(Out* o) { int r = o->in->Q(); if (r == 0 || r == 3) return true; return false; }
