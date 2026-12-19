// STATUS: 57.6% (32/33B, /GS- push 0 vs xor eax,eax; push eax)
// FUNCTION: 00ac12a0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
extern const char g_00fe9864[];
struct __declspec(align(16)) Buf_00ac12a0 {
    char data[0xa0];
    Buf_00ac12a0(int zero);
};
const char* hkAabbPhantom_ctor_dtor() {
    Buf_00ac12a0 b(0);
    return g_00fe9864;
}
