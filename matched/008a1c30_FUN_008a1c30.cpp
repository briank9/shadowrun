// STATUS: 12.7%
// FUNCTION: 0x008a1c30
// 008a1c30  FUN_008a1c30
// FLAGS: /O2 /Gy /EHsc /MD

struct Elem32 {
    float a;
    int b;
    int c;
    int pad;
    int d;
    int e;
    float f;
    int g;
};

void __cdecl helper_8a1350(void* vec, Elem32* p1, Elem32* p2, Elem32 val, int flag);

void __cdecl FUN_008a1c30(void* vec, Elem32* pos)
{
    Elem32* prev = pos - 1;
    helper_8a1350(vec, prev, prev, *prev, 0);
}
