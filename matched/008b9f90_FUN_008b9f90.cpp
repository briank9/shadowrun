// STATUS: 10.9%
// FUNCTION: 0x008b9f90
// FLAGS: /O2 /Gy /EHsc
struct Clock_008b9f90 {
    char pad[0x30];
    double time;
};
extern Clock_008b9f90* g_clock;

struct SubEntry_008b9f90 {
    double time;
    int flags;
    int pad;
};
struct VecElem_008b9f90 {
    int a;
    SubEntry_008b9f90* ptr;
    int c;
    int d;
};
struct Obj_008b9f90 {
    char pad_0[0x8c];
    double* times;
    char pad_90[0xc];
    VecElem_008b9f90* begin;
    VecElem_008b9f90* end;
    void Update(int idx, const unsigned int* pSlot);
};
void Obj_008b9f90::Update(int idx, const unsigned int* pSlot) {
    if (idx == 4 || idx == 5) idx = 2;
    if (begin != 0 && *pSlot < (unsigned int)(end - begin)) {
        begin[*pSlot].ptr[idx].time = g_clock->time;
        begin[*pSlot].ptr[idx].flags = 0;
        times[*pSlot] = g_clock->time;
    }
}
