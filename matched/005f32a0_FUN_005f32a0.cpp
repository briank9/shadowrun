// FUNCTION: 0x005f32a0
struct Elem {
    char pad[0x28];
    void Destroy();
};
extern void __cdecl ShiftRange(Elem* dst, Elem* end, Elem* pos, void* a, void* b, void* c);
struct Vec {
    int pad0;
    Elem* m_begin;
    Elem* m_end;
    Elem** Erase(Elem** out, Elem* pos);
};
Elem** Vec::Erase(Elem** out, Elem* pos) {
    char dummy = 0;
    ShiftRange(pos + 1, m_end, pos, 0, 0, &dummy);
    for (Elem* p = m_end - 1; p != m_end; ++p) {
        p->Destroy();
    }
    m_end--;
    *out = pos;
    return out;
}
