// STATUS: MATCH (handle check and v[idx] through shared inline helpers, as in sibling 00744ed0)
// DOES: [Menus] Returns the settings of a match type from a given list, or nothing when the index is invalid.
// NAME: ShellData_GetInfo_00744ce0
struct Handle {
    unsigned idx; unsigned tag;
    bool IsValid() const { return *(const unsigned __int64*)this != 0x8000000000000000ULL; }
};
struct Entry { char pad[0x18]; int value; };
struct PtrVec {
    int pad_0;
    Entry** _Myfirst; Entry** _Mylast; Entry** _Myend;
    unsigned size() const { return _Myfirst == 0 ? 0 : (unsigned)(_Mylast - _Myfirst); }
    Entry* const& operator[](unsigned i) const { return _Myfirst[i]; }
};

static inline int GetValue(const PtrVec& v, const Handle& h)
{
    if (h.IsValid() && h.idx < v.size() && v[h.idx] != 0)
        return v[h.idx]->value;
    return 0;
}

// FUNCTION: 00744ce0
int __stdcall Vec_GetValueByHandle(const PtrVec& v, const Handle& h)
{
    return GetValue(v, h);
}
