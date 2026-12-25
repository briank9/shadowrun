// STATUS: MATCH (automatch: twin of 004cb680)
// DOES: [Core] Always returns zero.
// Adept::Application::vf2C
struct S_004cb680 { bool vf2C(int, int); };
// FUNCTION: 0071e230
bool S_004cb680::vf2C(int, int) { return false; }
