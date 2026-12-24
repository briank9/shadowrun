// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 87.0% (tools/match/ltcg.py; check.py 58.8%) only the EH state-0 store is placed before the format args instead of after the pushes)
// DOES: [Files] Takes back the check-out of an unchanged file in Source Depot.
// NAME: SourceDepot_RevertUnchanged
// Needs LTCG: the original reuses cmd.p (edi) from the Run arg in the dtor, which only happens when LTCG sees Format does not capture &cmd.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int DAT_011e86d8;
struct String {
    char* p;
    String() : p(0) {}
    void Format(const char* fmt, ...);
    long* Rc() const { return (long*)(p - 4); }
    ~String() {
        if (p) { long* rc = (long*)(p - 4); if (InterlockedDecrement(rc) == 0) Mem_FreeOrRelease(rc, DAT_011e86d8); }
    }
};

struct IScm;
struct IScmVtbl { void* s[7]; int (__stdcall *Run)(IScm* self, const char* cmd, int ctx, int flags); };
struct IScm { IScmVtbl* vt; };
extern IScm* DAT_01276694;
extern int DAT_01276698;

// FUNCTION: 0048b9b0
bool Scm_RevertFile(String* file)
{
    IScm* scm = DAT_01276694;
    int ctx = DAT_01276698;
    String cmd;
    cmd.Format("revert -a \"%s\"", file->p);
    return scm->vt->Run(scm, cmd.p, ctx, 0) >= 0;
}
int __cdecl vfmt(char* p, const char* fmt, char* va);
__declspec(noinline) void String::Format(const char* fmt, ...) { char* va = (char*)(&fmt + 1); p = (char*)vfmt(p, fmt, va); }
