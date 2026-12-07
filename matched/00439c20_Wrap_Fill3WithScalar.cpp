// STATUS: 14.0% first attempt, the 0 argument is a byte local stored then read back as a dword

void __cdecl StrRefArray_CopyBackward(void* a, void* b, int c, int d, int e, int f);

// FUNCTION: 00439c20
void __cdecl Wrap_Fill3WithScalar(void* p1, void* p2, int p3)
{
    char z = 0;
    StrRefArray_CopyBackward(p1, p2, p3, p3, p3, z);
}
