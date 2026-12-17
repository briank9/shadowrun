// STATUS: MATCH (automatch: twin of 00504d40)
struct Ent48 { int a[12]; };
struct Vec {
    int pad0;
    Ent48* begin;
    Ent48* end;
    int Count() const;
};

// FUNCTION: 005104c0
int Vec::Count() const {
    if (begin == 0) return 0;
    return end - begin;
}
