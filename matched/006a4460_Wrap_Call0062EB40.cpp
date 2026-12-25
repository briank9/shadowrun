// STATUS: MATCH
// DOES: [Network] Writes the 5-bit number of a network identifier (offset 0x44) into a message; for null a null address is passed on.
// FUNCTION: 006a4460
void Wrap_WriteBitsCode5_0062eb40(int v);

void Wrap_WriteBitsCode5(int p) {
    Wrap_WriteBitsCode5_0062eb40(p != 0 ? p + 0x44 : 0);
}
