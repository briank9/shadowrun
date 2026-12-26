// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Physics] Calls 0040125d on the address of the global data at 0118f420 with 9 arguments.
struct DescEncoder {
    void Encode_DescriptorBits(int a, int b, int c, int d, int e, int f, int g, int h, int i);
};
extern DescEncoder g_descEncoder;

// FUNCTION: 00e84030
void Wrap_EncodeDescriptor1002A()
{
    g_descEncoder.Encode_DescriptorBits(0x1002, 0, 2, 2, 0, 1, 1, 0, 1);
}
