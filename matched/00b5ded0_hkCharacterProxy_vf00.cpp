// STATUS: MATCH
// hkCharacterProxy deleting-dtor adjustor thunk for the hkPhantomListener base at +0xc:
// `sub ecx,0xc; jmp ??_G` (00b5e160).
// FLAGS: /O2 /Gy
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

// FUNCTION: 00b5ded0 ??_EhkCharacterProxy@@WM@AEPAXI@Z
hkCharacterProxy* f() { return new (0) hkCharacterProxy; }
