// STATUS: 94.7% the original tests v with jbe (not je) and uses separate cmp/ja; every other form tried compiled to v-1 <= 3 or je
struct Obj {
    char pad_0[8];
    unsigned int mode;
    void Obj_SetModeClamped(unsigned int v);
};
// FUNCTION: 00b8bee0
void Obj::Obj_SetModeClamped(unsigned int v) {
    if (v != 0 && v <= 4) {
        mode = v;
    }
}
