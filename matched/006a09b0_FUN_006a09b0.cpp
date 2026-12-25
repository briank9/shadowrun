// STATUS: MATCH (unlisted_5321: NetBits serialize dispatch, 2 args, constant 3)
// DOES: [Network] Writes the second argument as a 3-bit number into a network message or reads it from one, depending on the mode at offset 4.
struct NetBits {
    char pad_0[4];
    int f4;
    int SerializeA(int a, int b);
    int SerializeB(int a, int b);
    int SerializeBits3b(int unused, int a);
};
// FUNCTION: 006a09b0
int NetBits::SerializeBits3b(int unused, int a)
{
    if (f4 == 2) return SerializeA(a, 3);
    return SerializeB(a, 3);
}
