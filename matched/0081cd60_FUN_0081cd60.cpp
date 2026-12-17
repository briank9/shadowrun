// STATUS: MATCH (automatch: twin of 0081cf40)
#pragma intrinsic(memcpy)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);

// FUNCTION: 0081cd60
void FUN_0081cd60(unsigned* first, unsigned* last, const unsigned* src)
{
    while (first != last) {
        memcpy(first, src, 56);
        first += 14;
    }
}
