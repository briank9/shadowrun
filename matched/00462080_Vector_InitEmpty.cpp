// STATUS: MATCH
// DOES: [Containers] Creates the end entry of an empty sorted tree of 36-byte entries.
void* __cdecl std_bad_alloc_ctor_dtor(int a, int b);

// FUNCTION: 00462080
void __cdecl Vector_InitEmpty()
{
    int* p = (int*)std_bad_alloc_ctor_dtor(1, 0);
    if (p != 0) {
        *p = 0;
    }
    int* q = p + 1;
    if (q != 0) {
        *q = 0;
    }
    int* r = p + 2;
    if (r != 0) {
        *r = 0;
    }
    *((char*)p + 0x21) = 0;
    *((char*)p + 0x20) = 1;
}
