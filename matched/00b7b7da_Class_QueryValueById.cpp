// STATUS: 38.8% eax carries the local into the first callee (not expressible in C); stack args and tail match
// FLAGS: /O1 /Gy /Oy-
void __stdcall Wrap_InitVec4NegOne(int a, int b, int c);
int __stdcall Resource_LookupForHandle(int id, void* out);
int __stdcall Resource_InvokeChainForHandle(int r);

// FUNCTION: 00b7b7da
int __stdcall Class_QueryValueById(int id) {
    int local[10];
    Wrap_InitVec4NegOne(0, 0, 0);
    int r = Resource_LookupForHandle(id, local);
    Resource_InvokeChainForHandle(r);
    return local[6];
}
