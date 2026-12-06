// STATUS: 89.5% compare+store: the original keeps the out pointer in eax after cmp; reorder variants (temp bool, !(v>limit)) did not change it
struct Obj {
    char pad_0[8];
    int limit;
    void Obj_StoreLessEqualLimit(bool* out, int v);
};
// FUNCTION: 00bdaf40
void Obj::Obj_StoreLessEqualLimit(bool* out, int v) {
    *out = v <= limit;
}
