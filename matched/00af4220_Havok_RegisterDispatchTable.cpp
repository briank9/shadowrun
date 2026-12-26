// STATUS: MATCH
// DOES: [Physics] Enters the functions for a cylinder against any convex shape in the table of the collision dispatcher, in both orders.
// NAME: hkPredGskCylinderAgent3_registerAgent3
typedef void (*Func)();

struct __declspec(align(16)) DispatchFuncs {
    Func f00;
    Func f04;
    Func f08;
    Func f0c;
    Func f10;
    Func f14;
    int z18;
    int z1c;
    int z20;
    Func f24;
    Func f28;
    bool b2c;
    bool b2d;
    DispatchFuncs() : z18(0), z1c(0), z20(0) {}
};

struct hkDispatcher {
    void Register(DispatchFuncs& f, int typeA, int typeB);
};

void Fn_af3640();
void Fn_af43c0();
void Fn_af4370();
void Fn_af42b0();
void Fn_af42f0();
void Fn_af4330();
void Fn_af4450();
void Fn_af3680();

// FUNCTION: 00af4220
void Havok_RegisterDispatchTable(hkDispatcher* dispatcher)
{
    DispatchFuncs f;
    f.f00 = Fn_af3640;
    f.f28 = Fn_af3680;
    f.f24 = Fn_af4450;
    f.f08 = Fn_af4370;
    f.f0c = Fn_af42b0;
    f.f10 = Fn_af42f0;
    f.f14 = Fn_af4330;
    f.f04 = Fn_af43c0;
    f.b2c = true;
    f.b2d = true;
    dispatcher->Register(f, 4, 1);
    dispatcher->Register(f, 1, 4);
}
