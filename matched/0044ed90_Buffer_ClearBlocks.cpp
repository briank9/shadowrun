// FUNCTION: 0x0044ed90
// NAME: Buffer_ClearBlocks
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Slot {
    unsigned short f0;
    char pad[0x206];
};
struct Block {
    Slot slots[12];
    unsigned short f1860;
    char pad[6];
    int f1a68;
    int f1a6c;
};
struct Buffer {
    int f0;
    int f4;
    int f8;
    Block* m_blocks;
    void clearBlocks();
};
void Buffer::clearBlocks() {
    f8 = 0;
    for (int i = 0; i < 16; ++i) {
        Block& b = m_blocks[i];
        for (int j = 0; j < 12; ++j) {
            b.slots[j].f0 = 0;
        }
        b.f1860 = 0;
        b.f1a68 = 0;
        b.f1a6c = 0;
    }
}
