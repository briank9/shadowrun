// STATUS: 38.9% 175/173B, exact logic with ebp/ebx/edi register permutation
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
    if (idx == -1) {
        return;
    }
    Item* it = arr.items[idx];
    if (it) {
        it->dtor();
        free_node(it, g_alloc);
    }
    for (int i = idx; i < arr.count - 1; ++i) {
        arr.strs[i].assign(arr.strs[i + 1]);
        arr.items[i] = arr.items[i + 1];
    }
    arr.count--;
    dirty = 1;
}
