// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Registers the class gaia::MoverAI with the messages it understands and sets up its messages for sounds and hits.
// NAME: gaia::MoverAI::RegisterClass
// gaia::MoverAI static init: ReceiverClassData registration + two static ReceiverDataMessageOf<> prototypes
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
extern void* g_MessageHeap;

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};

struct Entry { int id; int a; int b; };
struct ReceiverClassData {
    int pad[0x40 / 4];
    ReceiverClassData(const WString& name, ReceiverClassData* parent, unsigned char a, unsigned short b,
                      unsigned short c, int d, int e, int count, Entry* arr);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern ReceiverClassData* g_parentClassData;
extern ReceiverClassData* g_MoverAI_classData;
extern char g_handlerTable[];
extern Entry g_entries[];

struct Fl { float v; Fl(const Fl& o) : v(o.v) {} };
namespace gaia {
struct SoundData { int a; float v[3]; int s[2]; int b; SoundData() throw(); };      // 0x5bf930
struct MoverAI { struct HitData {
    struct P { float x, y, z; } p; int b; Fl f; int c; int d;
    HitData() throw();                                                           // 0x5bfa90
}; };
}

namespace Adept {
struct __declspec(novtable) ReceiverMessage {
  int a, b, c;
  ReceiverMessage(int a_, int b_, int c_) : a(a_), b(b_), c(c_) {}
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_MessageHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);
  virtual ReceiverMessage* Clone() const = 0;
};

template <class T>
struct ReceiverDataMessageOf : ReceiverMessage {
  T data;
  ReceiverDataMessageOf(const T& d) throw() : ReceiverMessage(0, 0, 0), data(d) {}
  virtual ReceiverMessage* Clone() const;
};
}
extern Adept::ReceiverDataMessageOf<gaia::SoundData>* g_soundMsg;
extern Adept::ReceiverDataMessageOf<gaia::MoverAI::HitData>* g_hitMsg;

// FUNCTION: 005c28b0
void Init_gaia_MoverAI_Statics()
{
    g_MoverAI_classData = new ReceiverClassData(WString(L"gaia::MoverAI"), g_parentClassData, 10, 0x54, 0,
                                                (int)g_handlerTable, 0, 0xb, g_entries);
    g_soundMsg = new Adept::ReceiverDataMessageOf<gaia::SoundData>(gaia::SoundData());
    g_hitMsg = new Adept::ReceiverDataMessageOf<gaia::MoverAI::HitData>(gaia::MoverAI::HitData());
}
