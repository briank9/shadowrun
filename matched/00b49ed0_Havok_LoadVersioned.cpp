// STATUS: 88.6% Final call optimized to a tail jump with ECX argument
struct ClassInfo {
    void Initialize();
};
extern void WalkHierarchy(ClassInfo*, void*);
extern void VisitGraph(ClassInfo*, void*);
extern int CompareOrdinal(const char*, const char*);

static __declspec(noinline) void InitializeConstraints(ClassInfo* cls) {
    cls->Initialize();
}

// FUNCTION: 00b49ed0
void Havok_LoadVersioned(ClassInfo* cls, int version, const char* name, void* context) {
    if (version == 1)
        WalkHierarchy(cls, context);
    if (version < 4)
        VisitGraph(cls, context);
    if (CompareOrdinal(name, "Havok-3.0.0") == 0)
        InitializeConstraints(cls);
}
