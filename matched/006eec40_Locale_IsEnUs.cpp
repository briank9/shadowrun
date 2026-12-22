// STATUS: 78.9% - unneeded volatile removed; input and output load scheduling and register allocation differ around ordinal call
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
#pragma pack(push, 1)
struct Input { unsigned short length; const wchar_t* text; };
struct Result { unsigned short size; int* data; };
#pragma pack(pop)
int __stdcall Ordinal_5303(int, const char*, int, Input*, unsigned, Result*, int);
struct Locale {
    char pad[0x38];
    Result* volatile output;
    unsigned capacity;
    char pad2[0x2ec];
    bool disabled;
    bool IsEnUs(const wchar_t**);
};

// FUNCTION: 006eec40
bool Locale::IsEnUs(const wchar_t** str) {
    if (disabled) return false;
    Input in;
    in.length = (unsigned short)wcsnlen(*str, 0x7fffffff);
    in.text = *str;
    Ordinal_5303(0, "EN_us", 1, &in, capacity, output, 0);
    bool result = false;
    if (*output->data) result = true;
    return result;
}
