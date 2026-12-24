// STATUS: MATCH
// DOES: [Core] Copies a list of 16-byte records into another list.
// NAME: Array16_Assign_007eca90
#pragma warning(disable: 4291)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;   // 0x11e86e0
extern void* g_heap;            // 0x11e86d8
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Sub { virtual void vf0(); int c, d; };
struct E16 { float a; int pad4; int c, d; E16(); __forceinline E16& operator=(const E16& o) { a = o.a; struct P { int c, d; }; *(P*)&c = *(const P*)&o.c; return *this; } };
struct V16 {
    E16* data; int count;
    void operator=(const V16& s);
};
// FUNCTION: 007eca90
void V16::operator=(const V16& s) {
    int n = s.count;
    if (n > 0) {
        const E16* src = s.data;
        if (n != count) {
            if (data) Mem_FreeOrRelease(data, g_heap);
            count = n;
            data = new (g_allocDesc) E16[n];
        }
        for (int i = 0; i < count; i++) data[i] = src[i];
    } else if (data) {
        Mem_FreeOrRelease(data, g_heap);
        count = 0;
        data = 0;
    }
}
