// STATUS: 87.8% vptr store lands one slot late (orig: right after fc store, before the arg load); tail store order differs slightly
// FLAGS: /O2 /Gy
// Havok: object ctor storing array pointers/counts and the half-extents / center of an aabb.
struct Aabb { float min[4]; float max[4]; };
struct Vec4 { float x, y, z, w; };
struct Data {
    unsigned short memSize;     // +4
    short refCount;             // +6
    int f8;
    int fc;
    float f10;
    Data(float f) { refCount = 1; f10 = f; f8 = 0; fc = 8; }
};
struct Obj : Data {
    virtual ~Obj();
    char pad_14[0xc];
    Vec4 extents;               // +0x20
    Vec4 center;                // +0x30
    int a;                      // +0x40
    int numWords;               // +0x44
    int numWordsFlags;          // +0x48
    int numBytes;               // +0x4c
    int p50;                    // +0x50
    int n54;                    // +0x54
    int n54Flags;               // +0x58
    Obj(int arr, int nbytes, int p, int n, const Aabb* box, float f);
};

// FUNCTION: 00a685a0
Obj::Obj(int arr, int nbytes, int p, int n, const Aabb* box, float f) : Data(f)
{
    { int& q = a; q = arr; }
    int w = ((nbytes + 3) & ~3) / 4;
    numWords = w;
    numWordsFlags = w | 0x80000000;
    numBytes = nbytes;
    n54 = n;
    p50 = p;
    n54Flags = n | 0x80000000;
    extents.x = box->max[0] - box->min[0];
    extents.y = box->max[1] - box->min[1];
    extents.z = box->max[2] - box->min[2];
    extents.w = box->max[3] - box->min[3];
    extents.x *= 0.5; extents.y *= 0.5; extents.z *= 0.5; extents.w *= 0.5;
    center.x = box->min[0] + box->max[0];
    center.y = box->min[1] + box->max[1];
    center.z = box->min[2] + box->max[2];
    center.w = box->min[3] + box->max[3];
    center.x *= 0.5; center.y *= 0.5; center.z *= 0.5; center.w *= 0.5;
}
