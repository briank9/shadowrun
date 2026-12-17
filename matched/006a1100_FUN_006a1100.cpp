// STATUS: MATCH (automatch: twin of 0069f240)
struct NetBits {
    char pad_0[4];
    int f4;
    int SerializeA(int a, int b);
    int SerializeB(int a, int b);
    int SerializeBits3(int a);
};
// FUNCTION: 006a1100
int NetBits::SerializeBits3(int a)
{
    if (f4 == 2) return SerializeA(a, 3);
    return SerializeB(a, 3);
}
