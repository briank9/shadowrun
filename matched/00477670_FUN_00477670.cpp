// STATUS: MATCH
// DOES: [Data] Removes the entry for a key, freeing its item and closing the gap in both arrays.
// FLAGS: /O2 /Gy /EHsc
extern "C" void* g_alloc;
extern "C" void __stdcall free_node(void* p, void* alloc);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct Item {
    void __thiscall dtor();
};
struct Str {
    char* ptr;
    void release() {
        if (ptr) {
            if (InterlockedDecrement((long*)(ptr - 4)) == 0) {
                free_node(ptr - 4, g_alloc);
            }
        }
    }
    void assign(const Str& o) {
        release();
        ptr = o.ptr;
        if (ptr) {
            InterlockedIncrement((long*)(ptr - 4));
        }
    }
};
struct Arr {
    int count;
    int cap;
    Item** items;
    int padc;
    Str* strs;
    int __thiscall find(void* key);
    __forceinline void RemoveAt(int idx) { for (int i = idx; i < count - 1; ++i) { strs[i].assign(strs[i + 1]); items[i] = items[i + 1]; } count--; }
};
struct Obj {
    unsigned char dirty;
    char pad1[0xb];
    Arr arr;
    void __thiscall remove(void* key);
};
// FUNCTION: 00477670
void __thiscall Obj::remove(void* key) {
    int idx = arr.find(key);
    if (idx == -1) return;
    Item* it = arr.items[idx];
    if (it) { it->dtor(); free_node(it, g_alloc); }
    arr.RemoveAt(idx);
    dirty = 1;
}
