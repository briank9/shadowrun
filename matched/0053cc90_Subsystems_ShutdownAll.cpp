// STATUS: MATCH
// DOES: [App] Counts a user of the Elemental part of the engine off and closes it after the last one.
// NAME: ElementalLibrary_ReleaseUser
// Subsystems_ShutdownAll: drops the init refcount; on the last release calls every subsystem shutdown routine,
// deletes the global buffer pair object, restores a saved global, and returns the remaining count.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

void Shutdown_550ba0();
void Shutdown_539000();
void Shutdown_5694a0();
void Shutdown_56a810();
void Shutdown_5436d0();
void Shutdown_56d8c0();
void Shutdown_56e010();
void Shutdown_56dfb0();
void Shutdown_56fca0();
void Shutdown_546a60();
void Shutdown_56fff0();
void Shutdown_53d010();
void Shutdown_5704e0();
void Shutdown_565720();
void Shutdown_570ca0();
void Shutdown_544040();
void Shutdown_5715b0();
void Shutdown_572060();
void Shutdown_572810();
void Shutdown_566440();
void Shutdown_572e90();
void Shutdown_573670();
void Shutdown_574c60();
void Shutdown_5758e0();
void Shutdown_575d80();
void Shutdown_576220();
void Shutdown_564bd0();
void Shutdown_577800();
void Shutdown_542fd0();
void Shutdown_53a390();
void Shutdown_577c10();
void Shutdown_562810();
void Shutdown_5621e0();
void Shutdown_55dfc0();
void Shutdown_578480();
void Shutdown_57b4c0();
void Shutdown_57daa0();
void Shutdown_569140();
void Shutdown_568d30();
void Shutdown_545750();
void Shutdown_55dd30();
void Shutdown_543340();
void Shutdown_57de10();
void Shutdown_57eac0();

struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct BufPair {
  Buf a;      // +0
  int n;      // +4
  Buf b;      // +8
};
template<class T> inline void Delete(T* p) { if (p) { p->~T(); Mem_FreeOrRelease(p, DAT_011e86d8); } }

extern int DAT_012798a8;
extern BufPair* DAT_01279a68;
extern int DAT_012798a0;
extern int DAT_01277958;

// FUNCTION: 0053cc90
int Subsystems_ShutdownAll()
{
  if (--DAT_012798a8 == 0) {
    Shutdown_550ba0();
    Shutdown_539000();
    Shutdown_5694a0();
    Shutdown_56a810();
    Shutdown_5436d0();
    Shutdown_56d8c0();
    Shutdown_56e010();
    Shutdown_56dfb0();
    Shutdown_56fca0();
    Shutdown_546a60();
    Shutdown_56fff0();
    Shutdown_53d010();
    Shutdown_5704e0();
    Shutdown_565720();
    Shutdown_570ca0();
    Shutdown_544040();
    Shutdown_5715b0();
    Shutdown_572060();
    Shutdown_572810();
    Shutdown_566440();
    Shutdown_572e90();
    Shutdown_573670();
    Shutdown_574c60();
    Shutdown_5758e0();
    Shutdown_575d80();
    Shutdown_576220();
    Shutdown_564bd0();
    Shutdown_577800();
    Shutdown_542fd0();
    Shutdown_53a390();
    Shutdown_577c10();
    Shutdown_562810();
    Shutdown_5621e0();
    Shutdown_55dfc0();
    Shutdown_578480();
    Shutdown_57b4c0();
    Shutdown_57daa0();
    Shutdown_569140();
    Shutdown_568d30();
    Shutdown_545750();
    Shutdown_55dd30();
    Shutdown_543340();
    Shutdown_57de10();
    Shutdown_57eac0();
    Delete(DAT_01279a68);
    DAT_01277958 = DAT_012798a0;
  }
  return DAT_012798a8;
}
