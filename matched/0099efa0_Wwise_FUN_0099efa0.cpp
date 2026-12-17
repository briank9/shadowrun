// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct Vec99efa0 {
    unsigned int cap;
    int* begin;
    int* end;
    int* Wwise_FUN_0099efa0();
};
// FUNCTION: 0099efa0
int* Vec99efa0::Wwise_FUN_0099efa0() { if ((unsigned int)(end - begin) < cap) return end++; return 0; }
