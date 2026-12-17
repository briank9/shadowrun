// STATUS: 60.0% vptr store must come first; cl puts it after the field stores (member/ctor layouts tried, none moved it)
// FLAGS: /O2 /Gy
struct S5063Base { virtual void Vf(); S5063Base() {} };
struct S5063 : S5063Base { char f4; char* f8; int fc; unsigned f10; char buf14[0x10]; S5063(); };
// FUNCTION: 005063e0
S5063::S5063() { f8 = buf14; f10 = 0x80000010; fc = 0; f4 = 0; }
