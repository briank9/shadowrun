// STATUS: 16.4%
// FUNCTION: 005a3200
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /arch:SSE2

struct Vec3 {
    float x;
    float y;
    float z;

    Vec3() {}
    Vec3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct ListItem {
    Vec3* getPos(Vec3* out);
};

struct ListObj {
    int getCount() const;
};

struct ListIter {
    ListObj* list;
    int idx;

    ListIter(ListObj* l) : list(l), idx(0) { init(); }
    void init();
    void step();
    ListItem* next();
};

class MyObj {
public:
    char pad_00[0x8c];
    ListObj m_list;

    Vec3* averageOfList(Vec3* out);
};

static Vec3 makeZero() {
    Vec3 v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    return v;
}

Vec3* MyObj::averageOfList(Vec3* out) {
    static Vec3 s_zero(0.0f, 0.0f, 0.0f);
    Vec3 sum(s_zero);

    int count = m_list.getCount();
    if (count == 0) {
        out->x = sum.x;
        out->y = sum.y;
        out->z = sum.z;
        return out;
    }

    ListIter it(&m_list);
    ListItem* item = it.next();
    while (item != 0) {
        it.step();
        Vec3 tmp;
        Vec3* p = item->getPos(&tmp);
        sum.x = (float)((double)p->x + (double)sum.x);
        sum.y = (float)((double)p->y + (double)sum.y);
        sum.z = (float)((double)p->z + (double)sum.z);
        item = it.next();
    }

    float inv = (float)(1.0 / (double)(float)count);
    Vec3 res;
    res.x = (float)((double)inv * (double)sum.x);
    res.y = (float)((double)inv * (double)sum.y);
    res.z = (float)((double)inv * (double)sum.z);
    *out = res;
    return out;
}
