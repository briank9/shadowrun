// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "get healed" with its standard values.
// NAME: sr::Bot_Heal::Bot_Heal
extern float g_k5a;
extern float g_k5b;
extern float g_k5c;
extern void* vt_Obj5;
struct Obj5 {
    void* vt;
    char pad_4[0x20];
    int f24;
    char pad_28[4];
    float f2c;
    char pad_30[4];
    int f34;
    char pad_38[8];
    unsigned char f40;
    unsigned char f41;
    char pad_42[2];
    float f44;
    float f48;
    double f50;
    Obj5* Init(int g);
};
struct Base5 {
    void Ctor(int g);
};

// FUNCTION: 00809790
Obj5* Obj5::Init(int g) {
    ((Base5*)this)->Ctor(g);
    f48 = g_k5a;
    f50 = 0.0;
    f2c = g_k5b;
    float c = g_k5c;
    f40 = 0;
    f41 = 0;
    vt = (void*)&vt_Obj5;
    f24 = 1;
    f34 = 2;
    f44 = c;
    return this;
}
