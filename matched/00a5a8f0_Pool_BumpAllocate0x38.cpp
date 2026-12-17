// STATUS: MATCH (return data + K * count++ (post-increment in the expression))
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
    return data + 0x38 * count++;
}
