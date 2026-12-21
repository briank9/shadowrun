// STATUS: MATCH
extern "C" __declspec(dllimport) int _ultow_s(int value, wchar_t* buffer, unsigned int size, int radix);
struct WStrBuf {
    wchar_t* data;
    void Reset(unsigned int n);
};
// FUNCTION: 00488ae0
bool IntToWString(WStrBuf* b, int v) {
    b->Reset(0x21);
    _ultow_s(v, b->data, 0x21, 10);
    return true;
}
