// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds an entry of a table by name and returns its value.
// NAME: XuiPropertyTable_FindValueByName
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)

struct Entry {
    int type, value, pad[2];
    const wchar_t* name;
    char extra[0x20];
};
struct Lookup {
    virtual Entry* entries(unsigned* count) = 0;
    int find(const wchar_t*, int*);
};

// FUNCTION: 00b73f9e
int Lookup::find(const wchar_t* name, int* value) {
    unsigned count;
    Entry* data = entries(&count);
    if (count && data) {
        for (unsigned i = 0; i < count; ++i) {
            if (!wcscmp(name, data[i].name)) {
                *value = data[i].value;
                return 0;
            }
        }
    }
    return 0x80300007;
}
