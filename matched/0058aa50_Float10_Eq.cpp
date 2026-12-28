// STATUS: MATCH
// FUNCTION: 0058aa50
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Returns whether two records of ten numbers are equal; used for the settings of the AI map.
// NAME: Float10_IsEqual_0058aa50

struct S {
    float f[10];
    bool Eq(const S& o) const;
};

bool S::Eq(const S& o) const {
    if (f[0] == o.f[0] && f[1] == o.f[1] && f[2] == o.f[2] &&
        f[3] == o.f[3] && f[4] == o.f[4] && f[5] == o.f[5] &&
        f[6] == o.f[6] && f[7] == o.f[7] && f[8] == o.f[8] &&
        f[9] == o.f[9])
        return true;
    return false;
}
