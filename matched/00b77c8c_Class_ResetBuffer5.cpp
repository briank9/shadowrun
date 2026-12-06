// STATUS: MATCH
// FLAGS: /O1 /Gy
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
