// STATUS: MATCH
// DOES: [Text] Turns a whole number into a wide text with ten as the base: gets room for 33 characters and writes it there.
extern "C" __declspec(dllimport) int _itow_s(int value, wchar_t* buffer, unsigned int size, int radix);
struct WStrBuf {
    wchar_t* data;
    void Reset(unsigned int n);
};
// FUNCTION: 00488ab0
bool IntToWString(WStrBuf* b, int v) {
    b->Reset(0x21);
    _itow_s(v, b->data, 0x21, 10);
    return true;
}
