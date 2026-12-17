// STATUS: MATCH
// FUNCTION: 0046b7e0
void Decode16(unsigned v, unsigned* kind, unsigned short* out)
{
    if (v & 0x8000) {
        *kind = 4;
        *out = (unsigned short)(v & 0x7fff);
    } else {
        *kind = (v >> 13) & 3;
        *out = (unsigned short)(v & 0x1fff);
    }
}
