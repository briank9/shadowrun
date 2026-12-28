// STATUS: MATCH
// FUNCTION: 0063af10
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Network] Reads the parts of a network address from a message: 6 bytes, 20 bytes and twice 4 bytes, then 2 bytes.
// NAME: Bitstream_ReadNetworkAddressFields

struct Header63A {
    unsigned char f0[4];
    unsigned char f4[4];
    unsigned char f8[2];
    unsigned char fA[6];
    unsigned char f10[0x14];
};

struct BitWriter {
    void writeByte(unsigned char* p);

    void writeBytes(unsigned char* p, int count) {
        do {
            count--;
            writeByte(p);
            p++;
        } while (count != 0);
    }

    void writeHeaderFields(Header63A* h) {
        writeBytes(h->fA, 6);
        writeBytes(h->f10, 0x14);
        writeBytes(h->f0, 4);
        writeBytes(h->f4, 4);
        writeBytes(h->f8, 2);
    }
};

void Serialize_WriteHeaderFields(BitWriter* w, Header63A* h)
{
    w->writeHeaderFields(h);
}
