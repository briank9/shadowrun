// STATUS: 75.0% ours loads count into eax for the index, original loads it into ecx and reads data after the store
struct Pool;
void __cdecl Buffer_GrowDoubleCopy(Pool* p, int size);

struct Pool {
    char* data;
    int count;
    unsigned cap;
    char* Pool_BumpAllocate0x38();
};

// FUNCTION: 00a5a8f0
char* Pool::Pool_BumpAllocate0x38() {
    if (count == (int)(cap & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(this, 0x38);
    }
    int i = count;
    count = i + 1;
    return data + i * 0x38;
}
