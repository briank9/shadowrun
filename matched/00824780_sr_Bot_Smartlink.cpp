// STATUS: MATCH
// DOES: [Scripts] Turns the number of a behaviour for the upper body of a training bot (1 to 11) into the name of its class; empty text for all others.
struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
};

// FUNCTION: 00824780
void __stdcall Bot_GetStateName(int id, WString& out)
{
    switch (id) {
    case 1: out.Assign(L"sr::Bot_Aim"); return;
    case 2: out.Assign(L"sr::Bot_AMGrenade"); return;
    case 3: out.Assign(L"sr::Bot_Fire"); return;
    case 4: out.Assign(L"sr::Bot_Ghost"); return;
    case 5: out.Assign(L"sr::Bot_Grenade"); return;
    case 6: out.Assign(L"sr::Bot_Melee"); return;
    case 8: out.Assign(L"sr::Bot_Smartlink"); return;
    case 9: out.Assign(L"sr::State_Look"); return;
    case 10: out.Assign(L"sr::State Melee"); return;
    case 11: out.Assign(L"sr::Bot_Gust"); return;
    default: out.Assign(L""); return;
    }
}
