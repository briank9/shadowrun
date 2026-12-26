// STATUS: MATCH
// FUNCTION: 00b50a50
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Files] Writes an object in the layout of the wanted platform and notes its addresses.
// NAME: hkPlatformObjectWriter_writeObject
// NOTE: the barrier in both arms of `if (this)` and Tn(x) = x ? x : x make no code; they only steer the register choice.
typedef int hkResult;
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = b; } operator bool() const { return m_bool != 0; } };
struct hkClass { const char* getName() const; };          // 0xa4c2c0
struct hkString { static int __cdecl strCmp(const char* a, const char* b); };  // 0xa4de70
struct hkReferencedObject {
    virtual ~hkReferencedObject() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
struct hkStreamWriter : hkReferencedObject {
    virtual void v1();
    virtual hkBool isOk() const;                          // +0x08
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual int seek(int offset, int whence);             // +0x18
    virtual int tell() const;                            // +0x1c
};
template <typename T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
};
struct hkRelocationInfo {
    struct Local { int a, b; }; struct Global { int a, b; }; struct Finish { int a, b; }; struct Import { int a, b; };
    hkArray<Local> m_local;
    hkArray<Global> m_global;
    hkArray<Finish> m_finish;
    hkArray<Import> m_imports;
    void* m_pool;
    hkRelocationInfo() : m_pool(0) {}
    ~hkRelocationInfo();                                  // 0xb50730
};
struct Layout { unsigned char b[4]; };
struct hkObjectCopier : hkReferencedObject {
    virtual void v1();
    virtual hkResult copyObject(const void* dataIn, const hkClass& klassIn, hkStreamWriter* out, const hkClass& klassOut, hkRelocationInfo& reloc);  // +0x08
    Layout m_layoutIn;                                    // +0x08
    Layout m_layoutOut;                                   // +0x0c
};
struct hkClassCache {
    const hkClass* get(const hkClass& klass, const Layout& layout);  // 0xb50f10
};
struct hkOffsetStream : hkStreamWriter {
    int m_a, m_b;
    hkOffsetStream();                                     // 0xbdb560
    virtual void v1(); virtual hkBool isOk() const; virtual void v3(); virtual void v4(); virtual void v5();
    virtual int seek(int offset, int whence);             // 0xbdb4e0
    virtual int tell() const;
};
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct hkPlatformObjectWriter : hkReferencedObject {
    hkObjectCopier* m_copier;                             // +0x08
    hkClassCache* m_cache;                                // +0x0c
    virtual void v1();
    virtual hkResult writeObject(hkStreamWriter* stream, const void* data, const hkClass& klass, hkRelocationInfo& reloc);
};

hkResult hkPlatformObjectWriter::writeObject(hkStreamWriter* stream, const void* data, const hkClass& klass, hkRelocationInfo& reloc)
{
    const hkClass* klassOut;
    if (m_cache) {
        const hkClass* k = &klass; const Layout* l = &m_copier->m_layoutOut; klassOut = m_cache->get(*k, *l);
    } else {
        if (this) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); }
        klassOut = &klass;
    }
    hkOffsetStream offsetStream;
    if (m_cache && hkString::strCmp(klassOut->getName(), "hkClass") == 0) {
        const hkClass* classOut = m_cache->get(*(const hkClass*)data, *Tn(&m_copier->m_layoutOut));
        offsetStream.seek(stream->tell(), 0);
        hkRelocationInfo dummy;
        m_copier->copyObject(classOut, klass, stream, *klassOut, dummy);
        stream = &offsetStream;
    }
    m_copier->copyObject(data, klass, stream, *klassOut, reloc);
    return stream->isOk() ? 0 : 1;
}
