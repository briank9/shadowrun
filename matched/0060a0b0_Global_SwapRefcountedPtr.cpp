// STATUS: MATCH
// DOES: [Physics] Sets a global object of the physics engine and gives up the reference to the old one.
struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short sizeAndFlags;
    short referenceCount;
    void removeReference() {
        if (sizeAndFlags) {
            --referenceCount;
            if (!referenceCount) delete this;
        }
    }
};
extern hkReferencedObject* g_object;

// FUNCTION: 0060a0b0
void Global_SwapRefcountedPtr(hkReferencedObject* next) {
    if (g_object) g_object->removeReference();
    g_object = next;
}
