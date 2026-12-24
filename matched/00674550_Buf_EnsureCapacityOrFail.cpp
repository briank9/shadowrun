// STATUS: MATCH
// DOES: [Data] Makes the buffer for reading registry values larger.
// NAME: RegistryKey::GrowBuffer
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);
void* Allocate(unsigned bytes);

struct Buffer {
    int field0;
    int status;
    int field8;
    void* data;
    unsigned capacity;
    void EnsureCapacityOrFail(unsigned bytes);
};

// FUNCTION: 00674550
void Buffer::EnsureCapacityOrFail(unsigned bytes) {
    if ((status == 0 || status == 234) && bytes > capacity) {
        void* ptr = Allocate(bytes);
        if (ptr) {
            Mem_FreeOrRelease(data, g_heap);
            data = ptr;
            capacity = bytes;
        } else {
            status = 8;
        }
    }
}
