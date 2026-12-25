// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// DOES: [Containers] Returns the place the given number of entries behind a place in a ring queue.
// COMPILER: 1310
// FUNCTION: 00492c90
struct R2 { int a; int b; };
struct Range492 { int a; int b; R2 Split(int k); };
R2 Range492::Split(int k) { R2 r = { a, b + k }; return r; }
