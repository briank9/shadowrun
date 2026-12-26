// STATUS: MATCH (gen_clusters: H16)
// DOES: [Startup] Clean-up at the end of the program: destroys the four global records of the files that LIVE stores for a user, at 010f91c8.
// NAME: UserStorages_Cleanup
// atexit destructor of a static array of 4 objects of 0xd68 bytes with an out-of-line dtor:
// `eh vector destructor iterator'(g_arr, 0xd68, 4, E::~E).
struct E { int d[858]; ~E(); };

// FUNCTION: 00f01030 ??__Fg_arr@@YAXXZ
E g_arr[4];
