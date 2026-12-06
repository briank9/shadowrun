// STATUS: 70.3% the compiler keeps the call result in eax and makes the true path "xor eax,eax; inc eax" after the 2nd call, we emit "mov al,1; jmp"
// FLAGS: /O1 /Gy
int __stdcall WideString_AssignCopy(int src);

struct Owner {
    void ReplaceOwnedPtr(int p);
    bool QueryAndReplace(int src, int p);
};

// FUNCTION: 00b837e0
bool Owner::QueryAndReplace(int src, int p) {
    if (WideString_AssignCopy(src) != 0) {
        ReplaceOwnedPtr(p);
        return true;
    }
    return false;
}
