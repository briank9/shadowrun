// STATUS: MATCH
// DOES: [Reflection] Fills a constraint atom for turning with two axis values.
// NAME: hkVersion_SetAngOneConstrainedAxis_00a9a460
struct Key { int a; int b; };
struct Data { short* Short(int i); char* Char(int i); };
struct Res2 { void Find(); };
struct Res1 { Res2* Get(); };
struct Field {
    int x; int y;
    void Lookup(int a, int b, const char* name);
    Res1* Name(const char* s, short* out);
    short* Short(int i);
    char* Char(int i);
};
extern short g_typeAng;

// FUNCTION: 00a9a460
static __declspec(noinline) void Class_WriteConstraintAttrs(Key* k, char first, char num)
{
    short id;
    Field f;
    if (g_typeAng == -1) {
        f.Lookup(k->a, k->b, "type");
        f.Name("TYPE_ANG", &id)->Get()->Find();
        g_typeAng = id;
    }
    f.Lookup(k->a, k->b, "type");
    *f.Short(0) = g_typeAng;
    f.Lookup(k->a, k->b, "firstConstrainedAxis");
    *f.Char(0) = first;
    f.Lookup(k->a, k->b, "numConstrainedAxes");
    *f.Char(0) = num;
}

void Caller(Key* k, char a, char b)
{
    Class_WriteConstraintAttrs(k, a, b);
    Class_WriteConstraintAttrs(k, b, a);
}
