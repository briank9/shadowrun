// STATUS: 26.2% global loaded into eax (a1 form) instead of ecx: 41 vs 42 bytes; join tricks did not fix it
// FUNCTION: 007ca730
void __stdcall Havok_Notify_0053ae30(int a, int b, int c);
struct Sub7ca730 { char pad_0[0xa4]; int aa4; };
struct Ctx7ca730 { char pad_0[8]; Sub7ca730* s8; };
extern Ctx7ca730* g_1279898;
struct Obj7ca730 { char pad_0[0x398]; unsigned char b398; };
bool FUN_007ca730(Obj7ca730* o) {
    Sub7ca730* s = g_1279898->s8;
    if (s->aa4 != 0) {
        Havok_Notify_0053ae30(1, 0, o->b398);
    }
    return false;
}
