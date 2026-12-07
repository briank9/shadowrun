// STATUS: MATCH
extern void* g_mapprop_free_tag;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_mapprop_free_tag); }
};
namespace Adept {
struct AI_Base {
    virtual ~AI_Base() throw();
    char pad_0[0x8];
};

struct AI_MapProperties : AI_Base {
    virtual ~AI_MapProperties() throw();
    Buf field_0c;
};
}

// FUNCTION: 00520410
Adept::AI_MapProperties::~AI_MapProperties() throw()
{
}
