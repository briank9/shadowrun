// STATUS: MATCH (autostub)
// DOES: [Audio] Always returns 2; virtual function 4 of Adept::WSoundIO.
// Adept::WSoundIO::vf04
struct S_004da340 { int vf04(int, int, int); };
// FUNCTION: 004da340
int S_004da340::vf04(int, int, int) { return 2; }
