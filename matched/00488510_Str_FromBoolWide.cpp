// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0%)
// DOES: [Data] Writes a yes or no value as the text "true" or "false".
struct WStr {
    void Assign(const wchar_t* s);
};

// FUNCTION: 00488510
bool Str_FromBoolWide(WStr* out, bool b)
{
    if (b) {
        out->Assign(L"true");
    } else {
        out->Assign(L"false");
    }
    return true;
}
