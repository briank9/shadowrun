// STATUS: MATCH
// DOES: [Core] Removes pairs of shared texts from the end of an array.
// NAME: TextPairArray_Shrink_0048ca40
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Shared {
    long* data;
    ~Shared()
    {
        if (data && !InterlockedDecrement(data - 1))
            Mem_FreeOrRelease(data - 1, g_heap);
    }
};
struct Pair { Shared first, second; };
struct Vector {
    Pair* data;
    int size;
    void shrink(int);
};

// FUNCTION: 0048ca40
void Vector::shrink(int count)
{
    for (int i = count; i < size; ++i)
        data[i].~Pair();
    size = count;
}
