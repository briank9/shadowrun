// STATUS: 6.9%
// FUNCTION: 00b545b0
// COMPILER: 1400
// FLAGS: /O2 /Gy

class hkReferencedObject {
public:
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    virtual ~hkReferencedObject();
    __forceinline void addReference() {
        if (m_memSizeAndFlags != 0) ++m_referenceCount;
    }
    __forceinline void removeReference() {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct SlotBlock {
    unsigned char pad0[0x40];
    hkReferencedObject* slots[1];
};
struct Body {
    unsigned char pad0[0x18];
    SlotBlock* block;
};
struct Pair {
    Body* body;
    int row;
};
struct Group {
    int start;
    int count;
    int f8;
};

struct Mgr {
    int f0, f4;
    Group* groups;
    int fc, f10;
    Pair* pairs;
    void SetSlot(int groupIdx, int col, hkReferencedObject* obj);
};

void Mgr::SetSlot(int groupIdx, int col, hkReferencedObject* obj) {
    Group* g = &groups[groupIdx];
    for (int i = 0; i < g->count; ++i) {
        Pair* p = &pairs[g->start + i];
        int idx = p->row * 20 + col;
        hkReferencedObject* old = p->body->block->slots[idx];
        if (old) old->removeReference();
        p->body->block->slots[p->row * 20 + col] = obj;
        if (obj) obj->addReference();
    }
}
