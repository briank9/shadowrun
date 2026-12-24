// STATUS: MATCH
// DOES: [Menus] Lists the pictures of picture story 2.
// NAME: Vignette2::SetPictureList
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

struct Vignette2 {
    char pad[0x64];
    Vector<String<char> > files;
    Vector<String<wchar_t> > urls;
    void ClearImages();
    void vf14();
};

// FUNCTION: 0044b080
void Vignette2::vf14() {
    ClearImages();
    files.push_back("xuiscenes\\shell\\images\\vin_ch01_1.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch01_2.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch01_4a.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch01_4b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch01_4c.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_10.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_10b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_10c.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_3.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_4a.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_4b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_4c.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_4d.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_5a.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_5b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_5c.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_7.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_8.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch02_9.png");

    urls.push_back(L"loader://images\\vin_ch01_1.png");
    urls.push_back(L"loader://images\\vin_ch01_2.png");
    urls.push_back(L"loader://images\\vin_ch01_4a.png");
    urls.push_back(L"loader://images\\vin_ch01_4b.png");
    urls.push_back(L"loader://images\\vin_ch01_4c.png");
    urls.push_back(L"loader://images\\vin_ch02_10.png");
    urls.push_back(L"loader://images\\vin_ch02_10b.png");
    urls.push_back(L"loader://images\\vin_ch02_10c.png");
    urls.push_back(L"loader://images\\vin_ch02_3.png");
    urls.push_back(L"loader://images\\vin_ch02_4a.png");
    urls.push_back(L"loader://images\\vin_ch02_4b.png");
    urls.push_back(L"loader://images\\vin_ch02_4c.png");
    urls.push_back(L"loader://images\\vin_ch02_4d.png");
    urls.push_back(L"loader://images\\vin_ch02_5a.png");
    urls.push_back(L"loader://images\\vin_ch02_5b.png");
    urls.push_back(L"loader://images\\vin_ch02_5c.png");
    urls.push_back(L"loader://images\\vin_ch02_7.png");
    urls.push_back(L"loader://images\\vin_ch02_8.png");
    urls.push_back(L"loader://images\\vin_ch02_9.png");
}
