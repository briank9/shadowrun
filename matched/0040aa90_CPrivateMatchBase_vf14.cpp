// STATUS: MATCH
// DOES: [Menus] Closes the common part of the private match pages and, when asked, frees its memory.
// NAME: CPrivateMatchBase::DeletingDestructor
// FUNCTION: 0040aa90 ??_GCPrivateMatchBase@@UAEPAXI@Z

extern "C" void __stdcall Registry_MarkEntryLocked(void* scene, int id) throw();
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
extern int g_tag_11e86d8;

struct CPrivateMatchBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual ~CPrivateMatchBase() throw();
    void* xuiScene;
    void operator delete(void* p) throw() { Mem_FreeOrRelease(p, g_tag_11e86d8); }
};

void CPrivateMatchBase::v0() {}
void CPrivateMatchBase::v1() {}
void CPrivateMatchBase::v2() {}
void CPrivateMatchBase::v3() {}
void CPrivateMatchBase::v4() {}
void CPrivateMatchBase::v5() {}
void CPrivateMatchBase::v6() {}
void CPrivateMatchBase::v7() {}
void CPrivateMatchBase::v8() {}
void CPrivateMatchBase::v9() {}
void CPrivateMatchBase::v10() {}
void CPrivateMatchBase::v11() {}
void CPrivateMatchBase::v12() {}
void CPrivateMatchBase::v13() {}

CPrivateMatchBase::~CPrivateMatchBase() throw()
{
    Registry_MarkEntryLocked(xuiScene, 0x3ef);
}
