// STATUS: 67.8% (from twin 00995280)
// Wwise::Pool_AllocRecord0x14
// COMPILER: 1310
// FLAGS: /O2 /Gy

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

// FUNCTION: 009a3d40
Elem20* Vec20::AddLast() {
    unsigned int len = (unsigned int)(end - begin);
    if (len >= cap) {
        if (!GrowArray(1)) {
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
