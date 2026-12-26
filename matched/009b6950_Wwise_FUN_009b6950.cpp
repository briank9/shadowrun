// STATUS: MATCH
// DOES: [Audio] If the value at +0x7c of the object is zero, returns 2; otherwise calls Locked_FreeEntry (009c6e40) on the value at +0x7c with the same arguments and returns its result.
// NAME: Wwise_CallIf_Locked_FreeEntry
struct Inner_009b6950 { int Run(int a, int b, int c); };
struct Owner_009b6950 { char pad_0[0x7c]; Inner_009b6950* p; int Wrap(int a, int b, int c); };
// FUNCTION: 009b6950
int Owner_009b6950::Wrap(int a, int b, int c) { if (p) return p->Run(a, b, c); return 2; }
