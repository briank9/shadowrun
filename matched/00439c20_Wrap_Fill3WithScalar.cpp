// STATUS: 0.0% first attempt

void __cdecl StrRefArray_CopyBackward(void* a, void* b, int c, int d, int e, bool f);

// FUNCTION: 00439c20
void __cdecl Wrap_Fill3WithScalar(void* p1, void* p2, int p3)
{
    bool z = false;
    StrRefArray_CopyBackward(p1, p2, p3, p3, p3, z);
}
