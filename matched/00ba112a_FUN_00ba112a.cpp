// STATUS: MATCH (automatch: twin of 004b6010)
// DOES: [UI] Always returns the error "not implemented"; virtual function 08 in the vtable 00ff2af4.
// NAME: Xui_Return80004001_00ba112a
// CSRResourceReader::vf0A
struct S_0045c740 { int vf0A(int, int); };
// FUNCTION: 00ba112a
int S_0045c740::vf0A(int, int) { return -2147467263; }
