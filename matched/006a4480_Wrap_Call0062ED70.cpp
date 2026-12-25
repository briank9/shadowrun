// STATUS: MATCH
// DOES: [Network] Reads the 5-bit number of a network identifier (offset 0x44) from a message; for null a null address is passed on.
// FUNCTION: 006a4480
void Wrap_WriteBitsCode5_0062ed70(int v);

void Wrap_WriteBitsCode5(int p) {
    Wrap_WriteBitsCode5_0062ed70(p != 0 ? p + 0x44 : 0);
}
