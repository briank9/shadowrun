// STATUS: MATCH
// ADDRESS: 0x0099b040
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns 1 when the address in the argument lies outside the block at +0x18 of the object (+0x14 entries of 20 bytes), else 0.
// NAME: Wwise_Pool_IsOutside20_0099b040

struct Item { int data[5]; };

struct S_0099b040 {
    unsigned char pad[0x14];
    unsigned int count;
    Item* base;
    int Wwise_FUN_0099b040(Item* p);
};

// FUNCTION: 0x0099b040
int S_0099b040::Wwise_FUN_0099b040(Item* p) {
    if (p < base || p >= base + count)
        return 1;
    return 0;
}
