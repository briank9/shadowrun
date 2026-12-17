// STATUS: 1.9% F_a61570: word byte-swap through a union temp; original keeps the temp in the dead P arg slot and folds +0x20 into the lea (ours puts it in the v slot)
struct P {
    char pad_0[0xc];
    unsigned char b0c;
    unsigned char b0d;
};
// FUNCTION: 00a61570
void F_a61570(int k, P* p, unsigned short v) {
    unsigned idx = p->b0d + 2 * p->b0c;
    unsigned char* base = (unsigned char*)p + 0x20 + 3 * idx;
    union { unsigned short w; unsigned char b[2]; } u;
    u.w = v;
    u.b[0] = (unsigned char)(v >> 8);
    u.b[1] = (unsigned char)v;
    *(unsigned short*)(base + 2 * k) = u.w;
}
