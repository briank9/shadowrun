// STATUS: 36.5%
// FLAGS: /O2 /Gy /GS- /EHsc /arch:SSE2 /MD
struct hkOstream {
    hkOstream(void* buf, int size, bool own);
    ~hkOstream();
    hkOstream& operator<<(const char* s);
    hkOstream& operator<<(const void* p);
    hkOstream& operator<<(int v);
};
struct hkRefObj {
    void* vt;
    unsigned short memSize;
    unsigned short refCount;
};
struct hkError {
    virtual void d0();
    virtual void d1();
    virtual int message(int type, unsigned int id, hkOstream* os, const char* file, int line);
};
extern hkError* g_hkError;
// FUNCTION: 00a4aab0
void __cdecl Havok_LogLeakedRef(hkRefObj* obj, const char* name) {
    char buf[0x1e0];
    hkOstream os(buf, 0x1e0, true);
    if (obj->memSize != 0) {
        obj->refCount += 1;
    }
    os << "RefCounted object at " << (const void*)obj
       << " with refCount " << (int)(short)obj->refCount
       << " (" << name << ")" << " leaked" << "\n" << "!" << " " << " ";
    g_hkError->message(3, 0x2c66f2d8u, &os, "hkRef.cpp", 0x1e);
}
