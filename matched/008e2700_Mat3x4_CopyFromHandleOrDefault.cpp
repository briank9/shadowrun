// STATUS: MATCH
// DOES: [Objects] Keeps a copy of the present place of an object.
// NAME: sr::Object::StoreTransform
struct HandleRef {
    char* ResolveObject();
};

struct Mat3Dst {
    void CopyFromBlock(char* p);
};

struct MatHost {
    char pad_0[0x60];
    HandleRef h60;
    char pad_61[0x190 - 0x61];
    Mat3Dst m190;
    void CopyFromHandleOrDefault(char* p);
};

// FUNCTION: 008e2700
void MatHost::CopyFromHandleOrDefault(char* p)
{
    if (p == 0) {
        p = h60.ResolveObject();
        p = p + 0x90;
    }
    m190.CopyFromBlock(p);
}
