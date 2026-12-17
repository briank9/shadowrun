// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// ours folds the load into the sub, which changes the register use.
struct RangeCount {
    int pad_0;
    int begin;
    int end;
    int Count();
};

// FUNCTION: 0099cd00
int RangeCount::Count() {
    int b = begin;
    return (end - b) / 12;
}
