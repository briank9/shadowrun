// STATUS: MATCH (gen_clusters: C09)
// DOES: [Shared] Copies the first 32-bit value of the given record to offset 0 of the object, copies the first byte of the second argument to offset 4 of the object and returns the object.
// std::pair<iterator, bool>(const iterator&, const bool&) ctor.
struct It { void* p; };
struct Pair {
    It first;
    bool second;
    Pair(const It& a, const bool& b);
};

// FUNCTION: 00562910
Pair::Pair(const It& a, const bool& b) : first(a), second(b) {}
