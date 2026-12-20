// FUNCTION: 00a64e80
// STATUS: 87.1%
// FLAGS: /O2 /Gy

extern char g_00fcd014[];
extern char g_00fcd7c4[];
extern char g_00fcd7e4[];
struct Sub1 {
    char pad0;
    unsigned char m_flag;
    char pad2[0x36];
};

struct Sub2 {
    char pad0;
    unsigned char m_flag;
    char pad2[0x6e];
};

struct hkShapeContainer {
    void** vftable;
    hkShapeContainer() {
        vftable = (void**)g_00fcd014;
    }
};

struct hkExtendedMeshShape {
    void** vftable;
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    int pad8;
    int m_type;
    hkShapeContainer m_container;
    char pad14[0x20];
    Sub1* m_sub1Data;
    int m_sub1Size;
    int pad3c;
    Sub2* m_sub2Data;
    int m_sub2Size;

    hkExtendedMeshShape(int initFlags);
};

hkExtendedMeshShape::hkExtendedMeshShape(int initFlags) {
    m_referenceCount = 1;
    m_type = 2;
    vftable = (void**)g_00fcd7e4;
    m_container.vftable = (void**)g_00fcd7c4;
    if (initFlags != 0) {
        for (int i = 0; i < m_sub1Size; ++i) {
            if (m_sub1Data[i].m_flag == 0) {
                m_sub1Data[i].m_flag = 1;
            }
        }
        for (int i = 0; i < m_sub2Size; ++i) {
            if (m_sub2Data[i].m_flag == 0) {
                m_sub2Data[i].m_flag = 1;
            }
        }
    }
    m_type = 2;
}
