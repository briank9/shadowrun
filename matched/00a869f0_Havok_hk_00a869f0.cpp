// STATUS: 94.9% push order of ebx/ebp around the onChange call (vtable in ebx, wants ebp)
// DOES: [Physics] Copies stored collision state to another object; when a value in the state differs, a listener is called with the root of both bodies first (purpose unknown).
// FLAGS: /O2 /Gy /EHs-c- /GS-
// FUNCTION: 00a869f0
extern "C" void* __cdecl hk_memcpy(void* dst, const void* src, unsigned int n); // 0x989840

struct Node {
    char pad[0xc];
    Node* m_parent;
};

static __forceinline Node* getRoot(Node* n) { while (n->m_parent) n = n->m_parent; return n; }
struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void onChange(Node* a, Node* b, void* x, void* y);
};

struct State {
    char pad[0x20];
    float m_val;
    void copyFrom(const State& other); // 0xa86380
};

struct Src {
    int m_id;
    char m_data[0x1008];
    char pad100c[4];
    State m_state;

    void apply(Node* a, Node* b, struct Dst* dst, Listener* listener);
};

struct Dst {
    int m_id;
    void* m_ptr;
    char pad8[0x3008];
    State m_state;
    char pad3034[0x1c];
    char m_extra[0x10];
    void* m_copyDst;
};

static __forceinline void call(Listener& l, Node& a, Node& b, Dst& d) { l.onChange(&a, &b, d.m_ptr, d.m_extra); }
void Src::apply(Node* a, Node* b, Dst* dst, Listener* listener) {
    if (dst->m_state.m_val != m_state.m_val) {
        b = getRoot(b); a = getRoot(a);
        listener->onChange(a, b, dst->m_ptr, dst->m_extra);
        dst->m_state.copyFrom(m_state);
    }
    dst->m_id = m_id;
    if (dst->m_copyDst) {
        hk_memcpy(dst->m_copyDst, m_data, 0x1008);
    }
}
