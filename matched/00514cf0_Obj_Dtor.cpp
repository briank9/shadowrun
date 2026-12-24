// STATUS: MATCH
// DOES: [Rendering] Destroys a list of records about meshes and frees it.
// NAME: MeshInfo_DeleteArray
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Obj_Dtor {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    Buf a;
    int f20;
    int f24;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

// FUNCTION: 00514cf0 ??_EObj_Dtor@@QAEPAXI@Z
void DeleteArray(Obj_Dtor* p) { delete[] p; }
