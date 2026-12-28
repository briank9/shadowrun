// STATUS: MATCH
// FUNCTION: 008c6510
// FLAGS: /O2 /Gy /EHsc /MD /GS
// DOES: [Animation] Returns a number as text for the animations of a character; probably the name of a trigger for messages.
// NAME: sr::BipedAnimStateEngine::GetTriggerName

struct WString {
    wchar_t* m_ptr;
    WString() : m_ptr(0) {}
    ~WString();
};

extern void IntToWString(WString* out, int val);

struct srBipedAnimStateEngine {
    WString vf13(int val);
};

WString srBipedAnimStateEngine::vf13(int val)
{
    WString s;
    IntToWString(&s, val);
    return s;
}
