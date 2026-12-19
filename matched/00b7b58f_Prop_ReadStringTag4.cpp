// STATUS: 55.6% /O1 /Oy- /Gy; LTCG custom reg-ABI callee (eax/ebx)
// FLAGS: /O1 /Oy- /Gy
struct TagVal {
    int tag;
    float fval;
};
struct Buf20 { int d[5]; };
void __stdcall InitBuf(float f);
int __stdcall FetchStr(int p2);
int __stdcall InvokeChain(int h, Buf20* b);

// FUNCTION: 00b7b58f
int __stdcall Prop_ReadStringTag4(int p1, int p2, TagVal* p3) {
    if (p3->tag != 4) {
        return (int)0x80070057;
    }
    Buf20 tmp;
    InitBuf(p3->fval);
    int h = FetchStr(p2);
    return InvokeChain(h, &tmp);
}
