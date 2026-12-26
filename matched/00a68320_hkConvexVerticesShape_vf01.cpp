// FUNCTION: 00a68320
// STATUS: MATCH
// DOES: [Physics] Reports the memory used by a convex shape to a statistics collector.
// NAME: hkConvexVerticesShape_calcContentStatistics

extern char g_00fcd438[];
extern char g_00fcd8c8[];
struct Collector {
    void** vftable;
    void beginObject(const char* name, int type, const void* obj) {
        typedef void (__thiscall *Fn)(Collector*, const char*, int, const void*);
        ((Fn)vftable[1])(this, name, type, obj);
    }
    void addArray(const char* name, int type, const void* data, int usedBytes, int capBytes) {
        typedef void (__thiscall *Fn)(Collector*, const char*, int, const void*, int, int);
        ((Fn)vftable[2])(this, name, type, data, usedBytes, capBytes);
    }
    void endObject() {
        typedef void (__thiscall *Fn)(Collector*);
        ((Fn)vftable[6])(this);
    }
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct E30 { char pad[0x30]; };
struct E10 { char pad[0x10]; };

struct hkConvexVerticesShape {
    char pad[0x40];
    hkArray<E30> m_verts;
    int pad4c;
    hkArray<E10> m_planes;

    void calcStatistics(Collector* collector);
};

void hkConvexVerticesShape::calcStatistics(Collector* collector) {
    collector->beginObject((const char*)g_00fcd8c8, 1, this);
    if ((m_verts.m_capacityAndFlags & 0x80000000) == 0) {
        collector->addArray((const char*)g_00fcd438, 1, m_verts.m_data,
                            m_verts.m_size * 0x30,
                            (m_verts.m_capacityAndFlags & 0x3fffffff) * 0x30);
    }
    if ((m_planes.m_capacityAndFlags & 0x80000000) == 0) {
        collector->addArray((const char*)g_00fcd438, 1, m_planes.m_data,
                            m_planes.m_size * 0x10,
                            (m_planes.m_capacityAndFlags & 0x3fffffff) * 0x10);
    }
    collector->endObject();
}
