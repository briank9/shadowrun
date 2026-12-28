// STATUS: MATCH
// FUNCTION: 008c4310
// FLAGS: /O2 /Gy /EHsc /MD /GS
// DOES: [Animation] Returns the number of an animation state of a weapon as text; its name for messages.
// NAME: sr::WeaponAnimStateEngine::GetStateName

struct WString {
    wchar_t* m_ptr;
    WString() : m_ptr(0) {}
    ~WString();
};

extern void IntToWString(WString* out, int val);

struct WeaponAnimStateEngine {
    WString vf12(int val);
};

WString WeaponAnimStateEngine::vf12(int val)
{
    WString s;
    IntToWString(&s, val);
    return s;
}
