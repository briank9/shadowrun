// STATUS: MATCH
// DOES: [Network] Creates the records of the files that LIVE stores for the four users, with an unset 64-bit number at the start.
void __stdcall FUN_00989724(void* p, unsigned n, unsigned m, void* f, void* g);
void FUN_0065fe00();
void FUN_0065fee0();
struct Obj { unsigned f0; unsigned f4; char sub_8[0xd60]; Obj* FUN_0065ff30(); };

// FUNCTION: 0065ff30
Obj* Obj::FUN_0065ff30()
{
    f0 = 0;
    f4 = 0x80000000;
    FUN_00989724(sub_8, 0xd68, 4, (void*)FUN_0065fee0, (void*)FUN_0065fe00);
    return this;
}
