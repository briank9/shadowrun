// STATUS: MATCH
// DOES: [Network] Empties a list and closes the record of a Windows request.
struct M1 { char d[0x2c]; ~M1(); };
struct M2 { ~M2(); };
struct S { int a; M1 m; M2 n; ~S(); };
// FUNCTION: 00668790
S::~S() {}
