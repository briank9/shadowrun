// STATUS: MATCH
// FUNCTION: 0044ee10
struct Container150 {
    int pad_0;
    char* begin;
    char* end;
    int GetCount();
};
int Container150::GetCount() {
    if (begin == 0) return 0;
    return (end - begin) / 0x150;
}
