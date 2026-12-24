// STATUS: MATCH
// DOES: [Menus] Lists the pictures of picture story 1.
// NAME: Vignette1::SetPictureList
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap; // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void*, void*) throw(); // 0x466680

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class C> struct String {
  C* data;
  void Assign(const C*); // 0x467360 (char), 0x467320 (wchar_t)
  String(const C* p) { Assign(p); }
  long* Count() const { return reinterpret_cast<long*>(data) - 1; }
  ~String() {
    if (data && InterlockedDecrement(Count()) == 0)
      Free(Count());
  }
};

template<class C> struct Paths {
  int allocator;
  String<C> *first, *last, *end;
  void push_back(const String<C>&); // 0x43bee0 (char), 0x43bdc0 (wchar_t)
};

struct BaseVignette {
  char pad[0x64];
  Paths<char> images;
  Paths<wchar_t> urls;
  void Shutdown(); // 0x44a310
};

struct Vignette1 : BaseVignette {
  void vf14();
};

// FUNCTION: 0044a910
void Vignette1::vf14()
{
  Shutdown();
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_1.png");
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_2.png");
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_3.png");
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_3a.png");
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_4a.png");
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_4b.png");
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_4c.png");
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_5a.png");
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_5b.png");
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_6.png");
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_6a.png");
  images.push_back("xuiscenes\\shell\\images\\vin_ch01_6b.png");

  urls.push_back(L"loader://images\\vin_ch01_1.png");
  urls.push_back(L"loader://images\\vin_ch01_2.png");
  urls.push_back(L"loader://images\\vin_ch01_3.png");
  urls.push_back(L"loader://images\\vin_ch01_3a.png");
  urls.push_back(L"loader://images\\vin_ch01_4a.png");
  urls.push_back(L"loader://images\\vin_ch01_4b.png");
  urls.push_back(L"loader://images\\vin_ch01_4c.png");
  urls.push_back(L"loader://images\\vin_ch01_5a.png");
  urls.push_back(L"loader://images\\vin_ch01_5b.png");
  urls.push_back(L"loader://images\\vin_ch01_6.png");
  urls.push_back(L"loader://images\\vin_ch01_6a.png");
  urls.push_back(L"loader://images\\vin_ch01_6b.png");
}
