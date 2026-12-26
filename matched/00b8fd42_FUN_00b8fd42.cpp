// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies a text to a given place of a list of texts.
// NAME: XuiStringArray_SetAt_00b8fd42
// XUI array of WideString (12 bytes): SetAt(idx, s) -> m_data[idx].assign(s).
// Binding the element to a reference first makes cl load idx before the push (direct base[idx].assign scored 39%).
struct WideString {
    wchar_t* data;
    unsigned capacity;
    unsigned length;
    int assign(const wchar_t* source);
};
struct WideStringArray {
    WideString* data;
    int SetAt(int idx, const wchar_t* s);
};

// FUNCTION: 00b8fd42
int WideStringArray::SetAt(int idx, const wchar_t* s)
{
    WideString& w = data[idx];
    return w.assign(s);
}
