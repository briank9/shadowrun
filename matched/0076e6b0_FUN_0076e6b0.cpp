// STATUS: MATCH twin of 0060b870
// DOES: [AI] Prepares the collector for the hits of a line of sight: nothing hit yet.
// NAME: sr::SightCasterHitCollector::Construct
// FUNCTION: 0076e6b0 ?Init@Obj@@QAEPAU1@H@Z
extern const float g_c;
inline void* operator new(unsigned int, void* p) { return p; }
struct Obj {
    virtual ~Obj() throw() {}
    float f4;
    char p8[0x20 - 8];
    float f20;
    int m24;
    char p28[0x30 - 0x28];
    int m30;
    char p34[0x50 - 0x34];
    int m50;
    char p54[0x60 - 0x54];
    int m60;
    char p64[0x70 - 0x64];
    int m70;
    Obj* Init(int arg);
};
Obj* Obj::Init(int arg) {
    float v = g_c;
    m60 = 0;
    m50 = 0;
    int av = *(volatile int*)&arg;
    f20 = v;
    m24 = -1;
    m30 = -1;
    f4 = v;
    Obj* r = new (this) Obj();
    r->m70 = av;
    return r;
}
