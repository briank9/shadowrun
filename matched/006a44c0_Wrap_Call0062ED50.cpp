// STATUS: MATCH
// DOES: [Network] Reads the 4-bit number at offset 0x44 of a network identifier from a message.
// FUNCTION: 006a44c0
void Wrap_WriteBitsCode5_0062ed50(int v);

void Wrap_WriteBitsCode5(int p) {
    Wrap_WriteBitsCode5_0062ed50(p != 0 ? p + 0x44 : 0);
}
