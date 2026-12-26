// STATUS: MATCH
// DOES: [Startup] Creates the global record at 01540600, with which results of a match are reported to LIVE: two empty user identifiers and empty lists; registers its clean-up.
// NAME: GameReport_Init
struct GObj { int d[1]; void Ctor(); };
extern GObj g_obj_1540604;
extern unsigned char g_b1540600;
extern int g_i1540630;
extern unsigned char g_b154063c;
extern void* g_vt1540638;
extern int g_i1540680;
extern int g_i1540684;
extern int g_i1540634;
extern void* g_p15406f8;
extern int g_i15406fc;
extern int g_i1540700;
extern unsigned char g_b154070c;
extern void* g_vt1540708;
extern int g_i1540750;
extern int g_i1540754;
extern int g_i1540704;
extern int g_i15407c8;
extern void* g_p15407cc;
extern int g_i15407d0;
extern void __cdecl Atexit_98982e(void (*)());
extern void Dtor_f01080();
extern void* vt_f0afe0;

// FUNCTION: 00e914a0
void StaticInit_00e914a0() {
  g_obj_1540604.Ctor();
  g_i1540630 = 0;
  g_b154063c = 0;
  g_vt1540638 = (void*)&vt_f0afe0;
  g_i1540680 = 0;
  g_i1540684 = (int)0x80000000;
  g_i1540634 = (int)0xffff0000;
  g_p15406f8 = (void*)&g_i1540700;
  g_i15406fc = 0;
  g_i1540700 = 0;
  g_b154070c = 0;
  g_vt1540708 = (void*)&vt_f0afe0;
  g_i1540750 = 0;
  g_i1540754 = (int)0x80000000;
  g_i1540704 = (int)0xffff0000;
  g_i15407c8 = 0;
  g_p15407cc = (void*)&g_i1540630;
  g_i15407d0 = 0;
  g_b1540600 = 0;
  Atexit_98982e((void (*)())Dtor_f01080);
}
