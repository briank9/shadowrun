// STATUS: MATCH
// DOES: [Network] Writes the 4-bit number at offset 0x44 of a network identifier into a message.
// FUNCTION: 006a44a0
void Wrap_WriteBitsCode5_0062eb30(int v);

void Wrap_WriteBitsCode5(int p) {
    Wrap_WriteBitsCode5_0062eb30(p != 0 ? p + 0x44 : 0);
}
