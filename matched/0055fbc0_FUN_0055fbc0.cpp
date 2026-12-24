// STATUS: MATCH
// DOES: [Rendering] Returns the shaders of a style for a given pass of drawing.
// NAME: Elemental::Style::GetMode
struct Sub {
    int Get();
};
struct Rec {
    char pad[0x10];
    Sub sub;
};
struct Table {
    int m0;
    int m4;
    int* Find(void** a, int* b);
};
struct Obj {
    char pad[0x50];
    Table m50;
    int Foo(int key);
};

// FUNCTION: 0055fbc0
int Obj::Foo(int key) {
    void* out;
    Table* t = &m50;
    int* r = t->Find((void**)&out, &key);
    int v = *r;
    if (v == t->m4)
        return 0;
    return ((Rec*)v)->sub.Get();
}
