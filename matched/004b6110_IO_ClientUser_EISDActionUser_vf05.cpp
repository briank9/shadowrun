// STATUS: MATCH (autostub)
// DOES: [Files] Always returns 0x80004001; virtual function 5 of IO::ClientUser::EISDActionUser.
// IO::ClientUser::EISDActionUser::vf05
struct S_004b6110 { int vf05(int, int, int, int); };
// FUNCTION: 004b6110
int S_004b6110::vf05(int, int, int, int) { return -2147467263; }
