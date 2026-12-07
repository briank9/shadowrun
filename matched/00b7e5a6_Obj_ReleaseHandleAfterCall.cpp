// STATUS: 46.9% first callee gets eax=&local and ebx=&param in the original; ours has no register inputs
// FLAGS: /O1 /Gy /Oy- /GS-
void __stdcall Obj_ResetAndStoreParam(int a, int b);
void __stdcall Tree_VisitAncestorsCallback(int v, void* out);

// FUNCTION: 00b7e5a6
void __stdcall Obj_ReleaseHandleAfterCall(int* p1, int p2) {
    int local[5];
    if (*p1 != 0) {
        Obj_ResetAndStoreParam(p2, *p1);
        Tree_VisitAncestorsCallback(*p1, local);
    }
}
