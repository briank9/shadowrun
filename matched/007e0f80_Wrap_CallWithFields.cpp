// STATUS: 71.4% struct-by-value copy from this+0x130 matches; the pointer arg (this+0x15c) is computed one instruction earlier than the original (lea into eax after the copy)
struct Pair2 {
    int a;
    int b;
    Pair2(const Pair2& o) : a(o.a), b(o.b) {}
    Pair2() {}
};
void __stdcall Table_GetOrLoadEntry(void* p, Pair2 s);

struct WrapFields {
    char pad_0[0x130];
    Pair2 pr130;
    char pad_138[0x24];
    void Wrap_CallWithFields();
};

// FUNCTION: 007e0f80
void WrapFields::Wrap_CallWithFields() {
    Table_GetOrLoadEntry((char*)this + 0x15c, pr130);
}
