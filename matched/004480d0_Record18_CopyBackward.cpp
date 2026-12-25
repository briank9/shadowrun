// STATUS: MATCH (returns dst; loop test written first != last)
// DOES: [Containers] Copies a range of 24-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy; used by Record24_CopyBackward.

// FUNCTION: 004480d0
int* __cdecl Record18_CopyBackward(int first, int last, int* dst)
{
    while (first != last) {
        last -= 0x18;
        dst -= 6;
        dst[0] = *(int*)(last + 0x0);
        dst[1] = *(int*)(last + 0x4);
        dst[2] = *(int*)(last + 0x8);
        dst[3] = *(int*)(last + 0xc);
        dst[4] = *(int*)(last + 0x10);
        *(char*)(dst + 5) = *(char*)(last + 0x14);
    }
    return dst;
}
