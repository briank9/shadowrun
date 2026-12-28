// STATUS: MATCH
// FUNCTION: 004b0d20
// FLAGS: /O2 /Gy /EHsc /MD /GS
// DOES: [Animation] Returns a number as text; probably the name of a trigger for messages.
// NAME: Anim::AnimStateEngine::GetTriggerName

struct WString {
    wchar_t* m_ptr;
    WString() : m_ptr(0) {}
    ~WString();
};

extern void IntToWString(WString* out, int val);

struct AnimStateEngine {
    WString vf13(int val);
};

WString AnimStateEngine::vf13(int val)
{
    WString s;
    IntToWString(&s, val);
    return s;
}
