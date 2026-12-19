// FUNCTION: 00ee2c30
// FLAGS: /O2 /Gy /EHsc /MD

struct __declspec(align(16)) hkPointToPathConstraintData {
    void* vptr;
    short m_memSizeAndFlags;
    short m_referenceCount;
    char pad_08[0xa0];
    hkPointToPathConstraintData();
};

extern const char* g_name;
extern void* g_fn1;
extern void* g_fn2;
extern void* g_vptrCopy;

void __cdecl hkPointToPathConstraintData_init()
{
    hkPointToPathConstraintData tmp;
    g_name = "hkPointToPathConstraintData";
    g_fn1 = (void*)0xab68c0;
    g_fn2 = (void*)0xab6830;
    g_vptrCopy = tmp.vptr;
}
