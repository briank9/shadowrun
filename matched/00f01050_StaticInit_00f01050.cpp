// STATUS: MATCH (gen_clusters: H16)
// atexit destructor of a static array of 1 objects of 0x78 bytes with an out-of-line dtor:
// `eh vector destructor iterator'(g_arr, 0x78, 1, E::~E).
struct E { int d[30]; ~E(); };

// FUNCTION: 00f01050 ??__Fg_arr@@YAXXZ
E g_arr[1];
