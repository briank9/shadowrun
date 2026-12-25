// STATUS: MATCH
// DOES: [Network] Deletes the lock and empties the list of session keys.
struct M1 { char d[0xfc]; ~M1(); };
struct M2 { ~M2(); };
struct S { int a; M1 m; M2 n; ~S(); };
// FUNCTION: 0063a270
S::~S() {}
