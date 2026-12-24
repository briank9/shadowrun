// STATUS: MATCH
// DOES: [Map] Loads an opening between two sectors.
// NAME: Adept::Portal::Load
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual Archive& Read(void*, unsigned);
};
struct Context { int reserved[3], depth; };
struct Key {
    int index;
    Key* Find(int, int);
};
extern int g_type;
struct Layout {
    char reserved[0x120];
    short x, y, z;
    void Refresh(Archive*, Key*, Context*);
    void ApplyLayoutParams(Archive*, int, Context*);
};

// FUNCTION: 00509f30
void Layout::ApplyLayoutParams(Archive* archive, int type, Context* context) {
    Key key;
    Refresh(archive, key.Find(type, g_type), context);
    if (context->depth <= 0)
        archive->Read(&x, 2).Read(&y, 2).Read(&z, 2);
}
