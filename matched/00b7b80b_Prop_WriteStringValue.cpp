// STATUS: 40.8% original passes the buffer in eax and keeps a 0x3c frame (ebx = local base); register-ABI callee not reproduced
// FLAGS: /O1 /Gy /Oy-
static __declspec(noinline) void __stdcall CI(int* p, int a, int b, int c, int d) { p[0] = a; p[1] = b; p[2] = c; p[3] = d; }
int __stdcall Resource_LookupForHandle(int id, void* out);
int __stdcall Resource_InvokeChainForHandle(int r);

// FUNCTION: 00b7b80b
void __stdcall Prop_WriteStringValue(int id, int value) {
    int local[5];
    CI(local, 0, 0, 0, value);
    int r = Resource_LookupForHandle(id, local);
    Resource_InvokeChainForHandle(r);
}
