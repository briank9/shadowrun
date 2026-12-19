// FUNCTION: 00b98cb5
// FLAGS: /O1 /Gy /Oy- /GS-
struct Tmp { int d[5]; };
extern int __stdcall MakeTmp(Tmp* out, void* s);
extern int __stdcall Invoke(void* a, Tmp* t);
extern int __stdcall Finish(int r);
int __stdcall InvokeChain(void* a, void* s) {
    if (!a) return (int)0x80070057;
    Tmp t;
    MakeTmp(&t, s);
    return Finish(Invoke(a, &t));
}
