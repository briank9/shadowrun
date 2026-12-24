// STATUS: MATCH
// DOES: [AI] Creates the object that holds the commands of an AI for its character.
// NAME: sr::srAIEntity::srAIEntity
// The unit vector reads its own shared constant, distinct from the blend initializer.
#include <string.h>
#pragma intrinsic(memset)
int RandomInt();
extern const float g_unit;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    static const Vec3& Max() {
        static Vec3 v(3.402823466e38f, 3.402823466e38f, 3.402823466e38f);
        return v;
    }
    static const Vec3& Unit() {
        static Vec3 v(g_unit, g_unit, g_unit);
        return v;
    }
};
struct Blend {
    float f240, f244, f248;
    bool b24c;
    Blend() : f240(1.0f), f244(0.0f), f248(-999999.0f), b24c(false) {}
};
struct Buffer {
    void* data;
    int count;
    Buffer() : data(0), count(0) {}
    ~Buffer();
};
struct RecordVector {
    int alloc;
    void* begin;
    void* end;
    void* limit;
    RecordVector() : begin(0), end(0), limit(0) {}
    ~RecordVector();
};
struct Node { };
struct NodeList {
    char alloc;
    Node* head;
    int size;
    int index;
    Node* BuyNode();
    NodeList() { head = BuyNode(); size = 0; index = -1; }
    ~NodeList();
};
struct Flags {
    unsigned status : 4;
    unsigned other : 28;
    Flags() : status(0) {}
};
struct Handle {
    unsigned value;
    Handle() : value(0) {}
};
namespace gaia {
struct AIEntity {
    AIEntity(void*);
    virtual ~AIEntity();
    char pad4[0x17e - 4];
    bool b17e;
    char pad17f[0x1d0-0x17f];
};
}
namespace sr {
struct srAIEntity : gaia::AIEntity {
    Handle handle;
    void* owner;
    int f1d8, mode;
    bool b1e0,b1e1,b1e2,b1e3,b1e4,b1e5,b1e6,b1e7,b1e8,b1e9;
    float f1ec,f1f0,f1f4,f1f8;
    int i1fc,i200,i204,i208;
    Vec3 scale;
    Flags flags;
    char pad21c[0x231-0x21c];
    bool b231,b232,b233;
    Buffer buffer;
    int i23c;
    Blend blend;
    int delay;
    char pad254[0x270-0x254];
    int i270,i274,i278,i27c;
    float f280,f284,f288,f28c,f290,f294,f298;
    char pad29c[2];
    bool b29e, b29f, b2a0;
    int i2a4;
    Handle handles[4];
    RecordVector vectors[2];
    RecordVector entries;
    RecordVector pending;
    NodeList listA;
    NodeList listB;
    int i318;
    bool b31c,b31d,b31e,b31f,b320,b321,b322,b323,b324,b325,b326,b327;
    int pad328[3],i334,i338,i33c;
    float f340;
    int i344,i348;
    char pad34c[0x361-0x34c];
    bool b361;
    char pad362[0x3f4-0x362];
    int pair[2];
    bool b3fc,b3fd,b3fe,b3ff;
    float f400;
    int pad404[3],i410;
    bool b414,b415,b416;
    char pad417[0x44e - 0x417];
    bool b44e;
    Vec3 position, target;

    srAIEntity(void* p);
    virtual ~srAIEntity();
};

// FUNCTION: 00954b50
srAIEntity::srAIEntity(void* p)
    : gaia::AIEntity(p),
      f280(0.0f), f284(0.0f), f288(0.0f), f28c(0.0f),
      b361(false)
{
    b232 = false;
    position = Vec3::Max();
    f298 = -9999.0f;
    b231 = false;
    b233 = false;
    b414 = false;
    b416 = false;
    i348 = -1;
    b44e = false;
    b31c = false;
    owner = p;
    b1e0 = false;
    b1e1 = false;
    b17e = false;
    b1e2 = false;
    b29e = false;
    f284 = 0.0f;
    f280 = 0.0f;
    f28c = 0.0f;
    f288 = 0.0f;
    f290 = 0.0f;
    f294 = 0.0f;
    i270 = 0;
    i274 = 0;
    i278 = 0;
    i27c = 0;
    b31f = false;
    b320 = false;
    b31d = false;
    b31e = false;
    b321 = false;
    b322 = false;
    b323 = false;
    i318 = 0;
    delay = RandomInt() % 15;
    scale = Vec3::Unit();
    i200 = 0;
    b3ff = false;
    f400 = 0.0f;
    blend.f240 = 1.0f;
    b1e3 = false;
    b1e4 = false;
    i208 = 0;
    blend.f244 = 10.0f;
    b1e5 = false;
    b1e6 = false;
    b1e7 = true;
    b1e8 = false;
    b326 = false;
    b327 = false;
    i334 = 0;
    i33c = 0;
    b2a0 = false;
    f1f4 = 0.0f;
    f1f8 = 0.0f;
    f1ec = 0.0f;
    i1fc = 0;
    i204 = 0;
    i410 = 0;
    mode = 3;
    b1e9 = false;
    target = Vec3::Max();
    f340 = 0.0f;
    memset(pair, 0, sizeof(pair));
    b3fc = false;
    b325 = false;
}
}
