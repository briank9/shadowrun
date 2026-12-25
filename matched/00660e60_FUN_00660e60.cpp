// STATUS: MATCH (gen_clusters: I27)
// DOES: [Network] Destroys the array with one 120-byte entry at offset 8.
// dtor of a class whose member array `E arr[1]` (E 0x78 bytes, out-of-line ~E) sits at +0x8:
// `eh vector destructor iterator'(arr, size, n, ~E) (0x9892c8).
struct E { char d[0x78]; ~E(); };
struct X { char pad[0x8]; E arr[1]; ~X(); };

// FUNCTION: 00660e60
X::~X() {}
