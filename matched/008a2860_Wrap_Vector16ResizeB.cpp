// FUNCTION: 0x008a2860
// STATUS: MATCH (100.0%)
// DOES: [Containers] Changes the length of an array of 16-byte records and fills new ones with zeros.
struct Vec16 {
    float a;
    int b;
    int c;
    int d;
};
extern void __stdcall Vector16_Resize(void* p, Vec16 v);
void __stdcall Wrap_Vector16ResizeB(void* p) {
    Vec16 v;
    v.a = 0.0f;
    v.b = 0x270f;
    v.c = 0;
    v.d = -1;
    Vector16_Resize(p, v);
}
