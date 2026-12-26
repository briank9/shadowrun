// STATUS: MATCH
// DOES: [Shared] Always returns 0; used by hkDefaultError::showMessage.
// NAME: Havok_ReturnZero_00a4fd00
// CSRLogo::vf06
struct S_00409900 { int vf06(int, int); };
// FUNCTION: 00a4fd00
int S_00409900::vf06(int, int) { return 0; }
