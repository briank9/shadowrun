// STATUS: MATCH
// FUNCTION: 008c4370
// FLAGS: /O2 /Gy /EHsc /MD /GS
// DOES: [Animation] Returns a number as text for the animations of a weapon; probably the name of a trigger for messages.
// NAME: sr::WeaponAnimStateEngine::GetTriggerName

struct WString {
    wchar_t* m_ptr;
    WString() : m_ptr(0) {}
    ~WString();
};

extern void IntToWString(WString* out, int val);

struct WeaponAnimStateEngine {
    WString vf13(int val);
};

WString WeaponAnimStateEngine::vf13(int val)
{
    WString s;
    IntToWString(&s, val);
    return s;
}
