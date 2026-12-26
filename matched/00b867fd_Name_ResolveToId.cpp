// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Lets the program exchange a locator for another one; without an answer it stays as it is.
// NAME: XuiLocator_Resolve
struct Resolver {
    virtual int __stdcall Resolve(const wchar_t* name, unsigned* id);
};
extern Resolver* g_resolver;
int __stdcall Lookup(unsigned* id, const wchar_t* name);

// FUNCTION: 00b867fd
int __stdcall Name_ResolveToId(const wchar_t* name, unsigned* id) {
    if (!name || !*name || !id)
        return 0x80070057;
    *id = 0;
    if (g_resolver) {
        int result = g_resolver->Resolve(name, id);
        if (result < 0) {
            *id = 0;
            if (result == (int)0x80004001)
                return Lookup(id, name);
        }
        return result;
    }
    return Lookup(id, name);
}
