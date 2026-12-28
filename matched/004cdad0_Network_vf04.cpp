// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS /MD
// DOES: [Network] Starts the game as a client: writes "client started" to the log and calls virtual function 6 of the network.
// NAME: Adept::Network::StartClient
struct LogMeta { char pad0[9]; char b9, ba, bb; char padc[0x60]; int threshold; };
struct Logger473140 {
    LogMeta* meta;
    int level;
    Logger473140(int mode, const char* name);
};
void __cdecl CritSect_EnterAddRef();
void __cdecl CritSection_ReleaseRef();
void __cdecl Log_PrintFormatted(Logger473140* l, const char* msg);
struct Network {
    virtual void vf00(); virtual void vf01(); virtual void vf02();
    virtual void vf03(); virtual void vf04(); virtual void vf05(); virtual void vf06();
};
// FUNCTION: 004cdad0
void Network::vf04() {
    static Logger473140* s_ptr = 0;
    Logger473140* p = s_ptr;
    if (!p) {
        CritSect_EnterAddRef();
        p = s_ptr;
        if (!p) {
            static Logger473140 s_inst(1, "adeptNetwork");
            s_ptr = &s_inst;
            p = &s_inst;
        }
        CritSection_ReleaseRef();
    }
    LogMeta* m = p->meta;
    if ((m->b9 || m->ba || m->bb) && p->level >= m->threshold) {
        Log_PrintFormatted(p, "client started");
    }
    vf06();
}
