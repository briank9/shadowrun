// STATUS: MATCH
// DOES: [Rendering] Destroys the store for the drawing steps of a frame.
// NAME: Elemental::Snapshot::~Snapshot
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Object {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
};
struct Handle {
    unsigned id;
    Object* Get(); // 0x555b70
};
struct Buffer {
    void* data;
    int capacity;
    ~Buffer() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct BufferPair { Buffer first, second; };
struct Storage {
    BufferPair buffers;
    Handle first, second;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Array {
    int count;
    int reserved;
    Buffer buffer;
    __forceinline void Clear() {
        if (count > 0) count = 0;
        if (buffer.capacity > 0) {
            Mem_FreeOrRelease(buffer.data, g_heap);
            buffer.data = 0;
            buffer.capacity = 0;
        }
        reserved = 0;
    }
};

namespace Elemental {
struct Snapshot {
    virtual ~Snapshot();
    char pad4[0x210 - 4];
    Storage* storage;
    Buffer buf214;
    int pad21c;
    Buffer buf220;
    int pad228;
    Array a22c, a23c, a24c, a25c;
    Array a26c, a27c, a28c, a29c;
    int pad2ac;
    Buffer buf2b0, buf2b8;
    char pad2c0[0x20];
    Buffer items, buf2e8;
    BufferPair pair;
    void DeleteAllElements(); // 0x555740
};

// FUNCTION: 0055ab00
Snapshot::~Snapshot() {
    if (storage) {
        if (Object* first = storage->first.Get()) {
            first->Release();
            storage->first.id = 0;
        }
        if (Object* second = storage->second.Get()) {
            second->Release();
            storage->second.id = 0;
        }
        delete storage;
    }
    DeleteAllElements();
    a26c.Clear();
    a25c.Clear();
    a23c.Clear();
    a22c.Clear();
    a24c.Clear();
    a28c.Clear();
    a29c.Clear();
}
}
