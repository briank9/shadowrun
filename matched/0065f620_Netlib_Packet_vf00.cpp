// STATUS: 56.0% same temp-slot pattern as 0065c730 (push ecx; mov eax,esp; mov [eax],5) not reproduced
extern char g_vt_Packet[];
extern struct Mgr* g_mgr;

struct Key {
  int v;
  Key(int x) : v(x) {}
};

struct Mgr {
  void (__thiscall **vt)(Mgr*, void*, Key);
};

struct Bitstream {
  void* vftable;
  void ctor_dtor();
};

namespace Netlib {
struct Packet : Bitstream {
  Packet* vf00(unsigned char flag);
};
}

// FUNCTION: 0065f620
Netlib::Packet* Netlib::Packet::vf00(unsigned char flag) {
  *(const void**)this = g_vt_Packet;
  Bitstream::ctor_dtor();
  if (flag & 1) {
    (g_mgr->vt[4])(g_mgr, this, Key(5));
  }
  return this;
}
