// FLAGS: /O2 /Gy
struct Triplet {
    int v[3];
    bool operator==(const Triplet& o) const {
        for (int i = 0; i < 3; ++i)
            if (v[i] != o.v[i]) return false;
        return true;
    }
    bool Differs(const Triplet& other);
};
// FUNCTION: 00608470
bool Triplet::Differs(const Triplet& other) {
    return !(*this == other);
}
