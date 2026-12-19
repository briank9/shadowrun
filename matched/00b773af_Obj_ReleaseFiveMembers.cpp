// FUNCTION: 00b773af
// FLAGS: /O1 /Gy /GS-
extern void __stdcall FreeObj(void* p);
struct Inner {
    void Release();
};
struct Obj {
    unsigned char pad0[0x4c];
    void* f4c;
    unsigned char pad1[0xc];
    void* f5c;
    int f60;
    void* f64;
    void* f68;
    unsigned char pad2[0xc];
    void* f78;
    unsigned char pad3[0x1c];
    Inner f98;
    void ReleaseFive();
};
void Obj::ReleaseFive() {
    FreeObj(f5c);
    FreeObj(f64);
    FreeObj(f68);
    FreeObj(f78);
    FreeObj(f4c);
    f98.Release();
}
