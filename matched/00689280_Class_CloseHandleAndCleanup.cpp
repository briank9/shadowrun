// STATUS: MATCH
struct M1 { char d[0x74]; ~M1(); };
struct M2 { ~M2(); };
struct S { int a, b, c; M1 m; M2 n; ~S(); };
// FUNCTION: 00689280
S::~S() {}
