// STATUS: 64.7% (from twin 00a98fd0)
// FLAGS: /O2 /Gy /EHsc
extern void* g_obj;
void InitName(const char* name);
void Helper1(void* a, void* b, void* c);
void Helper2(void* a, void* b, const char* name);

struct Guard {
    bool done;
    Guard() {}
};

// FUNCTION: 00aa0d90
void Register(void* a, void* b) {
    static Guard s_once;
    if (!s_once.done) {
        InitName("hkName");
        s_once.done = true;
    }
    Helper1(a, &g_obj, b);
    Helper2(a, b, "hkName2");
}
