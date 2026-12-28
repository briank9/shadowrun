// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Writes one bit into a message; marks an error when there is no room left.
// NAME: Netlib::Bitstream::WriteBool
struct B { char pad0[8]; unsigned char* buf; char pad1[8]; unsigned cursor; unsigned end; char pad2[0x15]; bool flag; void F(const bool& p); };
// FUNCTION: 0065cc60
void B::F(const bool& p) { unsigned c = cursor; flag |= (end - c) < 1; if (!flag) { unsigned i = c >> 3; if (p) buf[i] |= 1 << (c & 7); cursor += 1; } }
