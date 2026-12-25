// STATUS: MATCH
// DOES: [Files] Writes a list of texts to a stream: first the count, then every text.
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void*, unsigned);
};
struct String { wchar_t* data; };
struct Vector {
    void* allocator;
    String* begin;
    String* end;
};
extern void WriteString(Archive*, String&);

// FUNCTION: 009384c0
void __stdcall Serialize_IndexedVector(Vector& v, Archive* out) {
    int count = !v.begin ? 0 : v.end - v.begin;
    out->Write(&count, sizeof(count));
    for (int i = 0; i < count; ++i)
        WriteString(out, v.begin[i]);
}
