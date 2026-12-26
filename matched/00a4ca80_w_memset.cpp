// STATUS: MATCH
// DOES: [Containers] Creates an empty table with 8-byte keys in given memory.
// NAME: hkPointerMap64_ctorBufferB
extern "C" void* Mem_Set(void*, int, unsigned int);

struct w_Pool {
    unsigned int f0;
    unsigned int f1;
    unsigned int f2;
    w_Pool* w_memset(void* param_1, unsigned int param_2);
};

// FUNCTION: 00a4ca80
w_Pool* w_Pool::w_memset(void* param_1, unsigned int param_2)
{
    f0 = (unsigned int)param_1;
    f1 = 0x80000000;
    f2 = (param_2 >> 4) - 1;
    Mem_Set(param_1, 0, (param_2 >> 4) * 8);
    return this;
}
