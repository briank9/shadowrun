// STATUS: 8.1%
// COMPILER: 1310
// FLAGS: /O1 /Gy
struct Vec {
    int pad0, pad1;
    int* begin;
    int* end;
    bool Contains(int val);
};

// FUNCTION: 009c5ae0
bool Vec::Contains(int val) {
    int* p = begin;
    int* e = end;
    while (p != e) {
        if (*p == val) break;
        ++p;
    }
    return p != e;
}
