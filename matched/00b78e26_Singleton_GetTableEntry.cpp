// FUNCTION: 00b78e26
// FLAGS: /O1 /Gy
struct Variant_b78e26 {
    char data[0x14];
    Variant_b78e26(float v);
    ~Variant_b78e26();
};
Variant_b78e26* Singleton_GetTableEntry() {
    static Variant_b78e26 s_entry(0.0f);
    return &s_entry;
}
