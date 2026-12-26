// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Returns a part of a text as a new text.
// NAME: hkString::substr
#include <string.h>
struct Heap { void *Alloc(int, int); };
extern unsigned tls;
extern "C" __declspec(dllimport) void *__stdcall TlsGetValue(unsigned);
struct Header { int size, capacity, refs; };
struct String {
    char *text;
    String(char *s) : text(s) {}
    String Substring(int, int);
};

// FUNCTION: 00a4e9a0
String String::Substring(int start, int count) {
    int left = ((Header *)text)[-1].size - start;
    if (count > left) count = left;
    int capacity = count;
    if (capacity < 51) capacity = 51;
    Heap *heap = (Heap *)TlsGetValue(tls);
    Header *h = (Header *)heap->Alloc(capacity + sizeof(Header) + 1, 20);
    h->capacity = capacity;
    h->size = count;
    h->refs = 0;
    char *dst = (char *)(h + 1);
    memcpy(dst, text + start, count);
    dst[count] = 0;
    return String(dst);
}
