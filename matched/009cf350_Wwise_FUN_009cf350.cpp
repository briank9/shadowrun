// STATUS: MATCH
// FUNCTION: 0x009cf350
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out start and step of the volumes of three channels, so that they change evenly over a frame.
// NAME: Wwise::VolumeRamp_Set3

namespace Wwise {

struct Src {
    float f[10];
};

struct Out {
    float v[6];
    Out* Wwise_FUN_009cf350(const Src* s, float k);
};

Out* Out::Wwise_FUN_009cf350(const Src* s, float k) {
    v[0] = s->f[6];
    v[1] = (s->f[0] - s->f[6]) * k;
    v[2] = s->f[7];
    v[3] = (s->f[1] - s->f[7]) * k;
    v[4] = s->f[9];
    v[5] = (s->f[3] - s->f[9]) * k;
    return this;
}

}
