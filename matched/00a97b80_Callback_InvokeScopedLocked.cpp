// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Updates an old Havok file by one version; the needed classes are registered the first time, and the object tracker is open to the convert functions meanwhile.
// NAME: hkVersion_UpdateStepWithTracker
extern int entries[], handlers[];
extern void Register(int *);
extern int Build(void *, void *, int *);
struct Context {
    int words[3];
    Context(void *);
    ~Context();
};
extern Context *current;
struct Registry {
    bool initialized;
    Registry() {}
};

// FUNCTION: 00a97b80
int Invoke(void *a, void *b) {
    static Registry reg;
    if (!reg.initialized) {
        Register(entries);
        reg.initialized = true;
    }
    Context ctx(a);
    current = &ctx;
    int result = Build(a, b, handlers);
    current = 0;
    return result;
}
