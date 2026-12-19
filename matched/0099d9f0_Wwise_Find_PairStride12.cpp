// STATUS: 68.6% cl 13.10 /O2 /Gy + _ReadWriteBarrier; reg alloc/tail check differs
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Entry {
    int a;
    int b;
    int val;
};
struct List {
    int pad;
    Entry* begin;
    Entry* end;
    int* Find(int a, int b);
};

// FUNCTION: 0099d9f0
int* List::Find(int a, int b) {
    Entry* p = begin;
    Entry* e = end;
    for (; p != e; ++p) {
        if (p->a == a && p->b == b) break;
    }
    _ReadWriteBarrier();
    if (p != e) return &p->val;
    return 0;
}
