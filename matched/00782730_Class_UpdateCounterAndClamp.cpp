// STATUS: MATCH
// DOES: [Economy] Pays a player the start money once, with the extra amount of his race.
// NAME: Player_GiveStartMoney
void __stdcall Ordinal_5020(unsigned int a, int b, unsigned int* c);
void __stdcall Ordinal_5021(unsigned int a, int b, unsigned int c);
__forceinline unsigned int Enc(unsigned int x, unsigned int k) { return (~x & k) | (~k & x); }
struct Obf {
    unsigned int key;
    unsigned char enc;
    char pad_5[0x7];
    unsigned int lo;
    int hi;
    unsigned int val;
    __forceinline unsigned int Get() const {
        if (enc != 0) { unsigned int out; Ordinal_5020(lo, hi, &out); return out; } return Enc(key, val);
    }
    __forceinline void Set(unsigned int u) {
        if (enc != 0) { Ordinal_5021(lo, hi, u); return; }
        val = Enc(u, key);
    }
};
struct Id { int a; int b; };
extern Id g_defaultId;
struct Game {
    char pad_0[0x268];
    int base;
    int Class_GetLookupField48(Id* id);
};
extern Game* g_game;
struct Opts { char pad_0[0x10d]; char enabled; };
extern Opts* g_opts;
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual Id* GetId();
    char pad_4[0x23a - 4];
    char flag23a;
    char pad_23b[0x440 - 0x23b];
    Obf val;           // 0x440
    char done;         // 0x458
    char pad_459[3];
    int total;         // 0x45c
    char pad_460[0x480 - 0x460];
    int counter;       // 0x480
    __forceinline void Adjust(int d) {
        if (flag23a == 0 && g_opts->enabled != 0) {
            unsigned int v = val.Get(); v += d; if ((int)v < 0) v = 0; val.Set(v);
            counter += d;
            total += d;
            if (counter < 0) counter = 0;
        }
    }
    void Class_UpdateCounterAndClamp(bool force);
};
// FUNCTION: 00782730
void Obj::Class_UpdateCounterAndClamp(bool force)
{
    if (!done || force) {
        done = 1;
        Game* g = g_game;
        Adjust(g->base);
        Id id = g_defaultId;
        id = *GetId();
        Adjust(g->Class_GetLookupField48(&id));
    }
}




