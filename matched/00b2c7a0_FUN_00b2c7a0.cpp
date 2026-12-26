// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] While joining two hulls: lists the next edges to turn to, from both hulls, that have nearly the same angle.
// NAME: hkGeomHull_CollectMergeEvents
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };

template<class T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    int getSize() const { return m_size; }
    T& operator[](int i) { return m_data[i]; }
    __forceinline void pushBack(const T& t) {
        if (m_size == getCapacity())
            hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = t;
    }
};

struct hkMath {
    template<class T> static __forceinline T min2(T a, T b) { return a < b ? a : b; }
};

struct Key { unsigned short id; };
struct Pair { Key* a; Key* b; int pad[2]; float time; };
struct Item { Key* key; float t; };
struct Ev { Key* a; Key* b; Pair* p; int id; float t; };

static __forceinline bool sameEv(const Ev& x, const Ev& y) { return x.a->id == y.a->id && x.b->id == y.b->id && x.id == y.id; }

static __forceinline void addEvent(hkArray<Ev>& out, const Ev& n)
{
    for (int j = 0; j < out.getSize(); j++) {
        if (sameEv(out[j], n)) {
            if (out[j].t < n.t)
                out[j] = n;
            return;
        }
    }
    out.pushBack(n);
}

// FUNCTION: 00b2c7a0
void FUN_00b2c7a0(const float* maxDt, Pair* p, hkArray<Item>* listA, hkArray<Item>* listB, hkArray<Ev>* out)
{
    float t0;
    if (listA->getSize() == 0)
        t0 = (*listB)[0].t;
    else if (listB->getSize() == 0)
        t0 = (*listA)[0].t;
    else
        t0 = hkMath::min2((*listA)[0].t, (*listB)[0].t);

    Key* pb = p->b;
    for (int i = 0; i < listA->getSize(); i++) {
        Item& it = (*listA)[i];
        float d = it.t - t0;
        if (d > *maxDt) break;
        Ev n; n.a = it.key; n.b = pb; n.p = p; n.id = p->a->id; n.t = d + p->time;
        addEvent(*out, n);
    }
    Key* pa = p->a;
    for (int i = 0; i < listB->getSize(); i++) {
        Item& it = (*listB)[i];
        float d = it.t - t0;
        if (d > *maxDt) break;
        Ev n; n.a = pa; n.b = it.key; n.p = p; n.id = p->b->id; n.t = d + p->time;
        addEvent(*out, n);
    }
}
