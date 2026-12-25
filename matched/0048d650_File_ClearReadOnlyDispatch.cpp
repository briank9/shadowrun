// STATUS: MATCH
// DOES: [Files] Makes a file writable by the chosen way: clears its read-only mark, or checks it out from Source Depot or from SourceSafe.
extern "C" __declspec(dllimport) unsigned long __stdcall GetFileAttributesA(const char*);
extern "C" __declspec(dllimport) int __stdcall SetFileAttributesA(const char*, unsigned long);
extern int g_sourceMode;

struct Path { const char* s; const char* Str() const { return s; } };
bool SourceDepot_CheckOutFile(const Path&);
bool SourceCtrl_CheckOutFile(const Path&);

// FUNCTION: 0048d650
bool File_ClearReadOnlyDispatch(const Path& path) {
    switch (g_sourceMode) {
    case 1: {
        unsigned long attributes = GetFileAttributesA(path.Str());
        return SetFileAttributesA(path.Str(), attributes & ~1UL) == 1;
    }
    case 2:
        return SourceDepot_CheckOutFile(path);
    case 3:
        return SourceCtrl_CheckOutFile(path);
    default:
        return false;
    }
}
