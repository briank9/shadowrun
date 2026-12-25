// STATUS: MATCH
// NAME: sr::XUISingleVoidPointerCommand::DeletingDestructor
// DOES: [Menus] Destroys a menu command with a block of data and frees its memory if asked to; virtual function 1 of sr::XUISingleVoidPointerCommand.
// FLAGS: /O2 /Gy /EHs-c-
extern void* g_heap_0073c640;
void __stdcall Mem_FreeOrRelease_0073c640(void* p, void* heap);
struct XUICommand_73c640 {
    int pad4; int pad8; void* m_0c;
    virtual ~XUICommand_73c640() {}
    static void operator delete(void* p) { Mem_FreeOrRelease_0073c640(p, g_heap_0073c640); }
};
struct XUISingleVoidPointerCommand_73c640 : XUICommand_73c640 {
    virtual ~XUISingleVoidPointerCommand_73c640();
};
XUISingleVoidPointerCommand_73c640::~XUISingleVoidPointerCommand_73c640() {
    Mem_FreeOrRelease_0073c640(m_0c, g_heap_0073c640);
}
// FUNCTION: 0073c640 ??_GXUISingleVoidPointerCommand_73c640@@UAEPAXI@Z
