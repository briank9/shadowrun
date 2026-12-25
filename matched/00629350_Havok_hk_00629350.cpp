// STATUS: MATCH
// DOES: [Physics] Passes four movement values of a character on to its movement states.
// FUNCTION: 00629350
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct hkBool { char m; __forceinline hkBool(bool b) : m((char)b) {} };
struct SubA { char pad0[0x14]; float m_14; void fn_d40(hkBool b); void fn_d20(float f); void fn_d00(float f); __forceinline void set14(float f) { m_14 = f; } };
struct SubB { char pad0[0x10]; float m_10; void fn_a40(float f); void fn_a20(float f); __forceinline void set10(float f) { m_10 = f; } };
struct SubC { char pad0[0x8]; float m_8; __forceinline void Set(float a) { m_8 = a; } };
struct SubD { char pad0[0x8]; float m_8; float m_c; float m_10; __forceinline void Set(float a, float b) { m_8 = a; m_c = b; } __forceinline void Set10(float a) { m_10 = a; } };
struct Obj {
    char pad0[0x50];
    SubA* m_50; SubB* m_54; SubC* m_58; SubD* m_5c;
    __forceinline void SetB(float a, float b, float c) { m_54->fn_a40(a); m_54->fn_a20(b); m_54->m_10 = c; }
    __forceinline void SetB2(const float& a, const float& b, const float& c) { m_54->fn_a40(a); m_54->fn_a20(b); m_54->m_10 = c; }
    __forceinline void SetD(float a, float b) { m_5c->m_8 = a; m_5c->m_c = b; }
    void f(float p1, float p2, float p3, float p4);
};
void Obj::f(float p1, float p2, float p3, float p4) {
    m_50->fn_d40(false);
    m_50->fn_d20(p1);
    m_50->fn_d00(p3);
    m_50->set14(p2);
    m_54->fn_a40(p1); m_54->fn_a20(p3); m_54->set10(p2);
    SubD* d = m_5c; SubC* c = m_58; d->m_8 = p1; d->m_c = p3; c->m_8 = p4; d->m_10 = p4;
}
