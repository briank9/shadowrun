// STATUS: 8.4% hkOstream error report diff
// FLAGS: /O2 /Gy

struct hkOstream {
    char m_pad00[0x448];
    hkOstream(void* buf, int size);
    ~hkOstream();
    hkOstream& operator<<(const char* s);
};

struct hkError {
    virtual void vf00();
    virtual void vf04();
    virtual void message(int level, unsigned int id, const char* msg, const char* file, int line);
};

extern hkError* g_error;
extern const char g_msg[];
extern const char g_file[];

// FUNCTION: 00b670f0
int __cdecl hk_00b670f0(int a, int b) {
    if (a != b) {
        return 0;
    }
    char buf[0x200];
    hkOstream os(buf, 0x200);
    os << g_msg;
    g_error->message(1, 0xabba3bb3, buf, g_file, 0xfa);
    return 1;
}
