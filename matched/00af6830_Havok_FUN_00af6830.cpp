// FUNCTION: 00af6830
// FLAGS: /O2 /Gy
// COMPILER: RTM

struct Entry00af6830 {
    unsigned char type;
    unsigned char pad1[2];
    unsigned char stride;
    unsigned int unk4;
    unsigned int key;
    unsigned int unkC;
};

struct Block00af6830 {
    unsigned int dataSize;
    unsigned int pad[3];
};

struct Stream00af6830 {
    Block00af6830** blocks;
};

extern "C" Entry00af6830* __cdecl Havok_FUN_00af6830(Stream00af6830* stream, unsigned int key, void** outPayload) {
    Block00af6830** curBlock = stream->blocks;
    for (;;) {
        Block00af6830* block = *curBlock++;
        char* p = (char*)block + 0x10;
        char* end = p + block->dataSize;
        while (p < end) {
            Entry00af6830* e = (Entry00af6830*)p;
            void* payload;
            switch (e->type) {
            case 0:
                goto next;
            case 1:
                return 0;
            case 2:
            case 3:
            case 6:
                payload = p + 0x10;
                break;
            case 4:
            case 5:
                payload = p + 0x20;
                break;
            default:
                continue;
            }
            if (e->key == key) {
                *outPayload = payload;
                return e;
            }
        next:
            p += e->stride;
        }
    }
}
