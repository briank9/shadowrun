// STATUS: MATCH
// FUNCTION: 00445930
struct Vec44 {
    int pad_0;
    int* begin;
    int* end;
    int GetCount();
};
int Vec44::GetCount() {
    if (begin == 0) return 0;
    return ((char*)end - (char*)begin) / 0x2c;
}
