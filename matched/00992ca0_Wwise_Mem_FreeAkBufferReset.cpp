// FUNCTION: 0x00992ca0
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern int g_pool;
int FreeMem(int, void*);
struct Obj {
    void* buf;
    int f4;
    int Term();
};
int Obj::Term() {
    if (buf) {
        FreeMem(g_pool, buf);
        buf = 0;
    }
    f4 = 0;
    return 1;
}
