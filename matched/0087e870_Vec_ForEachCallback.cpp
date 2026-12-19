// FUNCTION: 0x0087e870
// STATUS: PARTIAL (66.7%)
struct Elem {
    void Call(void* owner);
};
struct Iter {
    int pad;
    Elem** cur;
    Elem** end;
};
struct Container {
    void InitRange(Iter* it);
};
struct Owner {
    char pad[0xc0];
    Container m_c;
    void ForEach();
};
void Owner::ForEach() {
    Iter it;
    m_c.InitRange(&it);
    Elem** p = it.cur;
    Elem** end = it.end;
    while (p != end) {
        Elem* e = *p++;
        e->Call(this);
    }
}
