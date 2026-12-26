// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Compression] Writes a big-endian 16-bit number into the output buffer of the packing (zlib).
// NAME: putShortMSB
struct BufWriter { int f0; int f4; char* data; int f0c; int f10; int pos; };

// FUNCTION: 00bb793f
static __declspec(noinline) void Buf_WriteWordBE(BufWriter* b, unsigned int v)
{
    b->data[b->pos] = (char)(v >> 8);
    b->pos++;
    b->data[b->pos] = (char)v;
    b->pos++;
}

void Dummy_CallWriteWord_00bb793f(BufWriter* b, unsigned int v)
{
    Buf_WriteWordBE(b, v);
}
