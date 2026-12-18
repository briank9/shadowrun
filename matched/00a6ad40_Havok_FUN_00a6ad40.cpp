// FUNCTION: 00a6ad40
// FLAGS: /O2 /Gy

struct hkShape {
    int m_vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int m_pad[2];
    float m_radius;
};

struct hkArrayBase {
    hkShape** m_data;
    int m_size;
    int m_capacityAndFlags;

    void setSize(int n);
};

extern void __cdecl hkArrayUtil_reserve(hkArrayBase* arr, int newCap, int elemSize);

inline void hkArrayBase::setSize(int n) {
    int cap = m_capacityAndFlags & 0x3fffffff;
    if (cap < n) {
        int newCap = cap * 2;
        if (n >= newCap) {
            newCap = n;
        }
        hkArrayUtil_reserve(this, newCap, 4);
    }
    m_size = n;
}

struct hkCompoundShape {
    unsigned char pad0[0x10];
    float m_radius;
    unsigned char pad1[0x30];
    hkArrayBase m_shapes;

    void SetShapes(hkShape** shapes, int numShapes);
};

void hkCompoundShape::SetShapes(hkShape** shapes, int numShapes) {
    m_shapes.setSize(numShapes);
    m_radius = shapes[0]->m_radius;
    for (int i = 0; i < numShapes; ++i) {
        m_shapes.m_data[i] = shapes[i];
        if (shapes[i]->m_memSizeAndFlags != 0) {
            shapes[i]->m_referenceCount += 1;
        }
    }
}
