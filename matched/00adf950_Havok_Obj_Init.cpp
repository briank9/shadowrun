// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Starts the building of a free constraint: takes its scheme and clears all marks.
// NAME: hkConstraintConstructionKit_begin
struct Ctx { void* Make(); };
struct Obj {
    int a;
    void* p;
    int b;
    int c;
    unsigned char f10, f11, f12, f13, f14, f15, f16, f17, f18, f19;
    void Init(int x);
};

// FUNCTION: 00adf950
void Obj::Init(int x)
{
    p = ((Ctx*)(unsigned)x)->Make(); a = x; b = 0; c = 0; f10 = 0; f11 = 0; f12 = 0; f13 = 0; f14 = 0; f15 = 0; f18 = 0; f19 = 0; f16 = 0; f17 = 0; { unsigned char& q = f17; q = 0; }
}
