// STATUS: MATCH
// NAME: AnimCurve::ReadText
// DOES: [Animation] Reads an animation curve from a text: a number, four floats and two yes or no values.
extern char g_ctx[];
extern "C" __declspec(dllimport) void __cdecl Gather9(void* a, void* ctx, void* o, int* p4, int* p5, int* p6, int* p7, int* p8, int* p9);

struct Obj {
    char pad_0[4];
    int a4;
    int a8;
    int ac;
    int b10;
    unsigned char f14;
    unsigned char f15;
    void Update(void** arg);
};

// FUNCTION: 004b5030
void Obj::Update(void** arg) {
    int localB = -1;
    int localA = -1;
    Gather9(*arg, g_ctx, this, &a4, &a8, &ac, &b10, &localB, &localA);
    f14 = (unsigned char)(localB != 0);
    f15 = (unsigned char)(localA != 0);
}
