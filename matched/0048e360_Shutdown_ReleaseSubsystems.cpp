// STATUS: MATCH
// DOES: [Core] Shuts down the system of classes and objects.
// NAME: ObjectSystem_Shutdown
struct Subsystem {
    ~Subsystem();
    static void operator delete(void*);
};
struct Allocator {};
extern Allocator* g_allocator;
extern int g_references;
extern Subsystem* g_subsystem;
void __stdcall Free(void*, Allocator*);
inline void Subsystem::operator delete(void* p) {
    Free(p, g_allocator);
}

void Shutdown1();
void Shutdown2();
void Shutdown3();
void Shutdown4();
void Shutdown5();
void Shutdown6();
void Finish();

// FUNCTION: 0048e360
int Shutdown_ReleaseSubsystems() {
    if (--g_references == 0) {
        Shutdown1();
        Shutdown2();
        Shutdown3();
        Shutdown4();
        Shutdown5();
        Shutdown6();
        delete g_subsystem;
        Finish();
    }
    return g_references;
}
