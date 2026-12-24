// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Fills an array of 16-byte records from a block of memory.
// NAME: Array16_AssignBlock_0053b210
struct AllocDesc0053b210 { int x; };
extern AllocDesc0053b210 g_desc_0053b210;
extern void* g_heap_0053b210;
void* operator new[](unsigned int bytes, AllocDesc0053b210& d);
void __stdcall Mem_Free_0053b210(void* p, void* heap);
struct E16_0053b210 {
    unsigned v[4];
};
struct Arr_0053b210 {
    E16_0053b210* data;
    int size;
    void Assign(const E16_0053b210* src, int count);
};
// FUNCTION: 0053b210
void Arr_0053b210::Assign(const E16_0053b210* src, int count) {
    if (count != size) {
        if (count > 0) {
            if (data) Mem_Free_0053b210(data, g_heap_0053b210);
            size = count;
            data = new (g_desc_0053b210) E16_0053b210[count];
        } else {
            Mem_Free_0053b210(data, g_heap_0053b210);
            data = 0;
        }
    }
    for (int i = 0; i < size; ++i) {
        data[i] = src[i];
    }
}
