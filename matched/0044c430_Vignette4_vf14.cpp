// STATUS: MATCH
// DOES: [Menus] Lists the pictures of picture story 4.
// NAME: Vignette4::SetPictureList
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

struct Vignette4 {
    char pad[0x64];
    Vector<String<char> > files;
    Vector<String<wchar_t> > urls;
    void ClearImages();
    void vf14();
};

// FUNCTION: 0044c430
void Vignette4::vf14() {
    ClearImages();
    files.push_back("xuiscenes\\shell\\images\\vin_ch01_1.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch01_2.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch01_3.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_10.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_10b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_3.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_3b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_3c.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_4.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_4b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_4c.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_6a.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_6b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_7.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch04_7b.png");

    urls.push_back(L"loader://images\\vin_ch01_1.png");
    urls.push_back(L"loader://images\\vin_ch01_2.png");
    urls.push_back(L"loader://images\\vin_ch01_3.png");
    urls.push_back(L"loader://images\\vin_ch04_10.png");
    urls.push_back(L"loader://images\\vin_ch04_10b.png");
    urls.push_back(L"loader://images\\vin_ch04_3.png");
    urls.push_back(L"loader://images\\vin_ch04_3b.png");
    urls.push_back(L"loader://images\\vin_ch04_3c.png");
    urls.push_back(L"loader://images\\vin_ch04_4.png");
    urls.push_back(L"loader://images\\vin_ch04_4b.png");
    urls.push_back(L"loader://images\\vin_ch04_4c.png");
    urls.push_back(L"loader://images\\vin_ch04_6a.png");
    urls.push_back(L"loader://images\\vin_ch04_6b.png");
    urls.push_back(L"loader://images\\vin_ch04_7.png");
    urls.push_back(L"loader://images\\vin_ch04_7b.png");
}
