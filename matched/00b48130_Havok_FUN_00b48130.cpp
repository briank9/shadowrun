// FUNCTION: 0x00b48130
// NAME: Havok_FUN_00b48130
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Entry {
    char pad[0x14];
    int offset;
    char pad2[0x18];
};
struct Stream {
    void** vtbl;
    int seek(int off, int mode) {
        return ((int (__thiscall*)(Stream*, int, int))vtbl[0x24 / 4])(this, off, mode);
    }
};
struct Loader {
    char pad[0x1c];
    Entry* m_entries;
    char pad2[0x4c];
    int m_base;
    int vf(Stream* s, int idx, int p3);
};
int Loader::vf(Stream* s, int idx, int p3) {
    int off = m_entries[idx].offset + m_base;
    if (s->seek(off, 0) != 0) return 1;
    return ((int (__thiscall*)(Loader*, Stream*, int, int))0x00b47f10)(this, s, idx, p3);
}
