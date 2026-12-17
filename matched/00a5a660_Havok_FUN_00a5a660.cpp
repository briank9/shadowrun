// STATUS: MATCH
struct Tab56 {
    char* base;
    char* __thiscall At(int i);
};

// FUNCTION: 00a5a660
char* Tab56::At(int i) { return base + i * 56; }
