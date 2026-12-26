// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Reads the head of a packed font file, checks it and unpacks the tables that lie in front of the outlines.
// NAME: FontFile_ReadPackedHeader
#include <string.h>
#pragma intrinsic(memcpy)

struct Buf { void* p; int handle; unsigned size; };
long __stdcall Buf_ReadRangeChecked(Buf* b, unsigned off, unsigned n, void* out);
long __stdcall Buffer_AllocAndReadRange(Buf* b, unsigned off, unsigned n, void* out);
void __stdcall Buf_FreeOrRelease(Buf* b, void* p);
void* __stdcall Mem_AllocWithFloatConst(unsigned n);
void __stdcall SafeFree_Object(void* p);
int __stdcall Uncompress(void* dst, unsigned* length, const void* src, unsigned n); // 0xbaf99a

struct Header {
    unsigned tag;
    unsigned char info[0x100];
    unsigned blockSize, fileSize, packed, unpacked, version;
};

static __forceinline unsigned ReadBE(const unsigned& value)
{
    const unsigned char* p = (const unsigned char*)&value;
    return (((((unsigned)p[0] << 8) | p[1]) << 8 | p[2]) << 8) | p[3];
}

struct Font {
    int pad[4];
    int valid;
    Buf buf;
    void* data;
    int pad24;
    unsigned length;
    int owned;
    unsigned char info[0x100];
    long LoadHeaderBlob();
};

// FUNCTION: 00bb1f0c
long Font::LoadHeaderBlob()
{
    Header h;
    struct ReadState {
        unsigned char* block;
        long result;
        long hr;
    } state;
    state.hr = 0;
    state.block = 0;
    if (buf.size < sizeof(h)) {
        state.result = -1;
    } else {
        state.result = Buf_ReadRangeChecked(&buf, 0, sizeof(h), &h);
        if (state.result >= 0) {
            h.tag = ReadBE(h.tag);
            h.blockSize = ReadBE(h.blockSize);
            h.fileSize = ReadBE(h.fileSize);
            h.packed = ReadBE(h.packed);
            h.unpacked = ReadBE(h.unpacked);
            h.version = ReadBE(h.version);
            if (h.version != 0x10000 || h.fileSize != buf.size ||
                h.blockSize > h.fileSize - 0x100) {
                state.hr = 0x80004005;
            } else {
                state.result = Buffer_AllocAndReadRange(&buf, 0x104, h.blockSize, &state.block);
                if (state.result >= 0) {
                    length = h.unpacked;
                    data = Mem_AllocWithFloatConst(length);
                    if (data == 0) {
                        state.result = -8;
                    } else if (Uncompress(data, &length, state.block + 0x14, h.packed) != 0) {
                        SafeFree_Object(data);
                        data = 0;
                        state.hr = 0x80004005;
                    } else {
                        valid = 1;
                        memcpy(info, h.info, sizeof(info));
                    }
                }
            }
        }
        if (state.block) Buf_FreeOrRelease(&buf, state.block);
    }
    return state.hr < 0 ? -1 : state.result;
}
