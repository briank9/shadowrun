// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Copies a block of data with its length.
// NAME: CountedBlock_Copy_009a86c0
#include <string.h>
struct Buf {
    unsigned int len;
    char data[1];
    void Wwise_FUN_009a86c0(const Buf* src);
};

// FUNCTION: 009a86c0
void Buf::Wwise_FUN_009a86c0(const Buf* src) {
    len = src->len;
    memcpy(data, src->data, len);
}
