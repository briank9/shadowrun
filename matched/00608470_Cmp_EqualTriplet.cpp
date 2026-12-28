// STATUS: MATCH
// FUNCTION: 00608470
// FLAGS: /O2 /Gy
// DOES: [AI] Returns whether two groups of three whole numbers are different.
// NAME: Int3_IsDifferent_00608470
struct Triplet {
    int m[3];
    bool IsEqual(const Triplet& o) const {
        for (int i = 0; i < 3; ++i) {
            if (m[i] != o.m[i])
                return false;
        }
        return true;
    }
    bool NotEqual(const Triplet& o) const;
};
bool Triplet::NotEqual(const Triplet& o) const {
    return !IsEqual(o);
}
