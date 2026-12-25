// STATUS: MATCH
// DOES: [Network] Destroys the LIVE session of a match with its queue of waiting players and its Windows request.
struct M1 { char d[0x74]; ~M1(); };
struct M2 { ~M2(); };
struct S { int a, b, c; M1 m; M2 n; ~S(); };
// FUNCTION: 00689280
S::~S() {}
