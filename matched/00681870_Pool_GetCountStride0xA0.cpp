// STATUS: MATCH
// FUNCTION: 00681870
struct Pool0xA0 {
    int f0;
    int begin;
    int end;
    int GetCount();
};

int Pool0xA0::GetCount() {
    if (begin == 0) return 0;
    return (end - begin) / 0xa0;
}
