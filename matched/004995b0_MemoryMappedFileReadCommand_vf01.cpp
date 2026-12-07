// STATUS: MATCH
extern unsigned g_mmf_limit;
extern unsigned g_mmf_base_add;
struct MMFReadCmd {
    virtual void vf00() {}
    virtual int vf01();
    int field_0c_pad[2];
    unsigned field_0c;
    int pad1[3];
    unsigned flags;
};
// FUNCTION: 004995b0
int MMFReadCmd::vf01() {
    if ((flags & 0xff000000) == 0x7f000000) {
        return true;
    }
    return field_0c + g_mmf_base_add <= g_mmf_limit;
}
