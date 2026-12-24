// STATUS: MATCH
// DOES: [Menus] Returns the settings of a match type for the second kind of match, from one of two lists depending on a global switch.
// NAME: sr::ShellData::GetMatchInfoAlternate
struct Handle {
    unsigned idx; unsigned tag;
    bool IsValid() const { return *(const unsigned __int64*)this != 0x8000000000000000ULL; }
};
struct Entry { char pad[0x18]; int value; };
struct PtrVec {
    Entry** _Myfirst; Entry** _Mylast; Entry** _Myend;
    unsigned size() const { return _Myfirst == 0 ? 0 : (unsigned)(_Mylast - _Myfirst); }
    Entry* const& operator[](unsigned i) const { return _Myfirst[i]; }
};

extern char g_useAltTable;

struct Table {
    char pad_0[0x7c];
    PtrVec alt;      // 0x7c
    char pad_88[0xac - 0x88];
    PtrVec main;     // 0xac
    int GetValueById(const Handle& h);
};

static inline int GetValue(const PtrVec& v, const Handle& h)
{
    if (h.IsValid() && h.idx < v.size() && v[h.idx] != 0)
        return v[h.idx]->value;
    return 0;
}

// FUNCTION: 00744f60
int Table::GetValueById(const Handle& h)
{
    if (g_useAltTable)
        return GetValue(alt, h);
    return GetValue(main, h);
}
