// STATUS: 7.7% new partial from NOFILE (non-polymorphic hkRefBase, /O2 /Gy /EHs-c- /GS-)
// FLAGS: /O2 /Gy /EHs-c- /GS-
// FUNCTION: 00ad1840

struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArrayBase() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

template <typename T>
struct hkInplaceArray1 {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    T m_storage;
    hkInplaceArray1() : m_data(&m_storage), m_size(0), m_capacityAndFlags(0x80000001) {}
};

struct hkRefBase {
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    hkRefBase() : m_referenceCount(1) {}
};

struct hkSimulationIsland : hkRefBase {
    virtual void v0() {}
    int f08, f0c, f10, f14;
    void* m_world;
    int f1c;
    short f20;
    short m_storageIndex;
    char f24;
    unsigned char f25;
    unsigned char f26;
    unsigned char f27_b0 : 2;
    unsigned char f27_b2 : 2;
    unsigned char f27_b4 : 2;
    unsigned char f27_b6 : 2;
    unsigned char f28_b0 : 1;
    unsigned char f28_b1 : 1;
    unsigned char f28_b2 : 1;
    unsigned char f28_b3 : 3;
    unsigned char f28_b6 : 2;
    char pad29[3];
    int m_id;
    short f30;
    short pad32;
    float f34;
    float f38;
    hkArrayBase m_arr3c;
    float f48;
    hkInplaceArray1<int> m_arr4c;
    int f5c;
    hkInplaceArray1<int> m_arr60;

    hkSimulationIsland(void* world);
};

hkSimulationIsland::hkSimulationIsland(void* world)
    : m_world(world),
      m_storageIndex(-1),
      f25(0),
      f26(0),
      m_id(-47),
      f30(0),
      f34(0.0f),
      f38(0.0f),
      f48(-10.0f)
{
    f27_b0 = 0;
    f27_b2 = 0;
    f27_b4 = 0;
    f27_b6 = 0;
    f28_b0 = 1;
    f28_b1 = 0;
    f28_b2 = 1;
    f28_b3 = 0;
    f5c = 0x200;
    f08 = 0;
    f0c = 0;
    f10 = 0;
    f14 = 0;
    f1c = 0;
}
