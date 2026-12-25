// STATUS: MATCH
// DOES: [Network] Returns whether two sessions are the same: compares their number and their key.
int Compare(const void*, const void*, unsigned);
template<unsigned N>
struct Key {
    bool empty;
    unsigned char reserved, bytes[N];
    bool Equals(const Key& other) const {
        if (empty) return other.empty;
        return Compare(bytes, other.bytes, N) == 0;
    }
};
struct Id {
    char pad[0x44];
    Key<8> first;
    Key<16> second;
    bool IsEqualEitherKey(const Id&) const;
};

// FUNCTION: 0068c880
bool Id::IsEqualEitherKey(const Id& rhs) const {
    return rhs.first.Equals(first) && rhs.second.Equals(second);
}
