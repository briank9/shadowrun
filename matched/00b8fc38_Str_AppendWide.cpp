// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);

struct Str {
    wchar_t* data;
    unsigned capacity;
    unsigned size;
    int EnsureCapacity(unsigned count);
    bool AppendWide(const wchar_t* source, unsigned count);
};

// FUNCTION: 00b8fc38
bool Str::AppendWide(const wchar_t* source, unsigned count)
{
    unsigned oldSize = size;
    unsigned newSize = oldSize + count;
    if (EnsureCapacity(newSize + 1) >= 0) {
        memcpy(data + oldSize, source, count * sizeof(wchar_t));
        size = newSize;
        data[size] = L'\0';
        return true;
    }
    return false;
}
