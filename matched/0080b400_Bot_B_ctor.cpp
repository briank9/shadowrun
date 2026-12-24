// STATUS: MATCH (100.0% byte-identical)
// FUNCTION: 0080b400
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Creates the bot behaviour "close in on the target" with its standard values.
// NAME: sr::Bot_Close::Bot_Close
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
extern "C" char BotB_vt[];
struct State {
    void* vt;
    char pad[0x20];
    int field24, pad2;
    float field2c;
    int pad3, field34;
    char pad4[8];
    State(int);
};
struct Bot_B : State {
    float field40, field44, field48;
    bool field4c;
    float field50;
    Bot_B(int);
};
Bot_B::Bot_B(int id) : State(id) {
    float f48 = -999999.0f;
    vt = BotB_vt;
    field48 = f48;
    _ReadWriteBarrier();
    float f2c = 2000.0f;
    field4c = false;
    field2c = f2c;
    _ReadWriteBarrier();
    field44 = 8.0f;
    field40 = 0.5f;
    field24 = 1;
    field34 = 1;
    field50 = -999.0f;
}
