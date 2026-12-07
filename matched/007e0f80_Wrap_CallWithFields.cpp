// STATUS: MATCH
struct Pair2 {
    int a;
    int b;
    Pair2(const Pair2& o) : a(o.a), b(o.b) {}
    Pair2() {}
};
struct Slot { int v[3]; };

struct WrapFields {
    char pad_0[0x130];
    Pair2 pr130;
    char pad_138[0x24];
    Slot s15c;
    int Table_GetOrLoadEntry(Slot* p, Pair2 s);  // 0x7e0ef0, thiscall on the same object
    void Wrap_CallWithFields();
};

// FUNCTION: 007e0f80
void WrapFields::Wrap_CallWithFields() {
    Table_GetOrLoadEntry(&s15c, pr130);
}
