// STATUS: MATCH
// DOES: [Text] Writes a GUID as text of five hexadecimal numbers in braces.
struct String;
void Str_FormatAppend(String* out, const char* format, ...);
struct Guid {
    unsigned __int64 lo, hi;
    void Guid_FormatString(String* out) const;
};

// FUNCTION: 0062f8c0
void Guid::Guid_FormatString(String* out) const {
    Str_FormatAppend(out, "{%I64X-%I64X-%I64X-%I64X-%I64X}",
                     lo >> 32, (lo >> 16) & 0xffff, lo & 0xffff,
                     (hi >> 48) & 0xffff, hi & 0xffffffffffffui64);
}
