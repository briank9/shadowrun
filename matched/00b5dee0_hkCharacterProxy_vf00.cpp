// STATUS: MATCH
// hkCharacterProxy deleting-dtor adjustor thunk for the hkEntityListener base at +8:
// `sub ecx,8; jmp ??_G` (00b5e160).
// FLAGS: /O2 /Gy
// DOES: [Physics] Destructor of a hkCharacterProxy called through another base class: moves the pointer back to the start of the object and goes on to the real one.
// NAME: hkCharacterProxy_dtorThunk_00b5dee0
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
struct hkEntityListener {
    virtual ~hkEntityListener() {}
};
struct hkPhantomListener {
    virtual ~hkPhantomListener() {}
};
struct hkCharacterProxy : public hkReferencedObject, public hkEntityListener, public hkPhantomListener {
    hkCharacterProxy() {}
    virtual ~hkCharacterProxy();
};

// FUNCTION: 00b5dee0 ??_EhkCharacterProxy@@W7AEPAXI@Z
hkCharacterProxy* f() { return new (0) hkCharacterProxy; }
