// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [AI] Blocks one cell of an AI map grid.
// NAME: gaia::AIMap::Grid::BlockCell
struct BitField_5d8ce0 {
    int bits;
    void Clear(int bit, int mask);
};
struct SubItem {
    int f0; short f4; short f6; BitField_5d8ce0 f8; char pad[0x10];
    void ClearBit(int bit) {
        f4 &= (short)~(1 << bit);
        f8.Clear(bit, 0xfff);
    }
};
struct BigBuf {
    char raw[0x384];
    BigBuf(void* src);
    SubItem& At(int idx) { return *(SubItem*)(raw + idx * 0x38); }
};
struct Param_5da1f0 { int f0, f4, idx8, rowC, bit10; };
struct MgrSub {
    char pad[0x18];
    char* base;
    void Fn_5946b0(int id);
    short Fn_5954d0(BigBuf* buf);
};
struct Mgr {
    char pad[0x3c0];
    MgrSub** sub;
};
extern Mgr* g_mgr_1279d80;
struct Obj_5da1f0 {
    char pad[0x20];
    short* ids;
    void Run(Param_5da1f0* p);
};
inline MgrSub* Sub() { return *g_mgr_1279d80->sub; }
// FUNCTION: 005da1f0
void Obj_5da1f0::Run(Param_5da1f0* p) {
    BigBuf buf((*g_mgr_1279d80->sub)->base + ids[p->idx8] * 0x384);
    buf.At(p->rowC).ClearBit(p->bit10);
    (*g_mgr_1279d80->sub)->Fn_5946b0(ids[p->idx8]);
    MgrSub* m = *g_mgr_1279d80->sub; short* slot = &ids[p->idx8]; *slot = m->Fn_5954d0(&buf);
}
