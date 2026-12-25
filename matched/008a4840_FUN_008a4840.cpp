// STATUS: MATCH
// DOES: [Audio] Notes the present time at offset 0x280, a reference to an object at offset 0x288, or none, and with an object also a value at offset 0x28c.
// FUNCTION: 008a4840
struct Cfg { char pad_0[0x30]; double d30; };
extern Cfg* g_cfg_8a;
struct Src { char pad_0[4]; int f4; };
struct Self {
    char pad_0[0x280];
    double d280;
    int i288;
    int i28c;
    void Set(Src* s, int v);
};
void Self::Set(Src* s, int v)
{
    d280 = g_cfg_8a->d30;
    if (s) {
        i288 = s->f4;
        i28c = v;
        return;
    }
    i288 = 0;
}
