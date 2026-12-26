// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the value at +0x00 of the object and clears +0x00, +0x0c, +0x04 and +0x08; used by Xui_ShutdownAndUnregisterAll.
void __stdcall SafeFree_Object(void* p);

struct Class_ResetBuffer5 {
    int buf;
    int f4;
    int f8;
    int fc;
    void ResetBuffer5();
};

// FUNCTION: 00b77c8c
void Class_ResetBuffer5::ResetBuffer5() {
    SafeFree_Object((void*)buf);
    buf = 0;
    fc = 0;
    f4 = 0;
    f8 = 0;
}
