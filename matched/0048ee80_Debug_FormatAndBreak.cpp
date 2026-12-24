// STATUS: MATCH
// DOES: [Debug] Adds an error text to the list of collected errors.
// NAME: ErrorList::Add
struct AllocDesc;
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned, AllocDesc&);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) int __cdecl _vsnwprintf_s(
    wchar_t*, unsigned, unsigned, const wchar_t*, char*);

struct WString {
    wchar_t* s;
    long* count() const { return (long*)s - 1; }
    WString() : s(0) {}
    WString(const wchar_t*);
    ~WString() {
        if (s && !InterlockedDecrement(count()))
            Mem_FreeOrRelease(count(), g_heap);
    }
    WString& operator=(const WString& other) {
        if (s && !InterlockedDecrement(count()))
            Mem_FreeOrRelease(count(), g_heap);
        s = other.s;
        if (s)
            InterlockedIncrement(count());
        return *this;
    }
};

struct ErrorList {
    int reserved;
    WString* data;
    int capacity, size;
    __forceinline void resize(int n) {
        if (n == capacity)
            return;
        if (n > 0) {
            WString* replacement = new (g_allocDesc) WString[n];
            if (data) {
                int i = n < capacity ? n : capacity;
                while (i) {
                    --i;
                    replacement[i] = data[i];
                }
                delete[] data;
            }
            data = replacement;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    void add(const wchar_t*, char*);
};

// FUNCTION: 0048ee80
void ErrorList::add(const wchar_t* format, char* args) {
    wchar_t message[256];
    int n = _vsnwprintf_s(message, 256, 255, format, args);
    if (n == -1)
        n = 255;
    message[n] = 0;
    __debugbreak();
    WString error(message);
    if (size >= capacity)
        resize(size + 1);
    data[size] = error;
    ++size;
}
