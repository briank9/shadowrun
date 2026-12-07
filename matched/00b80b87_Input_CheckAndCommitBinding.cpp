// STATUS: 31.6% original pushes the global and the param straight from memory (push [mem]); ours loads them into registers first
extern int g_19871d0;
int __stdcall Lookup_ResolveHandleToValue(unsigned h, int table);
struct XuiBinding { unsigned CommitBinding(); };

// FUNCTION: 00b80b87
unsigned __stdcall Input_CheckAndCommitBinding(unsigned h) {
    int r = Lookup_ResolveHandleToValue(h, g_19871d0);
    if (r != 0) return ((XuiBinding*)r)->CommitBinding();
    return 0x80300016;
}
