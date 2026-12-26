// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Building a free constraint: limits an angle around an axis between two values (command 17).
// NAME: hkConstraintConstructionKit_setTwistOrAngularLimit
struct hkArrayUtil {
    static void _reserveMore(void* arr, int elemSize);
};
void Buffer_GrowDoubleCopy(void* arr, int elemSize);

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void pushBack(const T& e)
    {
        if (m_size == getCapacity())
            Buffer_GrowDoubleCopy(this, sizeof(T));
        m_data[m_size++] = e;
    }
    T& expandOne()
    {
        if (m_size == getCapacity())
            Buffer_GrowDoubleCopy(this, sizeof(T));
        return m_data[m_size++];
    }
};

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

struct Stream {
    int pad0;
    int m_numBytes;
    int m_numA;
    int m_numB;
    hkArray<Vec4> m_vecs;
    hkArray<int> m_ops;
};

struct Writer {
    int pad0;
    Stream* m_stream;
    int pushEvent(unsigned char kind, float a, float b);
};

// FUNCTION: 00ae0440
int Writer::pushEvent(unsigned char kind, float a, float b)
{
    m_stream->m_ops.pushBack(0x11);
    m_stream->m_ops.pushBack(kind);
    Stream* s = m_stream;
    int idx = s->m_vecs.m_size;
    __declspec(align(16)) Vec4* v = &s->m_vecs.expandOne();
    v->set(a, b, 0.0f, 0.0f);
    Stream* t = m_stream;
    t->m_numBytes += 0x30;
    t->m_numA += 1;
    t->m_numB += 1;
    return idx;
}
