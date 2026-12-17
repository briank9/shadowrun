// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
struct Item {
    char pad0[0x10];
    signed char off10;
    char pad1[7];
    unsigned char kind18;
};

// FUNCTION: 00aab7b0
char* FUN_00aab7b0(Item* p) {
    if (p->kind18 == 2) {
        return (char*)p + p->off10;
    }
    return 0;
}
