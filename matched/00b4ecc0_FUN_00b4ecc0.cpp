// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkClass;
struct ClassMap {
    void* data;
    int count, mask;
    ClassMap();
    ~ClassMap();
};

struct Layout {
    int rules;
    Layout();
    void Process(const hkClass* cls, ClassMap* visited);
};

// FUNCTION: 00b4ecc0
static __declspec(noinline) void ProcessClassList(const hkClass* const* classes) {
    Layout layout;
    ClassMap visited;
    while (*classes) {
        layout.Process(*classes, &visited);
        ++classes;
    }
}

void RegisterClasses(const hkClass* const* classes) {
    ProcessClassList(classes);
}
