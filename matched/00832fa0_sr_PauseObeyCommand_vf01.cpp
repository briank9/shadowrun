// STATUS: 28.7% Table::find param order / stack-address thiscall
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" int g_key1;
extern "C" int g_key2;
struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void write(void* p, int n);
};
struct Res {
    char pad0[0xc];
    int err;
};
struct Table {
    int __thiscall find(int key, Res* r);
    int __thiscall find(int k1, int k2, Res* r);
};
struct PauseObeyCommand {
    char pad0[0x10];
    int m_10;
    void __thiscall baseVf01(Stream* s, int key);
    void __thiscall vf01(Stream* s, Table tbl, Res* r);
};
// FUNCTION: 00832fa0
void __thiscall PauseObeyCommand::vf01(Stream* s, Table tbl, Res* r) {
    int k1 = tbl.find(g_key1, r);
    int k2 = tbl.find(k1, g_key2, r);
    baseVf01(s, k2);
    if (r->err < 1) {
        s->write(&m_10, 4);
    }
}
