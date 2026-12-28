// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS /MD
// DOES: [Network] Reads the message that the world is reset; it holds nothing more than its base class, and a line goes into the log.
// NAME: sr::WorldResetChange::Read
struct LogMeta { char pad0[9]; char b9, ba, bb; char padc[0x60]; int threshold; };
struct Logger473140 {
    LogMeta* meta;
    int level;
    Logger473140(int mode, const char* name);
};
void __cdecl CritSect_EnterAddRef();
void __cdecl CritSection_ReleaseRef();
void __cdecl Log_PrintFormatted(Logger473140* l, const char* msg);
struct Base { void vf03(int a); };
struct WorldResetChange : Base {
    void vf03(int a);
};
// FUNCTION: 009481e0
void WorldResetChange::vf03(int a) {
    Base::vf03(a);
    static Logger473140* s_ptr = 0;
    Logger473140* p = s_ptr;
    if (!p) {
        CritSect_EnterAddRef();
        p = s_ptr;
        if (!p) {
            static Logger473140 s_inst(0, "stateofworlddecode");
            s_ptr = &s_inst;
            p = &s_inst;
        }
        CritSection_ReleaseRef();
    }
    LogMeta* m = p->meta;
    if ((m->b9 || m->ba || m->bb) && p->level >= m->threshold) {
        Log_PrintFormatted(p, "WorldResetChange Decode:");
    }
}
