// STATUS: MATCH
// DOES: [Files] Always returns 0x80004001; virtual function 4 of IO::ClientUser::EISDActionUser.
// CSRResourceManager::vf06
struct S_0045cbd0 { int vf06(int, int, int); };
// FUNCTION: 004b6100
int S_0045cbd0::vf06(int, int, int) { return -2147467263; }
