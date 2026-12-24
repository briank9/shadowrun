// STATUS: MATCH
// FUNCTION: 009c5ae0 ?Contains@Vec@@QAE_NH@Z
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether a value is in the array of this object.
struct Arr {
    int pad0;
    int* begin;
    int* end;
    int* Find(int p) const {
        int* it = begin;
        int* e = end;
        for (; it != e; ++it) {
            if (*it == p) return it;
        }
        return it;
    }
    int* End() const { return end; }
    bool Has(int p) { int* e = End(); return Find(p) != e; }
};
struct Vec {
    int id;
    Arr arr;
    bool Contains(int val);
};
bool Vec::Contains(int val) {
    int* e = arr.End(); if (arr.Find(val) != e) return 1; return 0;
}
