// FLAGS: /O2 /Gy
struct R { char pad[0x144]; unsigned char lo : 4, f5 : 1, q : 1, f6 : 1, f7 : 1; };
// FUNCTION: 00453dc0
int F(R* a, R* b) { return (a->f6 == b->f6 && a->f5 != b->f5 && a->f5) || (a->f6 && !b->f6); }
