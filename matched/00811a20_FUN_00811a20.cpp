// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "go shopping" with its standard values.
// NAME: sr::Bot_Purchase::Bot_Purchase
extern "C" char C811_vftable[];
extern const float g_c811_k;
struct Base811 {
    int b0;
    void Setup(int a);
};
struct C811 {
    Base811 base;
    char pad4[0x20];
    int pad24;
    int pad28;
    float f2c;
    int pad30;
    int i34;
    char pad38[0x11];
    char b49;
    char pad4a[2];
    float f4c;
    char b50;
    char b51;
    C811* Init(int a);
};
// FUNCTION: 00811a20
C811* C811::Init(int a) {
    base.Setup(a);
    f2c = g_c811_k;
    b50 = 0;
    b49 = 0;
    b51 = 0;
    *(void**)this = C811_vftable;
    pad24 = 2;
    i34 = 4;
    f4c = 0.0f;
    return this;
}
