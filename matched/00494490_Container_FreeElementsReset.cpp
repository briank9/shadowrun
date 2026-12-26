// STATUS: MATCH
// DOES: [Data] Destroys all entries of a settings page and forgets the present entry.
extern void* g_heap;
void __stdcall Free(void*, void*);
struct ConfigEntry494800 { ~ConfigEntry494800(); void operator delete(void* p) { Free(p, g_heap); } };
struct Vec {
    int count, reserved;
    ConfigEntry494800** p;
    int capacity;
    void SetCount(int);
};
struct Container {
    int pad[2];
    Vec vec;
    int other[2], current;
    void Clear();
};
// FUNCTION: 00494490
void Container::Clear() {
    for (int i = 0; i < vec.count; ++i)
        delete vec.p[i];
    vec.SetCount(0);
    current = -1;
}
