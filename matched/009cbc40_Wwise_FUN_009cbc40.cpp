// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 009cbc40
struct Slot5334 {
    int v;
    char pad_4[0x74];
};
extern Slot5334 g_slots5334[];

int Set5334(unsigned idx, int v) {
    if (idx >= 8) return 0x1f;
    g_slots5334[idx].v = v;
    return 1;
}
