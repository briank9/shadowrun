// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Building a free constraint: limits the twist between two axes; stores the sines of the angles (command 19).
// NAME: hkConstraintConstructionKit_setTwistLimit
#include <math.h>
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

struct __declspec(align(16)) Real2 { float a, b; };

struct Stream {
    int pad0;
    int m_numBytes;
    int m_numA;
    int m_numB;
    hkArray<Vec4> m_vecs;
    hkArray<int> m_ops;
};

inline float Sin(float r) { return (float)sin(r); }

struct Writer {
    int pad0;
    Stream* m_stream;
    int pushSinCos(unsigned char a, unsigned char b, float x, float y);
};

// FUNCTION: 00ae0600
int Writer::pushSinCos(unsigned char a, unsigned char b, float x, float y)
{
    m_stream->m_ops.pushBack(0x13);
    m_stream->m_ops.pushBack(a);
    m_stream->m_ops.pushBack(b);
    Real2 r;
    r.a = Sin(x);
    r.b = Sin(y);
    Stream* s = m_stream;
    int idx = s->m_vecs.m_size;
    Vec4* v = &s->m_vecs.expandOne();
    v->set(r.a, r.b, 0.0f, 0.0f);
    Stream* t = m_stream;
    t->m_numBytes += 0x30;
    t->m_numA += 1;
    t->m_numB += 1;
    return idx;
}
