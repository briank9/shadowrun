// STATUS: 56.0% original pushes a temp slot (push ecx; mov eax,esp; mov [eax],0x43) for the 0x43 arg and loads the vtable/flags in another order; the vtable literal is an extern symbol here
extern char g_vt_DyconetHive[];
extern struct Mgr* g_mgr;

struct Key {
  int v;
  Key(int x) : v(x) {}
};

struct Mgr {
  void (__thiscall **vt)(Mgr*, void*, Key);
};

struct Hive {
  void* vftable;
  void ctor_dtor();
};

namespace Netlib {
struct DyconetHive : Hive {
  DyconetHive* vf00(unsigned char flag);
};
}

// FUNCTION: 0065c730
Netlib::DyconetHive* Netlib::DyconetHive::vf00(unsigned char flag) {
  *(const void**)this = g_vt_DyconetHive;
  Hive::ctor_dtor();
  if (flag & 1) {
    (g_mgr->vt[4])(g_mgr, this, Key(0x43));
  }
  return this;
}
