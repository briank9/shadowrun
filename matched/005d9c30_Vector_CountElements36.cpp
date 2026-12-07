// STATUS: MATCH
// FUNCTION: 005d9c30
struct Ent36 { int a[9]; };
struct Vec {
    int pad0;
    Ent36* begin;
    Ent36* end;
    int Count() const;
};
int Vec::Count() const {
    if (begin == 0) return 0;
    return end - begin;
}
