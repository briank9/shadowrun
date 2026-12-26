// STATUS: MATCH
// ADDRESS: 0x0099fdc0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Finds a value in an array and returns its address, or null.
// NAME: AkArray_FindValue_0099fdc0

struct Vec {
    int pad;
    int* begin;
    int* end;
    int* Wwise_FUN_0099fdc0(int val);
};

// FUNCTION: 0x0099fdc0
int* Vec::Wwise_FUN_0099fdc0(int val) {
    int* p = begin;
    while (p != end && *p != val)
        ++p;
    return (p != end) ? p : 0;
}
