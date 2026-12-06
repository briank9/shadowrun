// STATUS: MATCH
// FUNCTION: 006818c0
struct Vec58 {
    int f0;
    int begin;
    int end;
    int CountElems();
};

int Vec58::CountElems() {
    if (begin == 0) return 0;
    return (end - begin) / 0x58;
}
