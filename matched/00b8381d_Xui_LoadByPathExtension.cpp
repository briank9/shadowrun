// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Loader;
int __stdcall Xui_IsInitialized();
void __stdcall Xui_GetExtension(const wchar_t*, wchar_t**);
void __stdcall Xui_FindLoader(const wchar_t*, Loader**);
int __stdcall Xui_Load(Loader*);
void __stdcall Xui_Free(wchar_t*);

// FUNCTION: 00b8381d
int __stdcall Xui_LoadByPathExtension(const wchar_t* path) {
    int result = 0;
    if (path && Xui_IsInitialized()) {
        Loader* loader = 0;
        wchar_t* ext = 0;
        Xui_GetExtension(path, &ext);
        if (ext) {
            Xui_FindLoader(ext, &loader);
            result = Xui_Load(loader);
            Xui_Free(ext);
        }
    }
    return result;
}
