// STATUS: MATCH
// DOES: [Menus] Called by the menu system to remove the small notice (toast) and lets go of its text.
// NAME: CToast::DestroyInstance
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*) throw();
extern void* g_allocator;
void __stdcall Free(void*, void*) throw();

struct SharedPtr {
    char* ptr;
    long* Count() const { return reinterpret_cast<long*>(ptr - 4); }
    ~SharedPtr() {
        if (ptr && InterlockedDecrement(Count()) == 0)
            Free(ptr - 4, g_allocator);
    }
};

struct CToast;
extern CToast* g_toast;
extern void* g_toastAllocator;
struct CToast {
    virtual void Show();
    char pad[0x58];
    SharedPtr text;
    ~CToast() { g_toast = 0; }
    static void operator delete(void* p) { Free(p, g_toastAllocator); }
};

// FUNCTION: 0041b2c0
int __stdcall DestroyToast(CToast* toast) {
    delete toast;
    return 0;
}
