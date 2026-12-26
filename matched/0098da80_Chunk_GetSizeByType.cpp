// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns how many bytes a message to the sound monitor has, by its type.
// NAME: Wwise::Monitor_GetMessageSize
// FUNCTION: 0x0098da80

struct ChunkData {
    int eType;
    unsigned long u04;
    union {
        unsigned long u08;
        unsigned short w08;
    };
    union {
        unsigned long u0c;
        unsigned short w0c;
    };
    unsigned short w10;
    unsigned short w12;
    unsigned short w14;
    unsigned char pad16[0x36];
    unsigned short w4c;
    unsigned char pad4e[0x9a];
    unsigned long uE8;
};

unsigned long Chunk_GetSizeByType(const ChunkData* pChunk) {
    switch (pChunk->eType) {
    case 0x1:
        return 0x50;
    case 0x8:
        return pChunk->w14 + 0x16;
    case 0x200:
        return 0x20;
    case 0x800:
        return pChunk->w10 + 0x12;
    case 0x4000:
        return pChunk->u0c * 12 + 0x10;
    case 0x8000:
        return pChunk->u08 * 0x1c + 0xc;
    case 0x10000:
        return pChunk->w08 * 2 + 0xa;
    case 0x20000:
        return pChunk->w0c * 2 + 0xe;
    case 0x40000:
        return pChunk->u0c * 0x20 + 0x10;
    case 0x80000:
        return pChunk->u08 * 0xa0 + 0x10;
    case 0x100000:
        return 0x34;
    case 0x200000:
        return pChunk->w0c * 0x28 + 0x14;
    case 0x400000:
        return pChunk->u08 * 0x3c + 0xc;
    case 0x800000:
        return pChunk->uE8 * 8 + 0xec;
    case 0x1000000:
        return pChunk->u08 * 0x44 + 0xc;
    case 0x2000000:
        return pChunk->w4c + 0x4e;
    case 0x4000000:
        return 0x14;
    default:
        return 0xf8;
    }
}
