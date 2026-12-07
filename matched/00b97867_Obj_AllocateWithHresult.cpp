// STATUS: MATCH
// FLAGS: /O1 /Gy
void* __stdcall Mem_AllocWithFloatConst(int size);

struct Obj {
    void* ptr;
    int size;
    int AllocateWithHresult(int n);
};

// FUNCTION: 00b97867
int Obj::AllocateWithHresult(int n)
{
    void* p = Mem_AllocWithFloatConst(n);
    ptr = p;
    if (p == 0) {
        return 0x8007000e;
    }
    size = n;
    return 0;
}
