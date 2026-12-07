// STATUS: MATCH
extern "C" __declspec(dllimport) int __cdecl _itow_s(unsigned int value, wchar_t* buf, unsigned int size, int radix);

struct WideBuf {
    wchar_t* buf;
    void Reserve(int n);
};

// FUNCTION: 00488b80
bool FormatByteToWide(WideBuf* p1, unsigned char b)
{
    p1->Reserve(0x21);
    _itow_s((unsigned int)b, p1->buf, 0x21, 10);
    return true;
}
