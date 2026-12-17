// STATUS: MATCH
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);

struct Obj {
    char pad[0x18];
    float f18;
};

// FUNCTION: 005f9c30
float FUN_005f9c30(int unused, const Obj* o) {
    float r = (float)((int)GetTickCount() % 1000);
    if (r > 0.0f)
        r = (float)(((double)o->f18 + 100.0) * 2.0 + (double)r);
    return r;
}
