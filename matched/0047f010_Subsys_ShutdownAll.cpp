// STATUS: MATCH
// DOES: [Animation] Removes the registration of the classes that mix and play animations.
// NAME: Anim_UnregisterClasses
extern int g_subsysRefCount;                            // DAT_01268e3c
void Subsys_Shutdown00();
void Subsys_Shutdown01();
void Subsys_Shutdown02();
void Subsys_Shutdown03();
void Subsys_Shutdown04();
void Subsys_Shutdown05();
void Subsys_Shutdown06();
void Subsys_Shutdown07();
void Subsys_Shutdown08();
void Subsys_Shutdown09();
void Subsys_Shutdown10();
void Subsys_Shutdown11();
void Subsys_Shutdown12();
void Subsys_Shutdown13();
void Subsys_Shutdown14();
void Subsys_Shutdown15();
void Subsys_Shutdown16();
void Subsys_Shutdown17();
void Subsys_Shutdown18();
void Subsys_Shutdown19();
void Subsys_Shutdown20();
void Subsys_Shutdown21();
void Subsys_Shutdown22();
void Subsys_Shutdown23();
void Subsys_Shutdown24();
void Subsys_Shutdown25();
void Subsys_Shutdown26();
void Subsys_Shutdown27();
void Subsys_Shutdown28();
void Subsys_Shutdown29();
void Subsys_Shutdown30();

// FUNCTION: 0047f010
int Subsys_ShutdownAll()
{
  if (--g_subsysRefCount == 0) {
    Subsys_Shutdown00();
    Subsys_Shutdown01();
    Subsys_Shutdown02();
    Subsys_Shutdown03();
    Subsys_Shutdown04();
    Subsys_Shutdown05();
    Subsys_Shutdown06();
    Subsys_Shutdown07();
    Subsys_Shutdown08();
    Subsys_Shutdown09();
    Subsys_Shutdown10();
    Subsys_Shutdown11();
    Subsys_Shutdown12();
    Subsys_Shutdown13();
    Subsys_Shutdown14();
    Subsys_Shutdown15();
    Subsys_Shutdown16();
    Subsys_Shutdown17();
    Subsys_Shutdown18();
    Subsys_Shutdown19();
    Subsys_Shutdown20();
    Subsys_Shutdown21();
    Subsys_Shutdown22();
    Subsys_Shutdown23();
    Subsys_Shutdown24();
    Subsys_Shutdown25();
    Subsys_Shutdown26();
    Subsys_Shutdown27();
    Subsys_Shutdown28();
    Subsys_Shutdown29();
    Subsys_Shutdown30();
  }
  return g_subsysRefCount;
}
