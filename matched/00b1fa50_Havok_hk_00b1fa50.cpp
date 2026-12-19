// STATUS: 47.5% dropping /arch:SSE2 fixed cmovl, minor loop diffs remain
// FLAGS: /O2 /Gy /EHsc
struct Pair {
    unsigned short key;
    unsigned short val;
};
extern "C" void __cdecl Buffer_ReallocWithCopy(void* arr, int newCap, int elemSize);
struct Arr {
    Pair* data;
    int size;
    int capAndFlags;
    void __thiscall insertPair(void* unused, unsigned short val, unsigned short k1, unsigned short k2, short* out1, short* out2);
};
// FUNCTION: 00b1fa50
void __thiscall Arr::insertPair(void* unused, unsigned short val, unsigned short k1, unsigned short k2, short* out1, short* out2) {
    int newSize = size + 2;
    int cap = capAndFlags & 0x3fffffff;
    if (cap < newSize) {
        int newCap = cap * 2;
        if (newCap < newSize) {
            newCap = newSize;
        }
        Buffer_ReallocWithCopy(this, newCap, 4);
    }
    Pair* p = data + (newSize - 3);
    size = newSize;
    while (k2 <= p->key) {
        p[2] = p[0];
        p--;
    }
    p[2].key = k2;
    p[2].val = val;
    *out2 = (short)((p - data) + 2);
    while (k1 < p->key) {
        p[1] = p[0];
        p--;
    }
    p[1].key = k1;
    p[1].val = val;
    *out1 = (short)((p - data) + 1);
}
