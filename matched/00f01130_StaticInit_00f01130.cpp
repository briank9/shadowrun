// STATUS: MATCH (gen_clusters: H16)
// atexit destructor of a static array of 512 objects of 0xc bytes with an out-of-line dtor:
// `eh vector destructor iterator'(g_arr, 0xc, 512, E::~E).
struct E { int d[3]; ~E(); };

// FUNCTION: 00f01130 ??__Fg_arr@@YAXXZ
E g_arr[512];
