// STATUS: 53.2% original pushes [esi+8] and [esi] straight from memory and returns 1 as xor eax,eax; inc eax; ours reloads into eax/ecx
int __stdcall Handle_IsLiveEntry(int h);
int __stdcall Obj_WalkUntilHandleMatch(int a, int h);
struct XuiLink {
    int f0;
    int f4;
    int h;
    int Validate();
};
// FUNCTION: 00b8aaa2
int XuiLink::Validate() {
    if (h != 0) {
        if (Handle_IsLiveEntry(h) != 0) {
            if (Obj_WalkUntilHandleMatch(f0, h) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
