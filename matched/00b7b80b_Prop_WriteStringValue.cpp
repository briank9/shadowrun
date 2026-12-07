// STATUS: 38.8% eax carries the local into the first callee (not expressible in C); stack args and tail match
// FLAGS: /O1 /Gy /Oy-
void __stdcall Ctor_InitBuffer2016(int a, int b, int c, int d);
int __stdcall Resource_LookupForHandle(int id, void* out);
int __stdcall Resource_InvokeChainForHandle(int r);

// FUNCTION: 00b7b80b
void __stdcall Prop_WriteStringValue(int id, int value) {
    int local[5];
    Ctor_InitBuffer2016(0, 0, 0, value);
    int r = Resource_LookupForHandle(id, local);
    Resource_InvokeChainForHandle(r);
}
