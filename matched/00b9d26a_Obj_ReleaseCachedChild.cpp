// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Ends the composing of text in an edit field and puts the text back as it was before.
// NAME: XuiMultilineEdit_EndComposition
extern void __stdcall Free(void*);
struct Child {
    int Detach(void*);
    ~Child();
    void operator delete(void* p) { Free(p); }
};
struct Object {
    unsigned reserved;
    char data[0x94];
    unsigned current;
    char padding[0x20];
    int cached;
    Child* child;
    unsigned other, saved;
    void Refresh(int);
    int ReleaseCachedChild();
};

// FUNCTION: 00b9d26a
int Object::ReleaseCachedChild() {
    if (cached) {
        int status = child->Detach(data);
        if (status < 0)
            return status;
        delete child;
        child = 0;
        cached = 0;
        current = saved;
        Refresh(1);
    }
    return 0;
}
