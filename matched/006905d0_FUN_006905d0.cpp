// STATUS: MATCH (unlisted_5320: NetBits serialize dispatch with constant 1)
// DOES: [Network] Writes or reads a 1-bit number of a network message.
struct NetBits {
    char pad_0[4];
    int f4;
    int SerializeA(int a, int b);
    int SerializeB(int a, int b);
    int SerializeBits1(int a);
};
// FUNCTION: 006905d0
int NetBits::SerializeBits1(int a)
{
    if (f4 == 2) return SerializeA(a, 1);
    return SerializeB(a, 1);
}
