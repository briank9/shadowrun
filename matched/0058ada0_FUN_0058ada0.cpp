// STATUS: MATCH
// DOES: [AI] Returns whether two sets of measures of an AI map are equal.
// NAME: AIMapSettings_IsEqual
// FUNCTION: 0x0058ada0
struct Sub {
    char pad[4];
    bool operator==(const Sub& o) const; // 0x58abc0
};

struct Base {
    char pad[0x28];
    bool BaseEq(const Base& o) const; // 0x58aa50
};

struct Obj : Base {
    float f28, f2c, f30, f34;
    float f38, f3c, f40, f44, f48, f4c;
    float f50;
    Sub m54;
    bool Eq(const Obj& o) const;
};

bool Obj::Eq(const Obj& o) const {
    if (BaseEq(o)
        && f38 == o.f38
        && f3c == o.f3c
        && f40 == o.f40
        && f44 == o.f44
        && f48 == o.f48
        && f4c == o.f4c
        && m54 == o.m54
        && f50 == o.f50
        && f28 == o.f28
        && f2c == o.f2c
        && f30 == o.f30
        && f34 == o.f34) {
        return true;
    }
    return false;
}
