// STATUS: MATCH
// DOES: [AI] Returns a short text for the kind of an opponent, such as team mate or enemy, for the debug display.
// NAME: gaia::Threat::GetKindText
namespace gaia {
struct Threat {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8();
    virtual bool isTeam();
    const wchar_t* vf02(int);
};

// FUNCTION: 005ce7b0
const wchar_t* Threat::vf02(int type) {
    if (isTeam())
        return L"Team";
    switch (type) {
    case 0: return L"unknown";
    case 1: return L"enemy biped";
    case 2: return L"friend biped";
    case 3: return L"neutral biped";
    case 4: return L"body";
    case 5: return L"sound";
    case 6: return L"object";
    default: return L"";
    }
}
}
