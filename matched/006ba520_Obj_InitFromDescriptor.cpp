// STATUS: MATCH
// DOES: [Particles] Sets up a group of prepared particles from its settings.
// NAME: PixelStorm::BakedComponent::Init
typedef unsigned char byte;
typedef unsigned short word;
extern const float g_zero, g_one;
extern int g_arena;
extern unsigned g_allocator;
extern byte* __cdecl Allocate(int size, unsigned* allocator);
extern void __stdcall Mem_FreeOrRelease(byte* data, int arena);

struct Handle {
    unsigned value;
    void AssignChecked(const Handle& other);
    void Assign(const Handle& other);
};
struct Descriptor {
    Handle owner;
    byte pad4[0x48 - 4];
    int id;
    byte mode, width, height, enabled;
    Handle node;
    byte pad54[0x60 - 0x54];
    word count;
    byte stride;
};
struct Quaternion {
    float w, x, y, z;
    void SetIdentity(float one, float zero) {
        w = one;
        x = zero;
        y = zero;
        z = zero;
    }
};
struct Orientation {
    Quaternion a, b, c;
    void Reset() {
        __declspec(align(16)) float zero = g_zero;
        float one = g_one;
        a.SetIdentity(one, zero);
        b.SetIdentity(one, zero);
        c.SetIdentity(one, zero);
    }
};
struct Buf {
    byte* data;
    int size;
    __forceinline void Resize(int bytes) {
    if (bytes == size)
        return;
    byte* replacement;
    if (bytes > 0) {
        replacement = Allocate(bytes, &g_allocator);
        if (data) {
            int n = bytes < size ? bytes : size;
            while (n) {
                --n;
                replacement[n] = data[n];
            }
            Mem_FreeOrRelease(data, g_arena);
        }
    } else {
        replacement = 0;
        Mem_FreeOrRelease(data, g_arena);
    }
    data = replacement;
    size = bytes;
    }
};
struct Obj {
    byte pad0[0xd0];
    int id;
    Handle node;
    byte padd8[8];
    Buf buf;
    int pade8;
    byte width, mode;
    byte padee[0x130 - 0xee];
    word count, area, fullStride, stride;
    Handle owner;
    int state;
    byte extra, height;
    byte pad142[0x180 - 0x142];
    int flags;
    byte pad184[12];
    Orientation current, previous;
    double time;
    float weight;
    byte pad1fc[8];
    word index, start, end;
    void Obj_InitFromDescriptor(const Descriptor& desc, int);
};

// FUNCTION: 006ba520
void Obj::Obj_InitFromDescriptor(const Descriptor& desc, int)
{
    id = desc.id;
    state = 0;
    mode = desc.mode;
    width = desc.width;
    height = desc.height;
    area = width * height;
    node.AssignChecked(desc.node);
    owner.Assign(desc.owner);
    count = desc.count;
    index = 0;
    flags = 1;
    if (desc.enabled)
        flags |= 2;
    weight = 0.0f;
    time = -1.0;
    current.Reset();
    previous.Reset();
    start = end = count;
    stride = desc.stride;
    fullStride = desc.stride + stride;

    int bytes = (fullStride * count + extra) * 4;
    buf.Resize(bytes);
}
