// STATUS: MATCH
// DOES: [Data] Writes a text with two-byte characters to a stream.
// NAME: Stream_WriteWideString_004904b0
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);

struct Archive {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void Write(const void*, unsigned);
};

struct WString { const wchar_t* text; };

// FUNCTION: 004904b0
Archive& Archive_WriteWString(Archive& ar, const WString& str)
{
    unsigned length = 0;
    if (str.text)
        length = wcsnlen(str.text, 0x7fffffff);
    unsigned count = length;
    ar.Write(&count, sizeof(count));
    if (length > 0)
        ar.Write(str.text, (length + 1) * sizeof(wchar_t));
    return ar;
}
