// STATUS: MATCH
// DOES: [Core] Frees an array of pairs of shared texts.
// NAME: TextPairArray_Free_0048cce0
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(int p, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct RefStr {
    int p;
    void Release() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
};

struct Pair {
    RefStr a;
    RefStr b;
    void Release() { b.Release(); a.Release(); }
};

struct Class {
    Pair* data;
    int count;
    int cap;
    void ReleasePairArray();
};

// FUNCTION: 0048cce0
void Class::ReleasePairArray()
{
    if (data != 0) {
        for (int i = 0; i < count; i++)
            data[i].Release();
        Mem_FreeOrRelease((int)data, DAT_011e86d8);
        data = 0;
        count = 0;
        cap = 0;
    }
}
