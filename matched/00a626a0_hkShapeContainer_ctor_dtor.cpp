// FUNCTION: 0x00a626a0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Sets the tables of virtual functions of a mesh shape that was just loaded from a file.
// NAME: hkMeshShape_finishLoaded
extern void* g_shapeContainerVtbl;
extern void* g_meshShapeVtbl0;
extern void* g_meshShapeVtbl1;

struct Elem {
    char pad[0x11];
    unsigned char m_flag;
    char pad2[0x22];
};

struct hkShapeContainerBase {
    void* m_vtbl1;
    virtual ~hkShapeContainerBase();
};

struct hkShapeContainer {
    void* m_vtbl0;
    unsigned short m_memSizeAndFlags;
    short m_ref;
    int pad8;
    int m_type;
    void* m_vtbl1;
    char pad14[0x20];
    Elem* m_elems;
    int m_count;

    void InitBase() {
        m_ref = 1;
        m_vtbl1 = &g_shapeContainerVtbl;
        m_type = 2;
    }
    hkShapeContainer* ctor_dtor(int flag);
};

hkShapeContainer* hkShapeContainer::ctor_dtor(int flag) {
    m_ref = 1;
    *(void* volatile*)&m_vtbl1 = &g_shapeContainerVtbl;
    m_type = 2;
    m_vtbl0 = &g_meshShapeVtbl0;
    m_vtbl1 = &g_meshShapeVtbl1;
    if (flag != 0) {
        for (int i = 0; i < m_count; ++i) {
            if (m_elems[i].m_flag == 0) {
                m_elems[i].m_flag = 1;
            }
        }
    }
    m_type = 0x12;
    return this;
}
