// STATUS: MATCH
// DOES: [Network] Collects the place and the turn of a loose object, rounds them for sending and packs them.
static const float g_posMin = -1200.0f, g_posMax = 1200.0f;  // -1200, +1200
int Quantize(float v, float lo, float hi, int bits, int rounded); // 0x4888e0
float Lerp_ByBitFraction(int v, float lo, float hi, int bits, int rounded); // 0x488470

struct Matrix3 { float m[3][3]; };
struct Vec3 {
    float x, y, z;
    __forceinline void Clamp() {
        if (x < g_posMin) x = g_posMin; else if (x > g_posMax) x = g_posMax;
        if (y < g_posMin) y = g_posMin; else if (y > g_posMax) y = g_posMax;
        if (z < g_posMin) z = g_posMin; else if (z > g_posMax) z = g_posMax;
    }
};
struct Quaternion {
    float x, y, z, w;
    Quaternion& FromMatrix(const Matrix3& m);  // 0x468cc0
};
void Quant_PackNormalizedShorts(short* out, const Quaternion& q); // 0x97dfa0

struct Obj {
    char pad_0[0x90];
    Matrix3 rotation;
    Vec3 position;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct TypeInfo { bool IsA(int type); };   // 0x488ca0
extern int g_type;
struct Collidable {
    char pad_0[8];
    TypeInfo* type;
    char pad_c[0x60 - 0xc];
    unsigned handle;
    char pad_64[0x94 - 0x64];
    int stamp, value;
    char pad_9c[0x3ea - 0x9c];
    bool flag;
};
struct BitStream {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void Reset(int a);
    virtual void Begin();
    virtual void End();
    void Clear();                       // 0x65d1c0
    void Seek(int pos);                 // 0x65dfc0
    void SerBits(int* v, int bits);     // 0x65d700
    void SerShort(int* v, int bits);    // 0x65d660
    char pad_4[0x14 - 4];
    int size;
    __forceinline void Write(int v) { SerBits(&v, 18); }
    __forceinline void Write(short v) { int t = (unsigned short)v; SerShort(&t, 16); }
};
namespace sr {
struct CollidablePositionUpdate {
    char pad_0[0x198];
    BitStream bits;
    char pad_1b0[0x1d4 - 0x1b0];
    int size;
    char pad_1d8[0x272 - 0x1d8];
    bool dirty;
    char pad_273[0x280 - 0x273];
    int x, y, z;
    float fx, fy, fz;
    short packed[4];
    Quaternion q;
    char pad_2b0[0x6c0 - 0x2b0];
    int stamp, value;
    bool flag;
    Collidable* GetCollidable();         // 0x97d810
    void vf03(void*);
};

// FUNCTION: 009813c0
void CollidablePositionUpdate::vf03(void*) {
    Collidable* c = GetCollidable();
    Obj* obj = Resolve(&g_HandleTable[c->handle & 0xffff], c->handle);
    const Matrix3& matrix = obj->rotation;
    Vec3 pos;
    pos.x = obj->position.x;
    pos.y = obj->position.y;
    pos.z = obj->position.z;
    pos.Clamp();
    // Read the clamped single-precision components back for quantization.
    const volatile Vec3& clamped = pos;
    x = Quantize(clamped.x, g_posMin, g_posMax, 18, 1);
    y = Quantize(clamped.y, g_posMin, g_posMax, 18, 1);
    z = Quantize(clamped.z, g_posMin, g_posMax, 18, 1);
    fx = Lerp_ByBitFraction(x, g_posMin, g_posMax, 18, 1);
    fy = Lerp_ByBitFraction(y, g_posMin, g_posMax, 18, 1);
    fz = Lerp_ByBitFraction(z, g_posMin, g_posMax, 18, 1);
    __declspec(align(16)) Quaternion rotation;
    rotation.FromMatrix(matrix);
    Quant_PackNormalizedShorts(packed, rotation);
    const short* src = packed;
    float qx = src[0] / 32767.0;
    float qy = src[1] / 32767.0;
    float qz = src[2] / 32767.0;
    float qw = src[3] / 32767.0;
    q.w = qw;
    q.x = qx;
    q.y = qy;
    q.z = qz;
    stamp = c->stamp;
    value = c->value;
    flag = false;
    if (c->type->IsA(g_type) && c->flag)
        flag = true;
    bits.Clear();
    bits.Reset(0);
    bits.Seek(0);
    bits.Write(x);
    bits.Write(y);
    bits.Write(z);
    bits.Write(packed[0]);
    bits.Write(packed[1]);
    bits.Write(packed[2]);
    bits.Write(packed[3]);
    size = bits.size;
    dirty = true;
    bits.Begin();
    bits.End();
}
}
