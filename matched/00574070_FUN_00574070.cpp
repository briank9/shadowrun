// STATUS: 21.8% vector deleting dtor diff
// FLAGS: /O2 /Gy
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Elem18 {
    char pad[0x18];
    ~Elem18();
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Obj20 {
    Elem18* arr;
    char pad[0x1c];
    ~Obj20() { delete[] arr; }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

// FUNCTION: 00574070
void DeleteArray_574070(Obj20* p) {
    delete[] p;
}
