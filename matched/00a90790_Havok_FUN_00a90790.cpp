// STATUS: PARTIAL (7.5%)
// FUNCTION: 0x00a90790
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

struct hkOstream {
    void* vtbl;
    char pad04[0x20];
    hkOstream(char* buf, int size);
    ~hkOstream();
    void write(const void* s);
};

struct hkString {
    char* m_string;
    hkString(const char* s);
    ~hkString();
};

struct hkError {
    virtual void vf00();
    virtual void vf04();
    virtual void message(int type, int id, const char* what, const char* file, int line);
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void sectionBegin(int id, const char* name);
};

extern hkError* g_hkError; // 0x0195b8f4
extern "C" const char* __cdecl hk_00a940b0(int idx);
extern "C" char* __cdecl hk_00a4e000(const char* s);
extern "C" int __cdecl hk_00a4e450(char* p);
extern "C" void __cdecl hk_00a4e0f0(char* dst, const char* src, int n);
extern "C" void __cdecl hk_00a4e3d0();

struct hkDbgObj {
    char pad00[0x1cf0];
    int m_ptr1;   // +0x1cf0
    char* m_ptr2; // +0x1cf4

    void dumpState();
};

void hkDbgObj::dumpState() {
    g_hkError->sectionBegin(0x5e4345e4, "dump");
    if (!m_ptr1 || !m_ptr2) {
        return;
    }
    char buf[0x200];
    hkString tmp("header");
    hkOstream os(buf, 0x200);
    os.write(&tmp);
    g_hkError->message(0, -1, buf, "file.cpp", 0x1fd);
    for (int i = 0; i < 3; ++i) {
        char* entry = m_ptr2 + i + 3;
        if (entry[2] < 100) {
            const char* label = hk_00a940b0(1);
            char* s = hk_00a4e000(label);
            int n = hk_00a4e450(s);
            hk_00a4e0f0(s + 12, label, n + 1);
        }
    }
}
