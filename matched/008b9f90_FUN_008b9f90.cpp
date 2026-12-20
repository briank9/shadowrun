// STATUS: PARTIAL
// FLAGS: /O2 /Gy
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

// FUNCTION: 008b9f90
void Obj_008b9f90::Update(int idx, const unsigned int* pSlot) {
    if (idx == 4 || idx == 5) idx = 2;
    VecElem_008b9f90* b = begin;
    unsigned int slot = *pSlot;
    if (b != 0 && slot < (unsigned int)(end - b)) {
        SubEntry_008b9f90* e = &b[slot].ptr[idx];
        e->time = g_clock->time;
        begin[*pSlot].ptr[idx].flags = 0;
        times[*pSlot] = g_clock->time;
    }
}
