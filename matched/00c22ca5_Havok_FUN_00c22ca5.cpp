// STATUS: MATCH (automatch: twin of 004b6010)
// DOES: [Shared] Always returns the error "not implemented".
// NAME: Havok_Return80004001_00c22ca5
// CSRResourceReader::vf0A
struct S_0045c740 { int vf0A(int, int); };
// FUNCTION: 00c22ca5
int S_0045c740::vf0A(int, int) { return -2147467263; }
