// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct Vec {
    int PushBackPtrGrow(void* p);
};

struct Pair {
    float a;
    float b;
};

struct Obj {
    char pad_0[4];
    Vec vec;
    int HResultFromBool(float a, float b);
};

// FUNCTION: 00b951dd
int Obj::HResultFromBool(float a, float b) {
    Pair p;
    p.a = a;
    p.b = b;
    int ok = vec.PushBackPtrGrow(&p);
    return ok != 0 ? 0 : 0x8007000e;
}
