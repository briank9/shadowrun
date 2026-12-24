// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
int __stdcall Load(int a, void** out, int flag);
int __stdcall Read(void* obj, void** dst, int arg);
void __stdcall Release(void* obj);
// FUNCTION: 00b87547
int __stdcall ReadBlock(int a, void** out, int arg)
{
    void* obj;
    *out = 0;
    int hr = Load(a, &obj, 0);
    if (hr >= 0) {
        hr = Read(obj, out, arg);
        Release(obj);
    }
    return hr;
}
