// STATUS: MATCH
// DOES: [Files] Keeps only the folder of a path.
extern "C" __declspec(dllimport) char* __cdecl strchr(const char*, int);
extern "C" __declspec(dllimport) char* __cdecl strrchr(const char*, int);

struct Path {
    char* s;
    char* Str() const { return s; }
    void Assign(const char* text);
    Path& StripToDirectory();
};

// FUNCTION: 00469260
Path& Path::StripToDirectory()
{
    if (((long*)s)[-1] > 1)
        Assign(s);
    char* brace = strchr(Str(), '{');
    if (brace)
        *brace = '\0';
    char* slash = strrchr(Str(), '\\');
    if (slash)
        slash[1] = '\0';
    else
        *Str() = '\0';
    return *this;
}
