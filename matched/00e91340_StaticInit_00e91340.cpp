// FUNCTION: 0x00e91340
// NAME: QosManager_Init
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Startup] Creates the global Netlib::CQosManager at 010f6910, which runs the connection tests of found matches: 100 free entries, two empty lists and the pointer to itself; registers its clean-up.
struct GlobalObj { GlobalObj(); };
extern GlobalObj g_obj;
extern void* g_sentinel;
extern void* g_p2c;
extern void* g_p30;
extern void* g_p38;
extern void* g_p3c;
extern void* g_p40;
extern char g_flag;
extern void* g_addr34;
extern void* g_addr28;
extern void* g_addr10;
extern "C" int __cdecl atexit(void (__cdecl *fn)());
extern "C" void __cdecl dtor_fn();

void __cdecl StaticInit_00e91340() {
    g_obj.GlobalObj::GlobalObj();
    g_p2c = &g_addr34;
    g_p30 = 0;
    g_p38 = 0;
    g_p3c = &g_addr28;
    g_p40 = 0;
    if (!g_sentinel) {
        g_sentinel = &g_addr10;
        g_flag = 0;
    }
    atexit(dtor_fn);
}
