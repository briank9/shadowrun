// STATUS: MATCH (gen_clusters: H16)
// DOES: [Startup] Clean-up at the end of the program: destroys the four global LIVE sessions at 0153b788.
// NAME: GameSessions_Cleanup
// atexit destructor of a static array of 4 objects of 0x4c8 bytes with an out-of-line dtor:
// `eh vector destructor iterator'(g_arr, 0x4c8, 4, E::~E).
struct E { int d[306]; ~E(); };

// FUNCTION: 00f00fd0 ??__Fg_arr@@YAXXZ
E g_arr[4];
