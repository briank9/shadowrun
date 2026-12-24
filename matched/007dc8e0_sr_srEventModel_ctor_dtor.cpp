// STATUS: MATCH
// DOES: [Effects] Destroys the settings of an effect.
// NAME: sr::srEvent::Model::~Model
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
struct WString {
    wchar_t* p;
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_011e86d8);
        }
    }
};
namespace PixelStorm {
struct EventModel {
    virtual ~EventModel() throw();
    char pad_4[0x100 - 4];
};
}
namespace sr {
struct srEventModel : PixelStorm::EventModel {
    virtual ~srEventModel() throw();
    WString s100;   // 0x100
    WString s104;   // 0x104
    Buf b108;       // 0x108
    int pad_10c;
    Buf b110;       // 0x110
};
}
// FUNCTION: 007dc8e0
sr::srEventModel::~srEventModel() throw()
{
}
