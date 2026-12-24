// STATUS: MATCH
// DOES: [Menus] Lists the pictures of picture story 6.
// NAME: Vignette6::SetPictureList
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

template<class Char> struct String {
    Char* data;
    String(const Char*);
    long* Count() const { return reinterpret_cast<long*>(data) - 1; }
    ~String() {
        if (data && InterlockedDecrement(Count()) == 0) {
            long* rc = Count();
            Mem_FreeOrRelease(rc, g_heap);
        }
    }
};

template<class T> struct Vector {
    int alloc;
    T *first, *last, *end;
    void push_back(const T&);
};

struct Vignette6 {
    char pad[0x64];
    Vector<String<char> > files;
    Vector<String<wchar_t> > urls;
    void ClearImages();
    void vf14();
};

// FUNCTION: 0044d740
void Vignette6::vf14() {
    ClearImages();
    files.push_back("xuiscenes\\shell\\images\\vin_ch01_1.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_10c.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_10b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_10c.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_10d.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_10e.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_10f.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_11b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_2.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_2b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_3.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_4b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_5a.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_5b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_6.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_7.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_7b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_7c.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_7d.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_8.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_8b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_9.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch06_9b.png");
    urls.push_back(L"loader://images\\vin_ch01_1.png");
    urls.push_back(L"loader://images\\vin_ch02_10c.png");
    urls.push_back(L"loader://images\\vin_ch06_10b.png");
    urls.push_back(L"loader://images\\vin_ch06_10c.png");
    urls.push_back(L"loader://images\\vin_ch06_10d.png");
    urls.push_back(L"loader://images\\vin_ch06_10e.png");
    urls.push_back(L"loader://images\\vin_ch06_10f.png");
    urls.push_back(L"loader://images\\vin_ch06_11b.png");
    urls.push_back(L"loader://images\\vin_ch06_2.png");
    urls.push_back(L"loader://images\\vin_ch06_2b.png");
    urls.push_back(L"loader://images\\vin_ch06_3.png");
    urls.push_back(L"loader://images\\vin_ch06_4b.png");
    urls.push_back(L"loader://images\\vin_ch06_5a.png");
    urls.push_back(L"loader://images\\vin_ch06_5b.png");
    urls.push_back(L"loader://images\\vin_ch06_6.png");
    urls.push_back(L"loader://images\\vin_ch06_7.png");
    urls.push_back(L"loader://images\\vin_ch06_7b.png");
    urls.push_back(L"loader://images\\vin_ch06_7c.png");
    urls.push_back(L"loader://images\\vin_ch06_7d.png");
    urls.push_back(L"loader://images\\vin_ch06_8.png");
    urls.push_back(L"loader://images\\vin_ch06_8b.png");
    urls.push_back(L"loader://images\\vin_ch06_9.png");
    urls.push_back(L"loader://images\\vin_ch06_9b.png");
}
