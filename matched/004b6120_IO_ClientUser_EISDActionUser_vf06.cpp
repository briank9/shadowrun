// STATUS: MATCH
// DOES: [Files] Always returns 0x80004001; virtual function 6 of IO::ClientUser::EISDActionUser.
// IO::ClientUser::EISDActionUser::vf03
struct S_004b60f0 { int vf03(int, int, int, int, int, int, int); };
// FUNCTION: 004b6120
int S_004b60f0::vf03(int, int, int, int, int, int, int) { return -2147467263; }
