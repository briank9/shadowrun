// STATUS: 28.6% (from twin 00b9e658)
// FLAGS: /O1 /Gy
void __stdcall Handle_ValidateAndFinalize(int h);

struct Ime {
    char pad_0[0xf0];
    int handle;
    int CandidateListUpdate(int x);
    int ClearHandleAndUpdate(int x);
};

// FUNCTION: 00b73dec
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
