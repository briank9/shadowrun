// STATUS: 36.7% prologue matches; call-site load/test order still differs (target volatile to force reloads)
#define V10(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); \
  virtual void p##5(); virtual void p##6(); virtual void p##7(); virtual void p##8(); virtual void p##9();

struct Dispatch {
    V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i)
    virtual int tgt(void* t, int p);
};
extern Dispatch* g_dispatch;

struct RTEntry {
    int pad_0;
    void* volatile target;
    char pad_8[0x98];
};

struct RenderTargetManager {
    char pad_0[8];
    RTEntry* array_08;
    int vf06(int idx, int p3);
};

// FUNCTION: 0053a530
int RenderTargetManager::vf06(int idx, int p3) {
    RTEntry* a = array_08;
    RTEntry* e = a + idx;
    if (e->target != 0) {
        Dispatch* d = g_dispatch;
        return d->tgt(a[idx].target, p3);
    }
    return 1;
}
