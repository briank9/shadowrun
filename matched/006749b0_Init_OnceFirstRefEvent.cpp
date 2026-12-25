// STATUS: MATCH
// DOES: [Core] Starts the basic parts of the engine at the first call: encryption, thread memory, log and memory pools; counts its users.
extern unsigned g_count;
extern void* g_event;
extern void initA();
extern void initB();
extern void initC();
extern void initD();
extern void configure(float, float);
__declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const wchar_t*);

// FUNCTION: 006749b0
unsigned Init_OnceFirstRefEvent(float x, float y) {
    if (g_count++ == 0) {
        initA();
        initB();
        initC();
        initD();
        configure(x, y);
        g_event = CreateEventA(0, 0, 1, 0);
    }
    return g_count;
}
