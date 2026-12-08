// STATUS: 75.9% float store schedule: original keeps 0.0f in xmm0 from the top (xorps early) and stores f118 last with no extra store; this version gets that via a dead f114(0.0f) init + extern consts, which leaves one extra zero store and loads kAngle after the int stores
namespace sr {
struct MagicModel {
    char pad_4[0xf4];
    MagicModel(int a);                 // 0x7e3c40
    virtual ~MagicModel();
};
struct PtrCount { void* p; int n; PtrCount() : p(0), n(0) {} };
extern const float kAngle; extern const float kNeg;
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
    float f120;
    StrangleModel(int a);
    virtual ~StrangleModel();
};

// FUNCTION: 007dfec0
StrangleModel::StrangleModel(int a) : MagicModel(a), f114(0.0f)
{
f108 = 1.5f; f10c = 0.8f; f110 = 0.5f; f11c = 5.0f; f100 = 5; f104 = 20; f120 = kAngle; f114 = kNeg; f118 = 0.0f;
}
}
