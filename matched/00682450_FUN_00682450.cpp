// STATUS: MATCH
// DOES: [Network] Writes or reads a 2-bit number of a network message.
struct NetBits2 {
    char pad_0[4];
    int f4;
    int SerializeA(int a, int b);
    int SerializeB(int a, int b);
    int SerializeBits2(int a);
};
// FUNCTION: 00682450
int NetBits2::SerializeBits2(int a)
{
    if (f4 == 2) return SerializeA(a, 2);
    return SerializeB(a, 2);
}
