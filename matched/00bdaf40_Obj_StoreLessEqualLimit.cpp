// STATUS: MATCH (returns the out pointer)
// DOES: [Containers] Hands out whether a place of a search table is a real one, so that a search has found something.
// NAME: hkStringMap_IsValid
struct Obj {
    char pad_0[8];
    int limit;
    bool* Obj_StoreLessEqualLimit(bool* out, int v);
};
// FUNCTION: 00bdaf40
bool* Obj::Obj_StoreLessEqualLimit(bool* out, int v) {
    *out = v <= limit;
    return out;
}
