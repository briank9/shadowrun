// STATUS: MATCH
// FLAGS: /O2 /Gy
struct BaseRayCaster {
    virtual ~BaseRayCaster();
    unsigned char m_pad[0x4c];
};
struct hkRayHitCollector {
    virtual void vf00();
};
struct SightCaster : BaseRayCaster, hkRayHitCollector {
    virtual ~SightCaster();
};
// FUNCTION: 0076e840
SightCaster::~SightCaster() {
}
