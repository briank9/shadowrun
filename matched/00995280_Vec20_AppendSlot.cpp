// STATUS: MATCH
// Wwise::Vec20_AppendSlot
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds an empty entry to the end of an array, with more memory when it is full, and returns its place, or zero when that fails.
// NAME: AkArray_AddLast_00995280

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

struct Elem20 {
    int d[5];
    Elem20();
};

struct Vec20 {
    unsigned int cap;
    Elem20* begin;
    Elem20* end;

    bool GrowArray(unsigned int n);
    Elem20* AddLast();
};

// FUNCTION: 00995280
Elem20* Vec20::AddLast() {
    unsigned int len = (unsigned int)(end - begin);
    if (len >= cap) {
        if (!GrowArray(3)) {
            return 0;
        }
    }
    if (len < cap) {
        new (end) Elem20();
        Elem20* r = end;
        end = r + 1;
        return r;
    }
    return 0;
}
