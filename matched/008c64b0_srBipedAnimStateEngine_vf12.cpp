// FUNCTION: 008c64b0
// FLAGS: /O2 /Gy /EHsc /MD /GS

struct WString {
    wchar_t* m_ptr;
    WString() : m_ptr(0) {}
    ~WString();
};

extern void IntToWString(WString* out, int val);

struct srBipedAnimStateEngine {
    WString vf12(int val);
};

WString srBipedAnimStateEngine::vf12(int val)
{
    WString s;
    IntToWString(&s, val);
    return s;
}
