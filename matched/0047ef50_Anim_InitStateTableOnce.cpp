// STATUS: MATCH
// DOES: [Animation] Registers the 31 classes that mix and play animations.
// NAME: Anim_RegisterClasses
// Registers the anim state classes on the first call (init refcount).
extern int g_animInitCount;   // 0x1268e3c
void Reg1();
void Reg2();
void Reg3();
void Reg4();
void Reg5();
void Reg6();
void Reg7();
void Reg8();
void Reg9();
void Reg10();
void Reg11();
void Reg12();
void Reg13();
void Reg14();
void Reg15();
void Reg16();
void Reg17();
void Reg18();
void Reg19();
void Reg20();
void Reg21();
void Reg22();
void Reg23();
void Reg24();
void Reg25();
void Reg26();
void Reg27();
void Reg28();
void Reg29();
void Reg30();
void Reg31();

// FUNCTION: 0047ef50
int Anim_InitStateTableOnce()
{
  if (g_animInitCount++ == 0) {
    Reg1();
    Reg2();
    Reg3();
    Reg4();
    Reg5();
    Reg6();
    Reg7();
    Reg8();
    Reg9();
    Reg10();
    Reg11();
    Reg12();
    Reg13();
    Reg14();
    Reg15();
    Reg16();
    Reg17();
    Reg18();
    Reg19();
    Reg20();
    Reg21();
    Reg22();
    Reg23();
    Reg24();
    Reg25();
    Reg26();
    Reg27();
    Reg28();
    Reg29();
    Reg30();
    Reg31();
  }
  return g_animInitCount;
}
