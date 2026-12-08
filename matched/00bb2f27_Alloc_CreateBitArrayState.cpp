// STATUS: 26.2% helper call takes args in eax/edi/esi (register ABI) and the out pointer lives in ebx; not reproduced
// FLAGS: /O1 /Gy

int __stdcall Mem_AllocWithFloatConst(int size);
void __stdcall SafeFree_Object2(int p);

static __declspec(noinline) int BitArray_Init(int a, int b, int c)
{
    return a + b + c;
}

// FUNCTION: 00bb2f27
int __stdcall Alloc_CreateBitArrayState(int a1, int a2, int a3, int* out)
{
    int r;
    int p = Mem_AllocWithFloatConst(0x14);
    *out = p;
    if (p == 0) {
        return -8;
    }
    r = BitArray_Init(a2, a3, p);
    if (r < 0) {
        SafeFree_Object2(*out);
        *out = 0;
    }
    return r;
}
