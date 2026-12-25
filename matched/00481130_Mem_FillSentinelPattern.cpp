// STATUS: MATCH
// DOES: [Memory] Fills a memory block with the byte 0xee.
// FUNCTION: 00481130
void Mem_FillSentinelPattern(void* data, unsigned size)
{
    unsigned* p = (unsigned*)data;
    unsigned remain = size & 3;
    size >>= 2;
    while (size--)
        *p++ = 0xffb1ffb1;
    unsigned char* tail = (unsigned char*)p;
    switch (remain) {
    case 3: *tail++ = 0xee;
    case 2: *tail++ = 0xee;
    case 1: *tail++ = 0xee;
    }
}
