// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the 3D position settings of a sound object from a sound bank: distances, cone, movement path and its points.
// NAME: Wwise::Node_SetPositioningParams
typedef unsigned char u8; typedef unsigned int u32;
struct Cone { float a, b, c, d; };
struct Path { char pad[12]; };
struct Sub7c {
    char pad00[4];
    struct P {
        char pad04[4];
        int f08;             // +0x08
        bool f0c, f0d; char pad0e[2];
        float f10, f14, f18, f1c;
        float f20, f24, f28, f2c;
        char pad30[0x24];
        int f54; float f58, f5c;
        bool f60, f61, f62; char pad63;
        int f64, f68;
    } p;
    int SetPath(const void* pData, int n, int id);              // 0x9c6e40
    int SetItems(const void* a, int na, const void* b, int nb); // 0x9c6c50
};
struct WwiseObj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(int);
    char pad04[0x78];
    Sub7c* m_pSub;           // +0x7c
    char pad80[0x08];
    u8 m_flag : 1;       // +0x88
    int CreateSub();         // 0x9b76c0
    __forceinline int SetPath(const void* d, int n, int id) { if (m_pSub) return m_pSub->SetPath(d, n, id); return 2; }
    __forceinline int SetItems(const void* a, int na, const void* b, int nb) { v50(0); if (m_pSub) return m_pSub->SetItems(a, na, b, nb); return 2; }
    int ReadParams(u8*& pData, u32& size);
};
template<class T> __forceinline T Rd(u8*& p, u32& n) { T v = *(T*)p; p += sizeof(T); n -= sizeof(T); return v; }
#define RB (Rd<u8>(pData, size) != 0)

// FUNCTION: 009b77e0
int WwiseObj::ReadParams(u8*& pData, u32& size) {
    int res = 1;
    u8 b1 = Rd<u8>(pData, size); u8 b2 = Rd<u8>(pData, size); m_flag = b1 != 0;
    if (b2) {
        res = CreateSub();
        if (res == 1) {
            Sub7c::P& s = m_pSub->p; s.f08 = Rd<int>(pData, size);
            s.f0c = RB;
            s.f0d = RB;
            s.f20 = Rd<float>(pData, size);
            s.f24 = Rd<float>(pData, size);
            s.f28 = Rd<float>(pData, size);
            s.f2c = Rd<float>(pData, size);
            s.f10 = Rd<float>(pData, size);
            s.f14 = Rd<float>(pData, size);
            s.f18 = Rd<float>(pData, size);
            s.f1c = Rd<float>(pData, size);
            s.f54 = Rd<int>(pData, size);
            s.f58 = Rd<float>(pData, size);
            s.f5c = Rd<float>(pData, size);
            s.f61 = RB;
            s.f64 = Rd<int>(pData, size);
            s.f62 = RB;
            s.f68 = Rd<int>(pData, size);
            u32 n = Rd<u32>(pData, size);
            if (n != 0) {
                int id2 = Rd<int>(pData, size);
                res = SetPath(pData, n, id2);
                u32 cb = n * 12; pData += cb; size -= cb;
            }
            const void* pa = 0; u32 na = Rd<u32>(pData, size);
            if (na != 0) { pa = pData; u32 cb = na * 16; pData += cb; size -= cb; }
            u32 nb = Rd<u32>(pData, size);
            const void* pb = 0;
            if (nb != 0) {
                pb = pData; u32 cb = nb * 8; pData += cb; size -= cb;
                if (na != 0) res = SetItems(pa, na, pb, nb);
            }
        }
    }
    return res;
}
