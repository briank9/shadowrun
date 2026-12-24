// STATUS: MATCH
// DOES: [Data] Saves an object to a stream and writes its length in front of it.
// NAME: Serializer_WriteWithLength
struct Archive {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void Seek(int) = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void Write(const void*, unsigned) = 0;
    char pad[8];
    char *begin, *cursor;
    int Position() { return cursor - begin; }
};
struct Version { int major, minor, build, patch; };
struct Serializer {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void Serialize(Archive*, Version*) = 0;
    void WriteRange(Archive*, Version*);
};

// FUNCTION: 0046e150
void Serializer::WriteRange(Archive* ar, Version* v) {
    int start = ar->Position();
    Serialize(ar, v);
    if (v->patch <= 0) {
        int end = ar->Position();
        int length = end - start - 8;
        ar->Seek(start + 4);
        ar->Write(&length, sizeof length);
        ar->Seek(end);
    }
}
