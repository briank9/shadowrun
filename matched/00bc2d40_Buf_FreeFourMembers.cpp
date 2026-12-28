// STATUS: MATCH
// FUNCTION: 00bc2d40 ??1FourBufs@@QAE@XZ
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Containers] Destructor of a sorter: frees its four arrays.
// NAME: RadixSort_dtor

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Owned {
    void* m_ptr;
    int m_pad;
    ~Owned()
    {
        if (m_ptr) {
            Mem_FreeOrRelease(m_ptr, g_heap);
        }
    }
};

struct FourBufs {
    Owned a, b, c, d;
    ~FourBufs();
};

FourBufs::~FourBufs() {}
