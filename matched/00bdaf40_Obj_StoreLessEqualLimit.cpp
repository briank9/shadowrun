// STATUS: MATCH (returns the out pointer)
struct Obj {
    char pad_0[8];
    int limit;
    bool* Obj_StoreLessEqualLimit(bool* out, int v);
};
// FUNCTION: 00bdaf40
// FLAGS: /O2 /Gy /EHsc
bool* Obj::Obj_StoreLessEqualLimit(bool* out, int v) {
    *out = v <= limit;
    return out;
}
