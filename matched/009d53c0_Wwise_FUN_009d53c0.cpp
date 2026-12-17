// STATUS: MATCH
// ADDRESS: 0x009d53c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern int g_vt0;
extern int g_vt1;
extern int g_vt2;
extern void __cdecl ak_free(void* p, unsigned int sz);
struct S_009d53c0 {
    void* volatile vt0;
    void* volatile vt1;
    void* Wwise_FUN_009d53c0(unsigned int flags);
};
// FUNCTION: 0x009d53c0
void* S_009d53c0::Wwise_FUN_009d53c0(unsigned int flags) {
    vt0 = &g_vt0;
    vt1 = &g_vt1;
    vt1 = &g_vt2;
    if (flags & 1)
        ak_free(this, 0xc);
    return this;
}
