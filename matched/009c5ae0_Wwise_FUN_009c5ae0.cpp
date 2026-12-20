// STATUS: 16.2%
// FUNCTION: 009c5ae0
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7
struct Vec {
    int pad0, pad1;
    int* begin;
    int* end;
    bool Contains(int val);
};
bool Vec::Contains(int val) {
    int* p = begin;
    int* e = end;
    while (p != e) {
        if (*p == val) return true;
        ++p;
    }
    return false;
}
