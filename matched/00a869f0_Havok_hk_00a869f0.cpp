// STATUS: 13.3%
// FUNCTION: 00a869f0
// FLAGS: /O2 /Gy

extern "C" void* __cdecl hk_memcpy(void* dst, const void* src, unsigned int n); // 0x989840

struct Node {
    char pad[0xc];
    Node* m_parent;
};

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

void Src::apply(Node* a, Node* b, Dst* dst, Listener* listener) {
    if (m_state.m_val != dst->m_state.m_val) {
        while (b->m_parent) {
            b = b->m_parent;
        }
        while (a->m_parent) {
            a = a->m_parent;
        }
        listener->onChange(a, b, dst->m_ptr, dst->m_extra);
        dst->m_state.copyFrom(m_state);
    }
    dst->m_id = m_id;
    if (dst->m_copyDst) {
        hk_memcpy(dst->m_copyDst, m_data, 0x1008);
    }
}
