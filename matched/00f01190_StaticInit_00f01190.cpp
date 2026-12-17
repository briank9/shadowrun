// STATUS: MATCH (gen_clusters: H16)
// atexit destructor of a static array of 18 objects of 0x30 bytes with an out-of-line dtor:
// `eh vector destructor iterator'(g_arr, 0x30, 18, E::~E).
struct E { int d[12]; ~E(); };

// FUNCTION: 00f01190 ??__Fg_arr@@YAXXZ
E g_arr[18];
