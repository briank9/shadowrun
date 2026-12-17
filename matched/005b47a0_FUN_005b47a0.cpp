// STATUS: MATCH
struct Vec {
    char pad_0[0x4];
    int* begin;
    int* end;
    int* cap;
    int GetCount();
};

// FUNCTION: 005b47a0
int Vec::GetCount() {
    if (begin == 0) {
        return 0;
    }
    return (int)((char*)end - (char*)begin) >> 2;
}
