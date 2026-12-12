// STATUS: 93.1% old length load after sizing call and lea operand order
// FLAGS: /O1 /Gy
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

// FUNCTION: 00b86d81
int WString::AppendFormat(const wchar_t* format, va_list args)
{
    int added = _vscwprintf(format, args);
    int oldLength = length;
    int newLength = added + oldLength;
    int result = EnsureCapacity(newLength + 1);
    if (result >= 0) {
        result = _vswprintf(data + oldLength, format, args);
        length = newLength;
    }
    return result;
}
