// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Inserts a typed character; control characters are ignored and Enter makes a new line only in a field with several lines.
// NAME: XuiMultilineEdit_TypeChar
struct Input {
    char pad_0[0x28];
    unsigned flags;
    int Insert(const wchar_t* text, int count);
    int FilterAndInsertChar(wchar_t ch);
};

// FUNCTION: 00b9dbae
int Input::FilterAndInsertChar(wchar_t ch)
{
    switch (ch) {
    case L'\b':
    case L'\t':
    case 0x1b:
        return 0;
    case L'\r':
        if (flags & 2)
            return Insert(L"\n", 1);
        return 0;
    default:
        if (ch < 0x20 || ch == 0x7f)
            return 0;
        return Insert(&ch, 1);
    }
}
