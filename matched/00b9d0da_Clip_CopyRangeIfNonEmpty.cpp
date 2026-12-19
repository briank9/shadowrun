// FUNCTION: 00b9d0da
// FLAGS: /O1 /Gy /GS-
struct Clip {
    unsigned char pad[0x9c];
    int start;
    int end;
    int Prepare();
    int CopyRange();
    int CopyRangeIfNonEmpty();
};
int Clip::CopyRangeIfNonEmpty() {
    if (start == end) {
        return 1;
    }
    int hr = Prepare();
    if (hr < 0) {
        return hr;
    }
    return CopyRange();
}
