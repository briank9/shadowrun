// FUNCTION: 0x00b587b0
// STATUS: MATCH
// DOES: [Physics] Constructor of the filter for joined bodies, without another filter behind it.
// NAME: hkConstrainedSystemFilter_ctorEmpty
extern char g_f30afc[];
extern char g_f30af0[];
extern char g_f30b14[];
extern char g_f30b08[];
extern char g_fecd80[];
extern char g_fecdd0[];
extern char g_fecdc4[];
extern char g_fecdb8[];
extern char g_fecdac[];
extern char g_fecda0[];
extern char g_fecd90[];

struct MiObj {
    char raw[0x38];
    MiObj* Init(MiObj* owner);
};

MiObj* MiObj::Init(MiObj* owner) {
    MiObj* self = this;
    volatile unsigned* vw = (volatile unsigned*)self;
    *(unsigned short*)((char*)self + 6) = 1;
    vw[2] = (unsigned)g_f30afc;
    vw[3] = (unsigned)g_f30af0;
    vw[4] = (unsigned)g_f30b14;
    vw[5] = (unsigned)g_f30b08;
    vw[8] = 0;
    vw[12] = (unsigned)g_fecd80;
    unsigned* w = (unsigned*)self;
    w[0] = (unsigned)g_fecdd0;
    w[2] = (unsigned)g_fecdc4;
    w[3] = (unsigned)g_fecdb8;
    w[4] = (unsigned)g_fecdac;
    w[5] = (unsigned)g_fecda0;
    w[12] = (unsigned)g_fecd90;
    w[13] = (unsigned)owner;
    if (owner != 0 && *(unsigned short*)((char*)owner + 4) != 0)
        *(unsigned short*)((char*)owner + 6) += 1;
    return self;
}
