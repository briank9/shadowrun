// STATUS: 56.9% 116/116B jump table alignment
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00af6830
void* hkFindEntry(unsigned char** ppStart, void* target, unsigned int* outOff) {
    unsigned char* p = *ppStart;
    unsigned int sz = *(unsigned int*)p;
    unsigned char* end = p + sz + 0x10;
    p += 0x10;
    while (p < end) {
        unsigned char* entry;
        switch (*p) {
        case 0:
            entry = p + 0x10;
            break;
        case 1:
            entry = p + 0x20;
            break;
        case 2:
        case 3:
        case 6:
            entry = p + 0x10;
            break;
        case 4:
        case 5:
            entry = p + 0x20;
            break;
        default:
            return 0;
        }
        if (*(void**)(p + 8) == target) {
            *outOff = (unsigned int)(p - *ppStart);
            return entry;
        }
        p += p[3];
    }
    return 0;
}
