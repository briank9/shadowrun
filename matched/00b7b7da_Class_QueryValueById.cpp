// STATUS: 40.8% original passes the buffer in eax and keeps a 0x3c frame (ebx = local base); register-ABI callee not reproduced
// FLAGS: /O1 /Gy /Oy-
static __declspec(noinline) void __stdcall W3(int* p, int a, int b, int c) { p[0] = a; p[1] = b; p[2] = c; }
int __stdcall Resource_LookupForHandle(int id, void* out);
int __stdcall Resource_InvokeChainForHandle(int r);

// FUNCTION: 00b7b7da
int __stdcall Class_QueryValueById(int id) {
    int local[10];
    int* pa = local;
    W3(pa, 0, 0, 0);
    int r = Resource_LookupForHandle(id, local);
    Resource_InvokeChainForHandle(r);
    return local[6];
}
