// FLAGS: /O2 /Gy /EHsc
// STATUS: 53.5% the 0 argument is a byte local stored then read back as a dword (union); original reloads p3 into ecx/edx/eax first and interleaves the pushes
void __cdecl StrRefArray_CopyBackward(void* a, void* b, int c, int d, int e, int f);

// FUNCTION: 00439c20
void __cdecl Wrap_Fill3WithScalar(void* p1, void* p2, int p3)
{
    union { char c; int i; } u;
    u.c = 0;
    StrRefArray_CopyBackward(p1, p2, p3, p3, p3, u.i);
}
