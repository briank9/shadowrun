// STATUS: MATCH
// DOES: [Data] Creates the data of the menus with default colours and light directions.
// NAME: sr::ShellData::ShellData
#include <math.h>

struct Handle {
    unsigned value;
    void StoreEncodedValue(unsigned v); // 004ea950
    Handle() { StoreEncodedValue(0); }
    ~Handle(); // 004eaa00
};
struct SharedString {
    wchar_t* text;
    SharedString() : text(0) {}
    ~SharedString();
};
template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array();
};
struct Item;
struct Items {
    int allocator;
    Item** first;
    Item** last;
    Item** end;
    int count, capacity;
    Items() : first(0), last(0), end(0), count(0), capacity(0) {}
    ~Items();
};
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    void Normalize() {
        float lengthSq = x * x + y * y + z * z;
        float len = (float)sqrt((double)lengthSq);
        float inv = 1.0f / len;
        x *= inv;
        y *= inv;
        z *= inv;
    }
};
struct Color {
    float r, g, b, a;
    void Set(float red, float green, float blue, float alpha) {
        r = red;
        g = green;
        b = blue;
        a = alpha;
    }
};
struct State {
    int a, b;
    State() : a(0), b(0) {}
};

namespace Adept {
struct AdeptShellData {
    AdeptShellData(void* context);  // 0052e900
    virtual ~AdeptShellData();      // 0052e920
    char pad04[0x40 - 4];
};
}

namespace sr {
struct ShellData : Adept::AdeptShellData {
    Array<int> a040;
    Array<Handle> a048;
    Array<int> a050;
    Array<Handle> a058;
    Array<int> a060;
    Array<Handle> a068;
    Array<int> a070;
    Items items078, items090, items0a8;
    Handle h0c0, h0c4, h0c8, h0cc, h0d0, h0d4, h0d8, h0dc;
    Handle h0e0, h0e4, h0e8, h0ec, h0f0, h0f4, h0f8, h0fc;
    Handle h100, h104, h108, h10c, h110, h114, h118, h11c;
    Handle h120, h124, h128, h12c;
    Handle handles130[9];
    Handle h154, h158, h15c, h160, h164, h168, h16c, h170;
    Handle h174, h178, h17c, h180, h184, h188, h18c, h190;
    Handle h194, h198, h19c, h1a0, h1a4, h1a8, h1ac, h1b0;
    Handle h1b4, h1b8, h1bc, h1c0, h1c4, h1c8, h1cc, h1d0;
    Handle h1d4, h1d8, h1dc, h1e0, h1e4, h1e8, h1ec, h1f0;
    Handle h1f4, h1f8, h1fc, h200, h204, h208, h20c, h210;
    Handle h214, h218, h21c, h220, h224, h228, h22c, h230;
    Handle h234, h238, h23c, h240, h244, h248, h24c, h250;
    Handle h254, h258, h25c, h260, h264, h268, h26c, h270;
    Handle h274, h278, h27c, h280, h284, h288, h28c, h290;
    Handle h294, h298, h29c, h2a0, h2a4, h2a8, h2ac, h2b0;
    Handle h2b4, h2b8, h2bc, h2c0, h2c4, h2c8, h2cc, h2d0;
    Handle h2d4, h2d8, h2dc, h2e0, h2e4, h2e8, h2ec, h2f0;
    Handle h2f4, h2f8, h2fc, h300, h304, h308, h30c, h310;
    Handle h314, h318, h31c, h320, h324, h328, h32c;
    SharedString text330;
    int modes[3], levels[3];
    Handle h34c, h350, h354, h358, h35c, h360, h364, h368;
    Handle h36c, h370, h374, h378, h37c, h380, h384, h388;
    Handle h38c, h390;
    int flags;
    State s398, s3a0;
    Vec3 keyDir, fillDir;
    Color key, fill, ambient;
    float f3f0, f3f4;
    State s3f8;
    Array<int> a400;
    ShellData(void* context);
    virtual ~ShellData();
};

// FUNCTION: 00747730
ShellData::ShellData(void* context) : AdeptShellData(context) {
    __declspec(align(16)) Vec3 dir = { 55.6f, -51.75f, 58.5f };
    dir.Normalize();
    keyDir = dir;
    dir.x = -55.6f;
    dir.y = -51.75f;
    dir.z = -58.5f;
    dir.Normalize();
    fillDir = dir;
    key.Set(1.0f, 0.94f, 0.84f, 1.0f);
    fill.Set(0.4f, 0.44f, 0.59f, 1.0f);
    ambient.Set(0.25f, 0.25f, 0.25f, 1.0f);
    f3f0 = 0.0f;
    f3f4 = 0.0f;
    flags = 0;
    levels[0] = 2;
    levels[1] = 2;
    levels[2] = 2;
    modes[0] = 4;
    modes[1] = 4;
    modes[2] = 4;
}
}
