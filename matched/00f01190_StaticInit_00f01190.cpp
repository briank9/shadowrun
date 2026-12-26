// STATUS: MATCH (gen_clusters: H16)
// DOES: [Startup] Clean-up at the end of the program: frees the shared texts in a global table of 18 entries (48 bytes each) at 01105ca0.
// NAME: TextTable_Cleanup_01105ca0
// atexit destructor of a static array of 18 objects of 0x30 bytes with an out-of-line dtor:
// `eh vector destructor iterator'(g_arr, 0x30, 18, E::~E).
struct E { int d[12]; ~E(); };

// FUNCTION: 00f01190 ??__Fg_arr@@YAXXZ
E g_arr[18];
