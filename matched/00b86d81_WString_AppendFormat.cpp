// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Text] Adds a formatted text to a text buffer.
// NAME: XuiStringBuffer_AppendFormatV
typedef char* va_list;
extern "C" int _vscwprintf(const wchar_t*, va_list);
extern "C" int _vswprintf(wchar_t*, const wchar_t*, va_list);

struct WString {
    wchar_t* data;
    int capacity;
    int length;

    int EnsureCapacity(int count);
    int AppendFormat(const wchar_t* format, va_list args);
};

template<class T> inline T Tn(T x){ return x ? x : x; }
// FUNCTION: 00b86d81
int WString::AppendFormat(const wchar_t* format, va_list args)
{
    int oldLength = length;
    int added = Tn(_vscwprintf(format, args));
    int newLength = added + oldLength;
    int result = EnsureCapacity(newLength + 1);
    if (result >= 0) {
        result = _vswprintf(data + oldLength, format, args);
        length = newLength;
    }
    return result;
}
