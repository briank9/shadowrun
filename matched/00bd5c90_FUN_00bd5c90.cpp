// STATUS: MATCH (gen_clusters: C09)
// DOES: [Animation] Stores the value behind the first argument at +0x00 of the object, stores the byte behind the second argument at +0x04 and returns the object.
// NAME: Obj_Init_00bd5c90
// std::pair<iterator, bool>(const iterator&, const bool&) ctor.
struct It { void* p; };
struct Pair {
    It first;
    bool second;
    Pair(const It& a, const bool& b);
};

// FUNCTION: 00bd5c90
Pair::Pair(const It& a, const bool& b) : first(a), second(b) {}
