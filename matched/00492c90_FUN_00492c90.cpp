// STATUS: 71.4% partial (by-value return; original adds k before loading the out pointer)
// FUNCTION: 00492c90
struct R2 { int a; int b; };
struct Range492 { int a; int b; R2 Split(int k); };
R2 Range492::Split(int k) { R2 r = { a, b + k }; return r; }
