// STATUS: MATCH (gen_clusters: D03)
// DOES: [Animation] Stores the value behind the first argument at +0x00 of the object, stores the value behind the second argument at +0x04 and returns the object.
// NAME: Obj_Init_00bd5b70
// pair-like ctor copying from const refs / values.
struct S {
    int first;
    int second;
    S(const int& a, const int& b);
};

// FUNCTION: 00bd5b70
S::S(const int& a, const int& b) : first(a), second(b) {}
