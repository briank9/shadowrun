// STATUS: MATCH
// DOES: [Menus] Lists the pictures of picture story 3.
// NAME: Vignette3::SetPictureList
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // 0x011e86d8
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct String467360 {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    String467360(const char* str);       // 0x467360
    ~String467360() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
struct WString {
    wchar_t* s;
    long* Rc() const { return (long*)s - 1; }
    WString(const wchar_t* str);   // 0x467320
    ~WString() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
struct Images {
    int d[4];
    void Add(const String467360& s);     // 0x43bee0
};
struct LoaderImages {
    int d[4];
    void Add(const WString& s);    // 0x43bdc0
};

struct Vignette3 {
    int pad_0[0x64 / 4];
    Images images;          // +0x64
    LoaderImages loaderImages;  // +0x74
    void Shutdown();               // 0x44a310
    void vf14();
};

// FUNCTION: 0044bc20
void Vignette3::vf14()
{
    Shutdown();
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_1.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_10.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_2a.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_2b.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_3a.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_3b.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_4.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_5.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_6.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_7.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_8.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch03_9.png"); images.Add(s); }
    { String467360 s("xuiscenes\\shell\\images\\vin_ch05_01.png"); images.Add(s); }
    { WString s(L"loader://images\\vin_ch03_1.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch03_10.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch03_2a.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch03_2b.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch03_3a.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch03_3b.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch03_4.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch03_5.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch03_6.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch03_7.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch03_8.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch03_9.png"); loaderImages.Add(s); }
    { WString s(L"loader://images\\vin_ch05_01.png"); loaderImages.Add(s); }
}
