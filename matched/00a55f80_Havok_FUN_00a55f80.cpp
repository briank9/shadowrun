// STATUS: 24.2% partial (improved from 12.1%; inline base2 vptr helper; null-check branch still missing)
// FUNCTION: 00a55f80
extern char vt1_00a55f80[];
extern char vt2_00a55f80[];
struct Base2 { virtual void b(); };
struct Base1 { virtual void a(); char pad[0xc]; };
struct Multi : Base1, Base2 {
    Multi();
};
static inline void set_b2(Base2* p) { *(char***)p = (char**)vt2_00a55f80; }
Multi::Multi() {
    set_b2(this);
    *(char***)this = (char**)vt1_00a55f80;
}
