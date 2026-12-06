// STATUS: 28.6% original loads the first arg into ecx and lays out the call block after the 0x80070057 path; not found
// FUNCTION: 00ba4894
int __stdcall Class_SetSourceHResult(int v);
int __stdcall Wrap_NullCheckSetSource(int p, int v) {
    int r;
    if (p == 0) {
        r = (int)0x80070057;
    } else {
        r = Class_SetSourceHResult(v);
    }
    return r;
}
