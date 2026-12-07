// STATUS: MATCH
extern "C" __declspec(dllimport) int _itow_s(int value, wchar_t* buffer, unsigned int size, int radix);
struct WStrBuf {
    wchar_t* data;
    void Reset(unsigned int n);
};
// FUNCTION: 00488be0
bool IntToWString(WStrBuf* b, int v) {
    b->Reset(0x21);
    _itow_s(v, b->data, 0x21, 10);
    return true;
}
