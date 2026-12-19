// FUNCTION: 009928f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH

struct Entry {
    unsigned char* ptr;
    unsigned len;
};

struct Ring {
    int pad_0;
    Entry* begin;
    Entry* end;
    unsigned idx;
    unsigned off;
    unsigned char* NextEntry(unsigned* outLen);
};

unsigned char* Ring::NextEntry(unsigned* outLen) {
    unsigned i = idx;
    Entry* arr = begin;
    unsigned len = arr[i].len;
    unsigned o = off;
    if (o < len) {
        *outLen = len - o;
        return arr[i].ptr + o;
    }
    off = 0;
    ++i;
    if (i >= (unsigned)(end - arr)) {
        i = 0;
    }
    idx = i;
    *outLen = arr[i].len;
    return arr[i].ptr;
}
