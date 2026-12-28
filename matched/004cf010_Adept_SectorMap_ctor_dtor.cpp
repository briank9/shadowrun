// STATUS: MATCH
// FUNCTION: 004cf010
// FLAGS: /O2 /Gy
// DOES: [Map] Creates an empty map of sectors.
// NAME: Adept::SectorMap::SectorMap
struct Base {
    char pad[0x170];
    Base(int arg);
    virtual ~Base();
};
struct Sub {
    int m_174;
    int m_178;
    int m_17c;
    int m_180;
    int m_184;
    Sub() : m_174(0), m_178(0), m_17c(0), m_180(0), m_184(0) {}
};
struct SectorMap : public Base {
    Sub sub;
    SectorMap(int arg);
    virtual ~SectorMap();
};
SectorMap::SectorMap(int arg) : Base(arg) {
}
