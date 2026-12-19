// STATUS: 15.5% struct init and bounds accumulation order differ
// FLAGS: /O2 /Gy
struct Node {
    short f00;
    unsigned short f02;
    unsigned short f04;
    unsigned short f06;
    char pad08[8];
    unsigned short f10;
};

struct Bounds {
    int f00;
    int f04;
    int f08;
    int f0c;
};

struct Sub {
    void hk_00adea40(int idx);
};

extern "C" Node* hk_00adec80(Node* n);
extern "C" void Stats_AccumulateBounds(int a, int b, Bounds* c);
extern "C" void hk_00adee20(int a, Node* oldN, Node* newN, int cap);

struct hkOwner {
    char pad00[0x0c];
    Sub m_sub;
    char pad10[0x14];
    int f24;
    Node* f28;
    int f2c;

    void hk_00ade3a0(int param1, int* outA, void** outB);
};

// FUNCTION: 00ade3a0
void hkOwner::hk_00ade3a0(int param1, int* outA, void** outB) {
    Node* old = f28;
    old->f10 |= 4;
    int idx = old->f04;
    Node* prev = f28;
    Node* n = hk_00adec80(prev);
    f28 = n;
    char* entry = (char*)n + n->f06 * 0x20 + 0x30 + idx * 0x14;
    *(float*)entry = 0.0f;
    *(float*)(entry + 4) = 0.0f;
    entry[0xf] = 1;
    if (idx > 0 && !(entry[-5] & 2)) {
        entry[0xf] = 3;
    }
    *outA = (int)((char*)n + idx * 0x20 + 0x30);
    *outB = entry;
    int parity = (idx + 1) & 1;
    Bounds b;
    b.f00 = ((idx + 1) >> 1) * 0x70 + parity * 0x30 + 0xa0;
    b.f04 = 0;
    b.f08 = 0;
    b.f0c = 0;
    if (idx == 1) {
        b.f04 = 0x20;
        b.f08 = 1;
        b.f0c = 1;
    }
    b.f08 += 1;
    b.f04 += parity ? 0x30 : 0x40;
    b.f0c += 1;
    Stats_AccumulateBounds(param1, f24, &b);
    if (prev != f28) {
        hk_00adee20(f24, prev, f28, n->f02);
        f2c = n->f02;
    }
    m_sub.hk_00adea40(idx);
}
