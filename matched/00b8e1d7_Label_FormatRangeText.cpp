// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Goes to the next tab with the frames "1To2" and so on; at the end back to the first when that is allowed.
// NAME: XuiTabScene_Next
extern "C" wchar_t* __cdecl wcscat(wchar_t*, const wchar_t*);
#pragma intrinsic(wcscat)

int __cdecl Xui_swprintf(wchar_t* buf, const wchar_t* fmt, ...);

struct RangeLabel {
    void* vt;
    unsigned flags;
    unsigned count;
    unsigned cur;
    int GetNamedIndex(const wchar_t* name);
    int CreateTabPage(int a, int b, int c);
    int FormatRangeText();
};

// FUNCTION: 00b8e1d7
int RangeLabel::FormatRangeText()
{
    wchar_t buf[26];
    if (count < 2)
        return 0;
    unsigned n = cur + 1;
    if (n >= count) {
        if (!(flags & 1))
            return 0;
        if (n == count) {
            Xui_swprintf(buf, L"%uTo1", count);
            goto done;
        }
    }
    Xui_swprintf(buf, L"%uTo%u", n, cur + 2);
done:
    int a = GetNamedIndex(buf);
    wcscat(buf, L"End");
    int b = GetNamedIndex(buf);
    n = cur + 1;
    cur = (n != count) ? n : 0;
    return CreateTabPage(a, b, 1);
}
