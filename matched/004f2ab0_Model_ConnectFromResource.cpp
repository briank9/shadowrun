// STATUS: PARTIAL (19.9%)
// FLAGS: /O2 /Gy /EHsc

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* lpAddend);
extern "C" void __stdcall Mem_FreeOrRelease(void* p, int tag); // 0x466680
extern "C" int g_tag_011e86d8;
extern "C" const char g_ext_model[]; // 0xf1fed8

struct RefStr_4f2ab0 {
    char* p;
    ~RefStr_4f2ab0() {
        if (p) {
            long* c = (long*)(p - 4);
            if (InterlockedDecrement(c) == 0) {
                Mem_FreeOrRelease(c, g_tag_011e86d8);
            }
        }
    }
    int* __thiscall FindEntry(RefStr_4f2ab0* out, const char* ext); // 0x469d70
};

extern "C" void __cdecl String_AssignFromWide(RefStr_4f2ab0* out, const wchar_t* w); // 0x469760

struct Stream_4f2ab0 {
    char pad0[0x18];
    unsigned int m_18;
    int pad1c;
    void* m_20;
    unsigned int m_24;
    int pad28;
    int m_2c;
    char pad30[0x14];

    Stream_4f2ab0(char* name, int a, int b); // 0x489e20
    ~Stream_4f2ab0(); // 0x489820
};

struct __declspec(align(16)) Quat_4f2ab0 {
    float x, y, z, w;
    void __thiscall FromEuler(const void* e); // 0x466f70
};

struct Span_4f2ab0 {
    void* ptr;
    unsigned int len;
};

struct ModelMgr_4f2ab0 {
    int __thiscall Connect(Span_4f2ab0* span, int a, Quat_4f2ab0* q, int b); // 0x4f2630
    int Model_ConnectFromResource(const wchar_t* name, int a, const void* euler, int b);
};

// FUNCTION: 004f2ab0 ?Model_ConnectFromResource@ModelMgr_4f2ab0@@QAEHPB_WHPBXH@Z
int ModelMgr_4f2ab0::Model_ConnectFromResource(const wchar_t* name, int a, const void* euler, int b) {
    RefStr_4f2ab0 str;
    String_AssignFromWide(&str, name);
    int found;
    {
        RefStr_4f2ab0 tmp;
        found = *str.FindEntry(&tmp, g_ext_model);
    }
    if (found) {
        Stream_4f2ab0 s(str.p, 0, 1);
        if (s.m_2c != 0 && s.m_18 > 0) {
            Span_4f2ab0 sp;
            sp.ptr = s.m_20;
            sp.len = s.m_24;
            Quat_4f2ab0 q;
            q.FromEuler(euler);
            return Connect(&sp, a, &q, b);
        }
    }
    return 0;
}
