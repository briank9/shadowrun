// STATUS: 0%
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
