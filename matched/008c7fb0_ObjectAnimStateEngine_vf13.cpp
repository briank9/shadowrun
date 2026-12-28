// STATUS: MATCH
// FUNCTION: 008c7fb0
// FLAGS: /O2 /Gy /EHsc /MD /GS
// DOES: [Animation] Returns a number as text for the animations of an object; probably the name of a trigger for messages.
// NAME: sr::ObjectAnimStateEngine::GetTriggerName

struct WString {
    wchar_t* m_ptr;
    WString() : m_ptr(0) {}
    ~WString();
};

extern void IntToWString(WString* out, int val);

struct ObjectAnimStateEngine {
    WString vf13(int val);
};

WString ObjectAnimStateEngine::vf13(int val)
{
    WString s;
    IntToWString(&s, val);
    return s;
}
