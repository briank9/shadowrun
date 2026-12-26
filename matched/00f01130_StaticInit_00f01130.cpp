// STATUS: MATCH (gen_clusters: H16)
// DOES: [Startup] Clean-up at the end of the program: frees the texts of the 512 places in the list of bone names at 01957d08.
// NAME: BoneNames_Cleanup
// atexit destructor of a static array of 512 objects of 0xc bytes with an out-of-line dtor:
// `eh vector destructor iterator'(g_arr, 0xc, 512, E::~E).
struct E { int d[3]; ~E(); };

// FUNCTION: 00f01130 ??__Fg_arr@@YAXXZ
E g_arr[512];
