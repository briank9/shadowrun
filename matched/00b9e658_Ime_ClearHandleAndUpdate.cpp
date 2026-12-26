// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Destroys an old list of input suggestions and shows a new one.
// NAME: XuiMultilineEdit_OpenCandidates
void __stdcall Handle_ValidateAndFinalize(int h);

struct Ime {
    char pad_0[0xf0];
    int handle;
    int CandidateListUpdate(int x);
    int ClearHandleAndUpdate(int x);
};

// FUNCTION: 00b9e658
int Ime::ClearHandleAndUpdate(int x) {
    if (handle != 0) {
        Handle_ValidateAndFinalize(handle);
        handle = 0;
    }
    int r = CandidateListUpdate(x);
    if (r >= 0) {
        r = 0;
    }
    return r;
}
