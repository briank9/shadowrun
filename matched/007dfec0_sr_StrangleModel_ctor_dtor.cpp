// STATUS: MATCH
// DOES: [Magic] Constructor of the Strangle spell model: builds the MagicModel base and sets the default counts, timings and the 10 degree angle (0.17453292 radians) of the effect.
namespace sr {
struct MagicModel {
    char pad_4[0xf4];
    MagicModel(int a);                 // 0x7e3c40
    virtual ~MagicModel();
};
struct PtrCount { void* p; int n; PtrCount() : p(0), n(0) {} };
struct AngleValue {
    float v;
    AngleValue() : v(0.0f) {}
    AngleValue& operator=(float x) { v = x; return *this; }
};
struct StrangleModel : public MagicModel {
    PtrCount f8;
    int f100;
    int f104;
    float f108;
    float f10c;
    float f110;
    float f114;
    float f118;
    float f11c;
    AngleValue f120;
    StrangleModel(int a);
    virtual ~StrangleModel();
};

// FUNCTION: 007dfec0
StrangleModel::StrangleModel(int a) : MagicModel(a)
{
    f108 = 1.5f;
    f10c = 0.8f;
    f110 = 0.5f;
    f11c = 5.0f;
    f100 = 5;
    f104 = 20;
    f120 = 0.17453292f;
    f114 = -0.3f;
    f118 = 0.0f;
}
}
