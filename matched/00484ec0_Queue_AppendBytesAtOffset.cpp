// STATUS: MATCH
// DOES: [Loading] Works out the checksum of a data block together with a table of checksums.
// NAME: ResourcePackage_HashWithTable
#include <malloc.h>
#include <string.h>

struct Block { void* data; int count; int pad[2]; };
void Crypto_DeriveKey32(void* buf, int len, void* out);

struct Queue {
    char pad_0[0x118];
    Block a;
    Block b;
    void AppendBytesAtOffset(bool second, const void* src, int len, void* out);
};

// FUNCTION: 00484ec0
void Queue::AppendBytesAtOffset(bool second, const void* src, int len, void* out)
{
    Block* blk = second ? &b : &a;
    int extra = blk->count * 32;
    int total = extra + len;
    char* buf = (char*)_alloca(total);
    memcpy(buf, src, len);
    memcpy(buf + len, blk->data, extra);
    Crypto_DeriveKey32(buf, total, out);
}
