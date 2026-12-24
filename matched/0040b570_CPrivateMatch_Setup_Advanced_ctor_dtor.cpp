// STATUS: MATCH
// DOES: [Menus] Closes the advanced setup page of a private match and, when asked, frees its memory.
// NAME: CPrivateMatch_Setup_Advanced::DeletingDestructor
// FUNCTION: 0040b570 ??_GCPrivateMatch_Setup_Advanced@@UAEPAXI@Z

void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
extern int g_tag_11e18b8;
extern int g_11e3380;

struct CPrivateMatch_Setup_Advanced {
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
    virtual ~CPrivateMatch_Setup_Advanced() throw();
    void ReleaseHandle0x78() throw();
    void operator delete(void* p) throw() { Mem_FreeOrRelease(p, g_tag_11e18b8); }
};

void CPrivateMatch_Setup_Advanced::v0() {}
void CPrivateMatch_Setup_Advanced::v1() {}
void CPrivateMatch_Setup_Advanced::v2() {}
void CPrivateMatch_Setup_Advanced::v3() {}
void CPrivateMatch_Setup_Advanced::v4() {}
void CPrivateMatch_Setup_Advanced::v5() {}
void CPrivateMatch_Setup_Advanced::v6() {}
void CPrivateMatch_Setup_Advanced::v7() {}
void CPrivateMatch_Setup_Advanced::v8() {}
void CPrivateMatch_Setup_Advanced::v9() {}
void CPrivateMatch_Setup_Advanced::v10() {}
void CPrivateMatch_Setup_Advanced::v11() {}
void CPrivateMatch_Setup_Advanced::v12() {}
void CPrivateMatch_Setup_Advanced::v13() {}

CPrivateMatch_Setup_Advanced::~CPrivateMatch_Setup_Advanced() throw()
{
    ReleaseHandle0x78();
    g_11e3380 = 0;
}
