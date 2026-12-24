// STATUS: MATCH
// DOES: [Network] Creates an empty network packet with its own memory.
// NAME: Netlib::Packet::Packet
void* w_memset(void* p, int v, unsigned n);
struct Bitstream {
 Bitstream(int a, int b, int c);
 virtual ~Bitstream();
 char pad_4[0x34];
};
struct Hd { unsigned lo; unsigned hi; Hd() : lo(0), hi(0x80000000) {} void Z() { lo = 0; hi = 0; } };
struct Ty { unsigned v; Ty(unsigned a) : v(a) {} };
struct SB { char name[0x40]; SB() { name[0] = 0; } };
struct S : SB {
 virtual void f0();
 Ty x;
 Hd h;
 S() : x(0x80000000) {}
};
struct Buf { char d[0x40]; Buf() { w_memset(d, 0, 0x40); } };
struct Packet : Bitstream {
 Hd a;
 Hd b;
 Hd c;
 int pad_50[2];
 S s1;
 S s2;
 Buf m1;
 Buf m2;
 short w;
 short pad_17a;
 char flag;
 Packet(char f);
};
// FUNCTION: 0065f4e0
Packet::Packet(char f) : Bitstream(0x4f0, 0x500, 0)
{
 w = 0;
 flag = f;
 c.Z();
}
