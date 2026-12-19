// FUNCTION: 009438d0
// NAME: hkAllCdPointCollector::ctor_dtor
// SIZE: 704
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHsc

struct Vec3 {
    float x, y, z;
};

struct Vec4 {
    float x, y, z, w;
};

struct hkAllCdPointCollector {
    void* vftable;
    float m_earlyOutDistance;   // 0x04
    char pad0[8];
    void* m_hitsData;           // 0x10
    int m_hitsSize;             // 0x14
    int m_hitsCap;              // 0x18
    char m_storage[0x180];      // 0x1c
    ~hkAllCdPointCollector();
};

struct WorldObj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void castRay(void* args);
    int m_active;
};

struct MyClass {
    char isBusy();
    void resolveSlot(void* buf);
    char* mulByLookup(void* buf);
    WorldObj* getWorld();
    void syncEnter();
    void syncLeave();
    void* makeQuery(void* a, void* b, int c);
    void copyPos(void* buf);
    void copyMat(void* buf);
    void getResult(Vec3* out);
};

extern void copyWithZeroTail(Vec4* dst, const Vec3* src);

void MyClass::getResult(Vec3* out) {
    char buf1[0x30];
    char buf2[0x30];
    void* p = isBusy() ? buf2 : buf1;
    resolveSlot(p);
    char* m = mulByLookup(p);
    Vec3 pos;
    pos.x = *(float*)(m + 0x24);
    pos.y = *(float*)(m + 0x28);
    pos.z = *(float*)(m + 0x2c);
    WorldObj* w = getWorld();
    if (w->m_active != 0) {
        Vec4 start, end;
        copyWithZeroTail(&start, &pos);
        end = start;
        float ext[2] = { 1.1920929e-7f, 1.1920929e-7f };
        (void)ext;
        hkAllCdPointCollector collector;
        collector.m_earlyOutDistance = 3.4028234e38f;
        collector.m_hitsData = collector.m_storage;
        collector.m_hitsSize = 0;
        collector.m_hitsCap = 0x80000008;
        syncEnter();
        getWorld()->castRay(makeQuery(&end, &collector, 0));
        syncLeave();
        if (collector.m_hitsSize > 0) {
            char tmp[0x30];
            copyPos(tmp);
            copyMat(tmp);
        }
    }
    *out = pos;
}
