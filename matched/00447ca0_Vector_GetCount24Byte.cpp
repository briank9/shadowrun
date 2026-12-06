// STATUS: MATCH
// FUNCTION: 00447ca0
struct Vec24 {
    int pad_0;
    char* begin;
    char* end;
    int GetCount();
};
int Vec24::GetCount() {
    if (begin == 0) return 0;
    return (end - begin) / 0x18;
}
