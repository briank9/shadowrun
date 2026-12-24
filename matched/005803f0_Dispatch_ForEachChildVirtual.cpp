// STATUS: MATCH
// DOES: [Rendering] Counts the techniques of a shader that use a given parameter.
// NAME: ShaderDescription_CountUsers
struct Child {
    int reserved;
    int id;
};
struct Target {
    struct Table {
        void* pad[0xf8 / 4];
        int (__stdcall *Visit)(Target*, int, int);
    } *vt;
};
struct Dispatch {
    char pad[0x20];
    int count, capacity;
    Child** children;
    Child*& At(int i) { return children[i]; }
    int ForEachChild(Target*, const int&);
};

// FUNCTION: 005803f0
int Dispatch::ForEachChild(Target* target, const int& value) {
    int result = 0;
    for (int i = 0; i < count; ++i) {
        if (target->vt->Visit(target, value, At(i)->id)) ++result;
    }
    return result;
}
