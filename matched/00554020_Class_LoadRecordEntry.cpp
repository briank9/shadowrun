// STATUS: MATCH
// DOES: [Rendering] Adds a matrix in the world and its product with the camera matrix to a group of shader parameters.
// NAME: ParameterScope::AddWorldMatrix
struct __declspec(align(16)) Mat34 {
    float m[12];
    Mat34() {}
    Mat34(const Mat34& o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
        m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
        m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
    }
    Mat34 Get() const;
};

struct __declspec(align(16)) Mat44 {
    float m[16];
    Mat44() {}
    Mat44(const Mat44& o);
    Mat44& operator=(const Mat44& o);
};

Mat44 operator*(const Mat34& a, const Mat44& b);

struct Entry { Mat44 m; char pad[0x20]; };

struct Ctx {
    char pad_0[0x60];
    Mat34 m60;
    char pad_90[0x220 - 0x90];
    Entry* entries;
};

struct Obj {
    char pad_0[0x10];
    int f10;
    int pad_14;
    int f18;
    int AppendIndexCount(Ctx* c, int a, const Mat34* m);
    int AddEntryWithFirst(Ctx* c, int a, const Mat44* m);
    bool LoadRecordEntry(Ctx* c, const Mat34* src, int idx);
};

template<class T> inline T Tn(T x){ return x ? x : x; }
// FUNCTION: 00554020
bool Obj::LoadRecordEntry(Ctx* c, const Mat34* src, int idx)
{
    int r;
    {
        Mat34 t = *src;
        r = AppendIndexCount(c, 0, &t);
    }
    f10 = r;
    if (r == 0) return false;
    if (idx != 0) {
        Entry* e = Tn(&c->entries[idx]); Mat44 m = e->m;
        m = c->m60.Get() * m;
        r = AddEntryWithFirst(c, 3, &m);
        f18 = r;
        if (r == 0) return false;
    }
    return true;
}
