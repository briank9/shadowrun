// STATUS: MATCH
// FUNCTION: 009e23b0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Constructor of the reverb effect: clears its fields.
// NAME: Wwise::Reverb_ctor

struct Channel {
    float f0, f4, f8, fc;
    int f10, f14;
    Channel() : f0(0.0f), f4(0.0f), f8(0.0f), fc(0.0f), f10(0), f14(0) {}
};

class CAkFx {
public:
    int f4, f8, fc, f10;
    int pad14[4];
    int f24, f28, f2c;
    int arr[10];
    int pad58[2];
    int f60;
    Channel ch[5];

    virtual void vf0();
    CAkFx();
};

CAkFx::CAkFx() {
    f4 = 0;
    f28 = 0;
    f24 = 0;
    f2c = 0;
    f8 = 0;
    fc = 0;
    f10 = 0;
    for (int i = 0; i < 10; ++i) arr[i] = 0;
    f60 = 0;
}
