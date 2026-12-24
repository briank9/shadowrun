// STATUS: MATCH
// DOES: [Physics] Reserves room for one more contact point in a simple contact constraint, sets up its solver data and tells the constraint collector how much larger the constraint became.
// FUNCTION: 00ade3a0
// COMPILER: RTM
// FLAGS: /O2 /Gy
struct Row { char pad[0x20]; };
struct Entry { float a, b; char pad[7]; unsigned char flags; int f10; void init() { a = 0.0f; b = 0.0f; flags = 1; } };
struct Node { 
    short f00; unsigned short f02, f04, f06; char pad08[8]; unsigned short f10; char pad12[0x1e]; Row rows[1]; Row* getRows() { return rows; } Entry* entries() { return (Entry*)(rows + f06); } };
struct hkpConstraintInfo { int m_max, m_size, m_res, m_tmp;
  void clear() { m_max = 0; m_size = 0; m_res = 0; m_tmp = 0; }
  void add(int s, int r, int t) { m_size += s; m_res += r; m_tmp += t; } };
struct hkpConstraintAtomCollector { void addChunk(int a, hkpConstraintInfo* c); };
struct hkSimpleContactPointArray { void hk_00adea40(int idx); };
Node* hk_00adec80(Node* n);
void hk_00adee20(int a, Node* oldN, Node* newN, int cap);
struct hkSimpleContactConstraintData {
    char pad00[0x0c]; hkSimpleContactPointArray m_sub; char pad10[0x17];
    int f24; Node* f28; int f2c;
    void f(hkpConstraintAtomCollector& c, Row** outA, Entry** outB);
};
void hkSimpleContactConstraintData::f(hkpConstraintAtomCollector& c, Row** outA, Entry** outB) {
    Node* w = f28;
    f28->f10 |= 4;
    int idx = w->f04; Node* prev = f28;
    Node* n = hk_00adec80(f28); f28 = n;
    Row* row = &n->getRows()[idx];
    Entry* e = &n->entries()[idx];
    e->init();
    if (idx > 0 && !(e[-1].flags & 2)) e->flags = 3;
    outA[0] = row; outB[0] = e;
    int cnt = idx + 1;
    hkpConstraintInfo b; b.clear();
    b.m_max = (cnt >> 1) * 0x70 + (cnt & 1) * 0x30 + 0xa0;   // largest schema for cnt contact points
    if (idx == 1) b.add(0x20, 1, 1);
    if (cnt & 1) b.add(0x30, 1, 1); else b.add(0x40, 1, 1);
    c.addChunk(f24, &b);
    if (prev != f28) {
        hk_00adee20(f24, prev, f28, n->f02);
        f2c = n->f02;
    }
    m_sub.hk_00adea40(idx);
}
