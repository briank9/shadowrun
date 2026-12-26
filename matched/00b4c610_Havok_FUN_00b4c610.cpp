// STATUS: MATCH
// DOES: [Files] Returns the exact class of an object: asks the register of vtables when the class has virtual functions, else returns the given class.
// NAME: hkPackfileWriter_GetExactClass_00b4c610
struct Ifc { virtual void s0(); virtual void s1(); virtual void s2(); virtual int Run(int a); };
struct Mgr { unsigned char* Find(unsigned char* p); };

// FUNCTION: 00b4c610
static int Havok_FUN_00b4c610(Mgr* m, Ifc* e, int arg) {
  unsigned int u;
  unsigned char* p = (unsigned char*)&u + 3;
  unsigned char* r = m->Find(p);
  if (*r != 0) {
    if (e != 0) return e->Run(arg);
    return 0;
  }
  return (int)m;
}
int UseIt_6758(Mgr* m, Ifc* e, int a) { return Havok_FUN_00b4c610(m, e, a); }
