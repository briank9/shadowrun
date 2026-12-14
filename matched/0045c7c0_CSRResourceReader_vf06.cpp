// STATUS: MATCH
#include <string.h>

struct CSRResourceReader {
    char reserved[0x14];
    const char* data;
    unsigned position, size;
    int __stdcall vf06(void*, unsigned, unsigned*);
};

// FUNCTION: 0045c7c0
int __stdcall CSRResourceReader::vf06(void* output, unsigned requested, unsigned* copied) {
    unsigned remaining = size - position;
    if (requested > remaining) {
        memcpy(output, data + position, remaining);
        *copied = remaining;
    } else {
        memcpy(output, data + position, requested);
        *copied = requested;
    }
    return 0;
}
