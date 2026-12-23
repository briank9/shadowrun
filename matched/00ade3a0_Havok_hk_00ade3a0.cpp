// STATUS: 53.2% volatile accesses, barriers and KEEP_USE are register knobs; left: the original keeps constant 0 in edx from the first compare on and 1 in eax, without ebp
// FUNCTION: 00ade3a0
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Row { char pad[0x20]; };
struct Entry { float a, b; char pad[7]; unsigned char flags; int f10; };
struct Node { short f00; unsigned short f02, f04, f06; char pad08[8]; unsigned short f10; char pad12[0x1e]; Row rows[1]; __forceinline Entry* entries() { return (Entry*)(rows + f06); } };
struct Size { int f00, f04, f08, f0c; };
struct Collector { void addChunk(int a, Size* c); };
struct Sub { void hk_00adea40(int idx); };
Node* hk_00adec80(Node* n);
void hk_00adee20(int a, Node* oldN, Node* newN, int cap);
struct hkOwner {
    char pad00[0x0c]; Sub m_sub; char pad10[0x17];
    int f24; Node* f28; int f2c;
    void f(Collector& c, Row** outA, Entry** outB);
};
void hkOwner::f(Collector& c, Row** outA, Entry** outB) {
    f28->f10 |= 4;
    int idx = f28->f04;
    Node* prev; *(Node* volatile*)&prev = f28;
    Node* n = hk_00adec80(prev);
    f28 = n;
    KEEP_USE(n) KEEP_USE(n) KEEP_USE(n)
    Row* row = &n->rows[idx];
    Entry* e = &n->entries()[idx];
    e->a = 0.0f;
    int used = 0;
    if (idx > used) _ReadWriteBarrier(); else _ReadWriteBarrier();
    e->b = 0.0f;
    e->flags = 1;
    if (idx > 0 && !(e[-1].flags & 2)) e->flags = 3;
    *outA = row;
    *outB = e;
    int cnt = idx + 1;
    int parity = cnt & 1;
    int half = cnt >> 1;
    Size b;
#define V(x) *(volatile int*)&b.x
    b.f00 = half * 0x70 + parity * 0x30 + 0xa0;
    V(f08) = 0; V(f0c) = 0;
    if (idx == 1) { used = 0x20; V(f08) = 1; V(f0c) = 1; }
    V(f08) += 1;
    if (parity) used += 0x30; else used += 0x40;
    V(f0c) += 1;
    b.f04 = used;
    c.addChunk(f24, &b);
    if (prev != f28) {
        hk_00adee20(f24, prev, f28, n->f02);
        f2c = n->f02;
    }
    m_sub.hk_00adea40(idx);
}
