// STATUS: MATCH
// DOES: [App] Frees the class information of the application and its seven debug switches when the game ends.
// NAME: sr::srApplication::UnregisterClass
struct Singleton {
    virtual ~Singleton();
};
struct Obj { int d; };
void __cdecl Obj_Destroy(Obj* p);                       // 0x4f69c0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                    // DAT_011e86d8

inline void DeleteObj(Obj* p) {
    if (p) {
        Obj_Destroy(p);
        Mem_FreeOrRelease(p, g_heap);
    }
}

extern Singleton* g_s0;  // 01942c7c
extern Obj* g_o1;        // 01942c80
extern Obj* g_o2;
extern Obj* g_o3;
extern Obj* g_o4;
extern Obj* g_o5;
extern Obj* g_o6;
extern Obj* g_o7;        // 01942c98

// FUNCTION: 0070ead0
void Global_ReleaseSingletons_Octet(void) {
    delete g_s0;
    g_s0 = 0;
    DeleteObj(g_o1);
    g_o1 = 0;
    DeleteObj(g_o2);
    g_o2 = 0;
    DeleteObj(g_o3);
    g_o3 = 0;
    DeleteObj(g_o4);
    g_o4 = 0;
    DeleteObj(g_o5);
    g_o5 = 0;
    DeleteObj(g_o6);
    g_o6 = 0;
    DeleteObj(g_o7);
    g_o7 = 0;
}
