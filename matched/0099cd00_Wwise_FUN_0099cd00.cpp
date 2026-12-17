// STATUS: 8.0% (thiscall record count). The original loads begin into eax first and subtracts from end;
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
