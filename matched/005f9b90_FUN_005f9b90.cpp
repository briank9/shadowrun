// STATUS: MATCH
struct Vtab36 {
    int pad_0;
    int* base;
    int* __thiscall At(int i);
};

// FUNCTION: 005f9b90
int* Vtab36::At(int i) { return base + i * 9; }
