// STATUS: 48.9% Page pointer load folds into ADD, changing ESI lifetime
// FLAGS: /O1 /Gy
struct Object { int pad[6]; int status; };
struct Entry {
    unsigned short generation, flags;
    Object* object;
    int pad;
};
extern Entry* pages[];
extern unsigned limit;

__forceinline Object* resolve(unsigned handle) {
    Object* obj = 0;
    if (handle) {
        unsigned index = handle & 0xFFFF;
        if (index < limit) {
            Entry* page = pages[index >> 9];
            Entry* entry = page + (index & 511);
            if ((entry->flags & 1) && entry->generation == (handle >> 16))
                obj = entry->object;
        }
    }
    return obj;
}

// FUNCTION: 00b75129
int __stdcall Handle_ResolveStatus(unsigned handle, int* result) {
    *result = 0;
    Object* obj = resolve(handle);
    if (!obj)
        return 0x8030000A;
    *result = obj->status;
    return 0;
}
