// STATUS: MATCH (the pointer argument is read into a local before the two root bodies are searched)
// DOES: [Physics] Copies stored collision state to another object; when a value in the state differs, a listener is called with the root of both bodies first (purpose unknown).
// FLAGS: /O2 /Gy
extern "C" void* __cdecl hk_memcpy(void* dst, const void* src, unsigned int n); // 0x989840
struct Node { char pad[0xc]; const Node* m_parent;
    __forceinline const Node* getRoot() const { const Node* body = this; while (body->m_parent) { body = body->m_parent; } return body; }
};
struct Extra { int m_i[4]; };
struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void onChange(const Node& a, const Node& b, void* x, Extra& y);
};
struct State { char pad[0x20]; float m_val; void copyFrom(const State& other); };
struct Src {
    int m_id; char m_data[0x1008]; char pad100c[4]; State m_state;
    void apply(const Node& a, const Node& b, struct Dst& dst, Listener* listener);
};
struct Dst { int m_id; void* m_ptr; char pad8[0x3008]; State m_state; char pad3034[0x1c]; Extra m_extra; void* m_copyDst; };
// FUNCTION: 00a869f0
void Src::apply(const Node& a, const Node& b, Dst& dst, Listener* listener) {
    if (dst.m_state.m_val != m_state.m_val) {
        void* q = dst.m_ptr; listener->onChange(*a.getRoot(), *b.getRoot(), q, dst.m_extra);
        dst.m_state.copyFrom(m_state);
    }
    dst.m_id = m_id;
    if (dst.m_copyDst) hk_memcpy(dst.m_copyDst, m_data, 0x1008);
}
