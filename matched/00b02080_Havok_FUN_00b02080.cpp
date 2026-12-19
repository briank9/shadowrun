// STATUS: 7.6%
// FUNCTION: 00b02080
// FLAGS: /O2 /Gy /EHsc /MD

struct Vec4 {
    float x, y, z, w;
};

struct Mat4 {
    Vec4 c0, c1, c2, c3;
};

struct OutB02 {
    Vec4 pos;
    Vec4 normal;
    unsigned int id;
};

struct KeyB02 {
    unsigned char idx;
    unsigned char pad;
    unsigned short id;
};

struct InB02 {
    unsigned char pad00[0x10];
    Vec4 p;
    unsigned char pad20[0x10];
    float dist;
    float w;
};

struct ObjB02 {
    unsigned char pad00[0x14];
    Vec4* m_normals;
    Mat4* m_xform;

    void calc(OutB02* out, const KeyB02* key, const InB02* in);
};

void ObjB02::calc(OutB02* out, const KeyB02* key, const InB02* in)
{
    out->id = key->id;
    Mat4* m = m_xform;
    float px = in->p.x;
    float py = in->p.y;
    float pz = in->p.z;
    out->pos.x = m->c0.x * px + m->c1.x * py + m->c2.x * pz + m->c3.x;
    out->pos.y = m->c0.y * px + m->c1.y * py + m->c2.y * pz + m->c3.y;
    out->pos.z = m->c0.z * px + m->c1.z * py + m->c2.z * pz + m->c3.z;
    out->pos.w = 0.0f;

    float s = -in->dist;
    const Vec4& n = m_normals[key->idx];
    out->normal.x = n.x * s;
    out->normal.y = n.y * s;
    out->normal.z = n.z * s;
    out->normal.w = n.w * s;
    out->normal.w = in->w;
}
