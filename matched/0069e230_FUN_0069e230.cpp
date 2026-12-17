// STATUS: MATCH (unlisted_5320: NetBits serialize dispatch with constant 4)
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
