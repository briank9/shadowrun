// STATUS: MATCH
// DOES: [Lights] Frees the four arrays of the light data of a map.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct Buffer {
    void* data;
    int capacity;

    ~Buffer() throw()
    {
        if (data)
            Mem_FreeOrRelease(data, g_heap);
    }
};

struct Object {
    Buffer a, b, c, d;
    ~Object();
};

// FUNCTION: 007a3c60
Object::~Object()
{
}
