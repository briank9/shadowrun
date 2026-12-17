// STATUS: MATCH
struct WInit { char pad_0[8]; int a; char pad_c[6]; short b; int Init(); };
// FUNCTION: 00a10db0
int WInit::Init() { a = 0; b = 0; return 1; }
