// STATUS: MATCH
// DOES: [Memory] Gets a block with 16 bytes in front of it that hold a check number, the size and the memory class.
// NAME: hkThreadMemory_AllocateWithHeader
void* __stdcall Alloc_FreeSized(unsigned int size, int tag);

// FUNCTION: 00a49ed0
int* __stdcall Pool_AllocTaggedBlock(int size, int tag)
{
    int* p = (int*)Alloc_FreeSized(size + 0x10, tag);
    p[1] = size;
    p[2] = tag;
    p[0] = 0x2345656;
    return p + 4;
}
