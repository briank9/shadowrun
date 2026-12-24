// STATUS: MATCH
// DOES: [Debug] Reads or writes random values to test the packing of network messages.
// NAME: BitstreamTest_ReadWriteRandom
extern "C" __declspec(dllimport) int __cdecl rand(void);
typedef unsigned __int64 U64;
typedef unsigned short U16;
typedef unsigned char U8;
struct Bitstream {
    enum Mode { ReadMode = 2, WriteMode = 3 };
    int pad0;
    Mode mode;
    char pad8[0xc];
    unsigned position;
    unsigned limit;

    void SetPosition(unsigned);
    void Read64(U64*);
    void Write64(const U64*);
    void ReadBits64(U64*, unsigned);
    void WriteBits64(const U64*, unsigned);
    void Read32(unsigned*);
    void Write32(const unsigned*);
    void ReadBits32(unsigned*, unsigned);
    void WriteBits32(const unsigned*, unsigned);
    void Read16(U16*);
    void Write16(const U16*);
    void ReadBits16(U16*, unsigned);
    void WriteBits16(const U16*, unsigned);
    void Read8(U8*);
    void Write8(const U8*);
    void ReadBits8(U8*, unsigned);
    void WriteBits8(const U8*, unsigned);
    void ReadSigned(int*, unsigned);
    void WriteSigned(const int*, unsigned);
    void ReadBool(bool*);
    void WriteBool(const bool*);
    void ReadBits(U8*, unsigned);
    void WriteBits(const U8*, unsigned);
};

static __forceinline U64 Random64()
{
    U64 raw = rand();
    raw <<= 16;
    raw |= rand();
    raw <<= 16;
    raw |= rand();
    raw <<= 16;
    raw |= rand();
    return raw;
}

// FUNCTION: 00631930
void Rand_MutateParams(Bitstream* bs)
{
    unsigned count = (unsigned)rand() % 100 + 1;
    unsigned position = bs->position;
    unsigned limit = bs->limit;
    for (unsigned i = 0; i < count; ++i) {
        unsigned start = bs->position;
        U64 raw = Random64();
        unsigned width = rand();
        bool sign = false;
        unsigned type = (unsigned)rand() % 11;
        switch (type) {
        case 0: width = 64; break;
        case 1: width = width % 64 + 1; break;
        case 2: width = 32; break;
        case 3: width = width % 32 + 1; break;
        case 4: width = 16; break;
        case 5: width = width % 16 + 1; break;
        case 6: width = 8; break;
        case 7: width = width % 8 + 1; break;
        case 8: width = width % 32 + 1; sign = true; break;
        case 9: width = 1; break;
        case 10: width = count % 64 + 1; break;
        }
        raw &= ~U64(0) >> (64 - width);
        if (sign && (raw & (U64(1) << (width - 1))))
            raw |= ~U64(0) << width;

        U64 value = bs->mode == Bitstream::WriteMode ? raw : 0;
        switch (type) {
        case 0: {
            U64 v = value;
            if (bs->mode == Bitstream::ReadMode) bs->Read64(&v);
            else bs->Write64(&v);
            break;
        }
        case 1: {
            U64 v = value;
            if (bs->mode == Bitstream::ReadMode) bs->ReadBits64(&v, width);
            else bs->WriteBits64(&v, width);
            break;
        }
        case 2: {
            unsigned v = (unsigned)value;
            if (bs->mode == Bitstream::ReadMode) bs->Read32(&v);
            else bs->Write32(&v);
            break;
        }
        case 3: {
            unsigned v = (unsigned)value;
            if (bs->mode == Bitstream::ReadMode) bs->ReadBits32(&v, width);
            else bs->WriteBits32(&v, width);
            break;
        }
        case 4: {
            U16 v = (U16)value;
            if (bs->mode == Bitstream::ReadMode) bs->Read16(&v);
            else bs->Write16(&v);
            break;
        }
        case 5: {
            U16 v = (U16)value;
            if (bs->mode == Bitstream::ReadMode) bs->ReadBits16(&v, width);
            else bs->WriteBits16(&v, width);
            break;
        }
        case 6: {
            U8 v = (U8)value;
            if (bs->mode == Bitstream::ReadMode) bs->Read8(&v);
            else bs->Write8(&v);
            break;
        }
        case 7: {
            U8 v = (U8)value;
            if (bs->mode == Bitstream::ReadMode) bs->ReadBits8(&v, width);
            else bs->WriteBits8(&v, width);
            break;
        }
        case 8: {
            int v = (int)value;
            if (bs->mode == Bitstream::ReadMode) bs->ReadSigned(&v, width);
            else bs->WriteSigned(&v, width);
            break;
        }
        case 9: {
            bool v = value != 0;
            if (bs->mode == Bitstream::ReadMode) bs->ReadBool(&v);
            else bs->WriteBool(&v);
            break;
        }
        case 10: {
            U8 bytes[8];
            for (unsigned j = 0; j < 8; ++j)
                bytes[j] = (U8)(value >> (8 * j));
            if (bs->mode == Bitstream::ReadMode) bs->ReadBits(bytes, width);
            else bs->WriteBits(bytes, width);
            break;
        }
        }
        position += width;
        if (position > limit) {
            if (bs->mode == Bitstream::WriteMode)
                bs->SetPosition(start);
            break;
        }
    }
}
