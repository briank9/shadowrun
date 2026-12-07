// STATUS: 56.9% thiscall returning this; zero-store/iVar1 load order and reg choice differ
struct Entry { char pad_0[0x12]; unsigned short f12; };

struct NameTable {
  Entry* FindEntryByNameB(unsigned name);
};

struct XmlChild {
  int f0;
  int f4;
  XmlChild* FindChildNode(int* param_1, unsigned param_2);
};

// FUNCTION: 00bd9080
XmlChild* XmlChild::FindChildNode(int* param_1, unsigned param_2)
{
  int iVar1 = *param_1;
  Entry* e = ((NameTable*)param_1[1])->FindEntryByNameB((f0 = 0, param_2));
  f4 = (int)e;
  if (e != 0) {
    f0 = (unsigned)e->f12 + iVar1;
  }
  return this;
}
