// STATUS: 50.0% Page pointer load folds into ADD, changing ESI lifetime (2 bytes shorter)
// FLAGS: /O1 /Gy
struct Object { int pad[6]; int status; };
struct Entry {
    unsigned short generation, flags;
    Object* object;
    int pad;
};
extern Entry* pages[];
extern unsigned limit;

// FUNCTION: 00b75129
int __stdcall Handle_ResolveStatus(unsigned handle, int* result) {
    *result = 0;
    if (handle) {
        unsigned index = handle & 0xFFFF;
        if (index < limit) {
            Entry* entry = pages[index >> 9] + (index & 511);
            if ((entry->flags & 1) && entry->generation == (handle >> 16)) {
                Object* obj = entry->object;
                if (obj) {
                    *result = obj->status;
                    return 0;
                }
            }
        }
    }
    return 0x8030000A;
}
