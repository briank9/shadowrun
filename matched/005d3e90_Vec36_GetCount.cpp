// STATUS: MATCH
// DOES: [Containers] Returns the number of 36-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
// FUNCTION: 005d3e90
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
