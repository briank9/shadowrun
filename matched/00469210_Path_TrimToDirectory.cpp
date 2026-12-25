// STATUS: MATCH
// DOES: [Files] Cuts a file path down to its folder: removes everything from the first { on and then the part after the last backslash.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <wchar.h>

struct Path {
    wchar_t* data;
    void Assign(const wchar_t*);
    Path& TrimToDirectory();
};

// FUNCTION: 00469210
Path& Path::TrimToDirectory() {
    if (reinterpret_cast<int*>(data)[-1] > 1)
        Assign(data);
    wchar_t* brace = wcschr(data, L'{');
    if (brace)
        *brace = 0;
    wchar_t* slash = wcsrchr(data, L'\\');
    if (slash)
        slash[1] = 0;
    else
        *data = 0;
    return *this;
}
