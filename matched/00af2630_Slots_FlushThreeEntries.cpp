// STATUS: MATCH
typedef void (__thiscall *VFn)(void* self, unsigned short a, int b);

// FUNCTION: 00af2630
int Slots_FlushThreeEntries(int p1, unsigned short* arr, void* obj, int p4) {
    for (int i = 0; i < 3; i = i + 1) {
        unsigned short s = arr[i];
        if (s != 0xffff) {
            ((VFn)((*(void***)obj)[4]))(obj, s, p4);
            arr[i] = 0xffff;
        }
    }
    return (int)((char*)arr + 0x20);
}
