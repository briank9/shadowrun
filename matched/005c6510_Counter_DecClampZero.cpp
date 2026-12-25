// STATUS: MATCH
// DOES: [AI] Counts the number at offset 0xb0 down, but not below zero.
// FUNCTION: 005c6510
struct Counter {
    char pad_0[0xb0];
    int field_b0;
    void DecClampZero();
};

void Counter::DecClampZero() {
    field_b0 = field_b0 - 1;
    if (field_b0 < 0) {
        field_b0 = 0;
    }
}
