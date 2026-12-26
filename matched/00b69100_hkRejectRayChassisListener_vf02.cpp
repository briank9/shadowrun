// STATUS: MATCH
// hkRejectRayChassisListener deleting-dtor adjustor thunk for the hkPhantomOverlapListener base at +8:
// `sub ecx,8; jmp ??_G` (00b691e0).
// FLAGS: /O2 /Gy
// DOES: [Physics] Destructor of a hkRejectRayChassisListener called through another base class: moves the pointer back to the start of the object and goes on to the real one.
// NAME: hkRejectRayChassisListener_dtorThunk
struct hkBaseObject {
    virtual ~hkBaseObject() {}
};
struct hkReferencedObject : public hkBaseObject {
    unsigned short m_size;
    short m_ref;
    void* operator new(unsigned int, void* p) { return p; }
    void operator delete(void*, void*) {}
    static void operator delete(void* p);
};
struct hkPhantomOverlapListener {
    virtual ~hkPhantomOverlapListener() {}
};
struct hkRejectRayChassisListener : public hkReferencedObject, public hkPhantomOverlapListener {
    hkRejectRayChassisListener() {}
    virtual ~hkRejectRayChassisListener();
};

// FUNCTION: 00b69100 ??_EhkRejectRayChassisListener@@W7AEPAXI@Z
hkRejectRayChassisListener* f() { return new (0) hkRejectRayChassisListener; }
