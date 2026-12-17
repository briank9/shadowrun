// STATUS: MATCH
// ADDRESS: 0x0099f110
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Vec {
    int pad;
    int* begin;
    int* end;
    int* Wwise_FUN_0099f110(int val);
};

// FUNCTION: 0x0099f110
int* Vec::Wwise_FUN_0099f110(int val) {
    int* p = begin;
    while (p != end && *p != val)
        ++p;
    return (p != end) ? p : 0;
}
