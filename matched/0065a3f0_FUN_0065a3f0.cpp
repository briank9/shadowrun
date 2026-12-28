// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Creates an entry from a copy of the network address of a machine and three more numbers.
// NAME: ClientEntry_Construct_0065a3f0
struct B { B(void* a); char p[0xb8]; };
struct O : B { int b8, bc, c0; O(void* a, const int& r, int c, int d); };
// FUNCTION: 0065a3f0
O::O(void* a, const int& r, int c, int d) : B(a), b8(r), bc(d), c0(c) {}
