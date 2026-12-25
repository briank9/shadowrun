// STATUS: MATCH (autostub)
// DOES: [Audio] Always returns 0x8000; virtual function 6 of Adept::WSoundIO.
// Adept::WSoundIO::vf06
struct S_004da350 { int vf06(int); };
// FUNCTION: 004da350
int S_004da350::vf06(int) { return 32768; }
