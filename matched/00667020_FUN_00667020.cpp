// STATUS: MATCH (gen_clusters: I27)
// DOES: [Network] Destroys the 18 connections of 0x9800 bytes at offset 0x10.
// dtor of a class whose member array `E arr[18]` (E 0x9800 bytes, out-of-line ~E) sits at +0x10:
// `eh vector destructor iterator'(arr, size, n, ~E) (0x9892c8).
struct E { char d[0x9800]; ~E(); };
struct X { char pad[0x10]; E arr[18]; ~X(); };

// FUNCTION: 00667020
X::~X() {}
