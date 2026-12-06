// STATUS: MATCH
// FUNCTION: 0045fed0
struct ItemList28 {
    int pad_0;
    char* begin;
    char* end;
    int GetCount();
};
int ItemList28::GetCount() {
    if (begin == 0) return 0;
    return (end - begin) / 0x28;
}
