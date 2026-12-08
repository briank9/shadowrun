// STATUS: 54.7% loop order differs (dst pointer and last pointer updates)

// FUNCTION: 004480d0
void __cdecl Record18_CopyBackward(int first, int last, int* dst)
{
    while (last != first) {
        last -= 0x18;
        dst -= 6;
        dst[0] = *(int*)(last + 0x0);
        dst[1] = *(int*)(last + 0x4);
        dst[2] = *(int*)(last + 0x8);
        dst[3] = *(int*)(last + 0xc);
        dst[4] = *(int*)(last + 0x10);
        *(char*)(dst + 5) = *(char*)(last + 0x14);
    }
}
