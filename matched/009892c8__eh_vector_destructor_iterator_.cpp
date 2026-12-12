// STATUS: 75.8% __finally funclet split off as 00989313 (24 bytes)
// FLAGS: /O1 /Gy
typedef void (__thiscall* Destructor)(void*);
void __stdcall ArrayUnwind(void* p, unsigned stride, int count, Destructor destroy);

// FUNCTION: 009892c8
void __stdcall VectorDestructorIterator(char* p, unsigned stride, int count, Destructor destroy)
{
    int done = 0;
    p += stride * count;
    __try {
        while (--count >= 0) {
            p -= stride;
            destroy(p);
        }
        done = 1;
    }
    __finally {
        if (!done)
            ArrayUnwind(p, stride, count, destroy);
    }
}
