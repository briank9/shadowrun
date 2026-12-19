// FUNCTION: 0x006abdb0
// STATUS: PARTIAL 33.3%
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct ClassDesc {
    void* vftable;       // +0x00
    const wchar_t* name; // +0x04
    unsigned int id;     // +0x08
    char pad_0c[0x14];
    void* (*factory)();  // +0x20

    ClassDesc* lookup(unsigned int* pId); // 0x00488d50
    bool isDerivedFrom(ClassDesc* base);  // 0x00488ca0
};

struct ErrorLog {
    char pad[0x0c];
    int m_errCount; // +0x0c
};

extern "C" void __cdecl Debug_SetByteFormatted(ErrorLog* log, const wchar_t* fmt, ...); // 0x0048f100

struct Stream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void read(void* buf, unsigned int bytes); // +0x18

    char pad_04[0x0c];
    unsigned int m_pos;  // +0x10
    unsigned int m_max;  // +0x14
};

struct PixyObj {
    virtual void vf0();
    virtual void load(Stream* s, unsigned int* pSize, ErrorLog* log); // +0x04
    virtual void vf2();
    virtual void postLoad(ErrorLog* log); // +0x0c

    ClassDesc* m_class; // +0x04
};

PixyObj* __cdecl ClassFactory_CreateObject(Stream* s, ErrorLog* log, ClassDesc* expectedBase) {
    unsigned int id;
    s->read(&id, 4);
    ClassDesc* cls = expectedBase->lookup(&id);
    if (!cls && id != 0) {
        Debug_SetByteFormatted(
            log,
            L"Cannot find class %d:%d (version=%d), should be derived from %s",
            (id >> 12) & 0xff,
            id & 0xfff,
            id >> 20,
            expectedBase->name
        );
    } else if (cls) {
        if ((id >> 20) > (cls->id >> 20)) {
            Debug_SetByteFormatted(
                log,
                L"Class %s cannot read version %d, must be <= %d)!",
                cls->name,
                id >> 20,
                cls->id >> 20
            );
        } else if (!cls->factory) {
            Debug_SetByteFormatted(
                log,
                L"Class %s need to set its pixy factory",
                cls->name
            );
        } else {
            PixyObj* obj = (PixyObj*)cls->factory();
            if (!obj) {
                Debug_SetByteFormatted(
                    log,
                    L"%s: Couldn't allocate a pixy!",
                    cls->name
                );
                return 0;
            }
            unsigned int size;
            s->read(&size, 4);
            obj->load(s, &size, log);
            obj->postLoad(log);
            if (log->m_errCount > 0) {
                Debug_SetByteFormatted(
                    log,
                    L"Class %s couldn't create a pixy!",
                    cls->name
                );
                return obj;
            }
            if (!obj->m_class->isDerivedFrom(cls)) {
                Debug_SetByteFormatted(
                    log,
                    L"Class %s shouldn't build a %s type object",
                    cls->name,
                    obj->m_class->name
                );
            }
            return obj;
        }
    }

    unsigned int skip;
    s->read(&skip, 4);
    s->m_pos += skip;
    if (s->m_pos > s->m_max) {
        s->m_max = s->m_pos;
    }
    return 0;
}
