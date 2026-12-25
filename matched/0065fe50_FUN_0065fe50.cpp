// STATUS: MATCH (gen_clusters: I27)
// DOES: [Network] Destroys the four records of the files that LIVE stores for the users (0xd68 bytes each, from offset 8 on).
// dtor of a class whose member array `E arr[4]` (E 0xd68 bytes, out-of-line ~E) sits at +0x8:
// `eh vector destructor iterator'(arr, size, n, ~E) (0x9892c8).
struct E { char d[0xd68]; ~E(); };
struct X { char pad[0x8]; E arr[4]; ~X(); };

// FUNCTION: 0065fe50
X::~X() {}
