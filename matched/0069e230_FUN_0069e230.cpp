// STATUS: MATCH (unlisted_5320: NetBits serialize dispatch with constant 4)
// DOES: [Network] Writes or reads a 4-bit number of a network message.
struct NetBits {
    char pad_0[4];
    int f4;
    int SerializeA(int a, int b);
    int SerializeB(int a, int b);
    int SerializeBits4(int a);
};
// FUNCTION: 0069e230
int NetBits::SerializeBits4(int a)
{
    if (f4 == 2) return SerializeA(a, 4);
    return SerializeB(a, 4);
}
