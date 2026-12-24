// STATUS: MATCH
// DOES: [Effects] Adds a decal to the queue of decals that wait to be made.
// NAME: DecalQueue_Push
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Mat34 {
    Vec4 r0, r1, r2;
};
struct Key { int a, b; };
struct Entry {
    Mat34 m;    // +0x00
    Key k;      // +0x30
    int pad[2];
};

struct RingBuffer {
    int pad_0;
    Entry* entries;     // +0x04
    int cap;            // +0x08
    int tail;           // +0x0c
    int head;           // +0x10
    int total;          // +0x14
    int pad_18;
    char cs[0x18];      // +0x1c
    void PushEntry(const Key& k, const Mat34& m);
};

// FUNCTION: 004d9a80
void RingBuffer::PushEntry(const Key& k, const Mat34& m) {
    EnterCriticalSection(cs);
    ++total;
    int h = head;
    entries[h].k = k;
    entries[h].m = m;
    ++h;
    head = (h != cap) ? h : 0;
    if (head == tail) {
        int t = head + 1;
        tail = (t != cap) ? t : 0;
    }
    LeaveCriticalSection(cs);
}
