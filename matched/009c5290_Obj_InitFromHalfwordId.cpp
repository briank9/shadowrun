// STATUS: MATCH
// FUNCTION: 0x009c5290
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the state of a random container for the given number of sounds: remaining sounds and remaining chances (50 for each).
// NAME: Wwise::RandomInfo_ctor

namespace Wwise {

struct HalfwordObj {
    int f04;
    int f08;
    unsigned short f0c;
    unsigned short f0e;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;

    virtual void v00();
    HalfwordObj(unsigned short id);
};

HalfwordObj::HalfwordObj(unsigned short id)
    : f04((unsigned int)id * 50)
    , f08((unsigned int)id * 50)
    , f0c(id)
    , f0e(id)
    , f1c(0)
    , f20(0)
    , f24(0)
    , f2c(-1)
    , f30(0)
    , f34(0)
{
}

}
