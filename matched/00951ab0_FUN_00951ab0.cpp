// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Reads a number value of a match from a LIVE search result; "not set" stays "not set".
// NAME: SearchResult_GetTeamNumber_00951ab0
struct C { bool Probe(int a, int b, int* pb); bool F(int a, int b, int* c); };
// FUNCTION: 00951ab0
bool C::F(int a, int b, int* c) { bool r = Probe(a, b, &b); if (r) { if (b == (int)0x80000000) *c = 0x80000000; else *c = b; } return r; }
