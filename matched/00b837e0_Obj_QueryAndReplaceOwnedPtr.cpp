// FLAGS: /O1 /Gy
int __stdcall WideString_AssignCopy(int src);
struct Owner {
    void ReplaceOwnedPtr(int p);
    int QueryAndReplace(int src, int p);
};
// FUNCTION: 00b837e0
int Owner::QueryAndReplace(int src, int p) {
    if (!WideString_AssignCopy(src)) return 0;
    ReplaceOwnedPtr(p);
    return 1;
}
