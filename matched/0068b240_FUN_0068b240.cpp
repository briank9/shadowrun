// STATUS: MATCH (3 separate Flag locals f1,f2,f3; f1.b=0)
// DOES: [Containers] Empties the array of 160-byte entries between offsets 0xf8c and 0xf90.
// FLAGS: /O2 /Gy
// FUNCTION: 0068b240
// NAME: FUN_0068b240

struct Flag { unsigned char b; };
extern "C" int __cdecl Q4_Make(int a, int b, int c, Flag f1, Flag f2, Flag f3); // 0x00688f80

struct Q4 {
    char pad0[0xf8c];
    int f8c;
    int f90;
    void Refresh();
};

void Q4::Refresh() {
    int cur = f90;
    if (f8c != cur) {
        Flag f1, f2, f3;
        f1.b = 0;
        f90 = Q4_Make(cur, cur, f8c, f1, f2, f3);
    }
}
