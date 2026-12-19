// STATUS: 74.5%
// FUNCTION: 0x0099d9f0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Entry {
    int k1;
    int k2;
    int val;
};

struct PairArray {
    int pad0;
    Entry* begin;
    Entry* end;

    int* Find(int k1, int k2);
};

int* PairArray::Find(int k1, int k2) {
    Entry* p = begin;
    while (p != end) {
        if (p->k1 == k1 && p->k2 == k2) break;
        ++p;
    }
    return (p != end) ? &p->val : 0;
}
