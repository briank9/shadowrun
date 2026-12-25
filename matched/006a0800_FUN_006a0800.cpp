// STATUS: MATCH (automatch: twin of 0069f240)
// DOES: [Network] Writes a 3-bit number into a network message or reads it from one, depending on the mode at offset 4.
struct NetBits {
    char pad_0[4];
    int f4;
    int SerializeA(int a, int b);
    int SerializeB(int a, int b);
    int SerializeBits3(int a);
};
// FUNCTION: 006a0800
int NetBits::SerializeBits3(int a)
{
    if (f4 == 2) return SerializeA(a, 3);
    return SerializeB(a, 3);
}
