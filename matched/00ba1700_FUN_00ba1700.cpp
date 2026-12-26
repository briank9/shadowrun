// STATUS: MATCH (automatch: twin of 004b6100)
// DOES: [UI] Always returns the error "not implemented"; virtual function 06 in the vtable 00ff2b48.
// NAME: Xui_Return80004001_00ba1700
// CSRResourceManager::vf06
struct S_0045cbd0 { int vf06(int, int, int); };
// FUNCTION: 00ba1700
int S_0045cbd0::vf06(int, int, int) { return -2147467263; }
