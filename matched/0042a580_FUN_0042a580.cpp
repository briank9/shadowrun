// STATUS: MATCH
struct S0042a580Obj { char pad[0x68]; int field68; };
extern S0042a580Obj* g_0042a580_obj;
extern int g_0042a580_a;
extern int g_0042a580_b;
// FUNCTION: 0042a580
int FUN_0042a580() {
    int x = g_0042a580_obj->field68;
    if (g_0042a580_a == x) return g_0042a580_a;
    return g_0042a580_b == x ? g_0042a580_b : 0;
}
