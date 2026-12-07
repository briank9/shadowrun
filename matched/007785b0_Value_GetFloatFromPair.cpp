// STATUS: 18.4% original keeps the first key field in esi (push esi/pop esi, float slot reloaded); ours uses ecx/edx and no esi
struct Pair { int a; int b; Pair(int x, int y) : a(x), b(y) {} Pair(const Pair& o) : a(o.a), b(o.b) {} };
double __stdcall Table_LookupFloatPair(Pair key);

struct Value {
    char pad_0[0x20];
    Pair key;
};

// FUNCTION: 007785b0
float __stdcall Value_GetFloatFromPair(Value* v) {
    return (float)Table_LookupFloatPair(v->key);
}
