// STATUS: MATCH
// DOES: [Menus] Lists the pictures of picture story 5.
// NAME: Vignette5::SetPictureList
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

struct Vignette5 {
    char pad[0x64];
    Vector<String<char> > files;
    Vector<String<wchar_t> > urls;
    void ClearImages();
    void vf14();
};

// FUNCTION: 0044cd70
void Vignette5::vf14() {
    ClearImages();
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_01.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_02.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_03.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_03_b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_03_c.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_04.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_05_a.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_05_b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_06.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_07.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_08.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_09.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_10.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_10_b.png");
    files.push_back("xuiscenes\\shell\\images\\vin_ch05_11.png");
    files.push_back("xuiscenes\\shell\\images\\vignette_frame.png");

    urls.push_back(L"loader://images\\vin_ch05_01.png");
    urls.push_back(L"loader://images\\vin_ch05_02.png");
    urls.push_back(L"loader://images\\vin_ch05_03.png");
    urls.push_back(L"loader://images\\vin_ch05_03_b.png");
    urls.push_back(L"loader://images\\vin_ch05_03_c.png");
    urls.push_back(L"loader://images\\vin_ch05_04.png");
    urls.push_back(L"loader://images\\vin_ch05_05_a.png");
    urls.push_back(L"loader://images\\vin_ch05_05_b.png");
    urls.push_back(L"loader://images\\vin_ch05_06.png");
    urls.push_back(L"loader://images\\vin_ch05_07.png");
    urls.push_back(L"loader://images\\vin_ch05_08.png");
    urls.push_back(L"loader://images\\vin_ch05_09.png");
    urls.push_back(L"loader://images\\vin_ch05_10.png");
    urls.push_back(L"loader://images\\vin_ch05_10_b.png");
    urls.push_back(L"loader://images\\vin_ch05_11.png");
    urls.push_back(L"loader://images\\vignette_frame.png");
}
