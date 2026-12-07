// STATUS: MATCH
// FUNCTION: 0079cef0
struct Vec20 {
    int f0;
    int begin;
    int end;
    int GetCount();
};

int Vec20::GetCount() {
    if (begin == 0) return 0;
    return (end - begin) / 0x14;
}
