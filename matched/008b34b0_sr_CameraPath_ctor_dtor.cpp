// STATUS: MATCH
// DOES: [Camera] Destroys a camera path.
// NAME: sr::CameraPath::~CameraPath
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem {
    char pad[0x18];
    ~Elem();              // 0x4bf3c0
};
struct ElemVec {
    int count, reserved;
    Elem* data;
    int capacity;
    ~ElemVec() { if (data) delete[] data; }
};
struct BufVec {
    int count, reserved;
    void* data;
    int capacity;
    ~BufVec() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct TableRef {
    unsigned h;
    ~TableRef();            // 0x40155f
};
struct Owned {
    int pad[4];
    ~Owned();               // 0x4ba6b0
};
struct CameraPathBase {
    char pad_4[0x14];
    virtual ~CameraPathBase();   // 0x46dee0
};

namespace sr {
struct CameraPath : CameraPathBase {
    void* buf;              // +0x18
    Owned* owned;           // +0x1c
    ElemVec elems;          // +0x20
    BufVec bufs;            // +0x30
    TableRef ref0;          // +0x40
    TableRef ref1;          // +0x44
    virtual ~CameraPath();
};

// FUNCTION: 008b34b0
CameraPath::~CameraPath() {
    if (buf) Mem_FreeOrRelease(buf, g_heap);
    delete owned;
}
}
