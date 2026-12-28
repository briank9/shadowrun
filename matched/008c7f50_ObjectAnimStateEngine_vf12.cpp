// STATUS: MATCH
// FUNCTION: 008c7f50
// FLAGS: /O2 /Gy /EHsc /MD /GS
// DOES: [Animation] Returns the number of an animation state of an object as text; its name for messages.
// NAME: sr::ObjectAnimStateEngine::GetStateName

struct WString {
    wchar_t* m_ptr;
    WString() : m_ptr(0) {}
    ~WString();
};

extern void IntToWString(WString* out, int val);

struct ObjectAnimStateEngine {
    WString vf12(int val);
};

WString ObjectAnimStateEngine::vf12(int val)
{
    WString s;
    IntToWString(&s, val);
    return s;
}
