// STATUS: MATCH (gen_clusters: C09)
// std::pair<iterator, bool>(const iterator&, const bool&) ctor.
struct It { void* p; };
struct Pair {
    It first;
    bool second;
    Pair(const It& a, const bool& b);
};

// FUNCTION: 007a61c0
Pair::Pair(const It& a, const bool& b) : first(a), second(b) {}
