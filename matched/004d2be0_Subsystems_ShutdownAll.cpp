// STATUS: MATCH
// DOES: [App] Removes all classes of the engine again at the end of the game.
// NAME: Adept_UnregisterAllClasses
// Subsystems_ShutdownAll: refcount-gated shutdown of all subsystems
struct Obj { virtual void Delete(int f) = 0; };
extern int g_refcount;
extern Obj* g_obj0;
extern Obj* g_obj1;
extern Obj* g_obj2;
extern Obj* g_obj3;
extern Obj* g_obj4;
extern Obj* g_obj5;
extern Obj* g_obj6;
extern Obj* g_obj7;
extern Obj* g_obj8;
extern Obj* g_obj9;
extern Obj* g_obj10;
extern Obj* g_obj11;
extern Obj* g_obj12;
extern Obj* g_obj13;
void Sub0();
void Sub1();
void Sub2();
void Sub3();
void Sub4();
void Sub5();
void Sub6();
void Sub7();
void Sub8();
void Sub9();
void Sub10();
void Sub11();
void Sub12();
void Sub13();
void Sub14();
void Sub15();
void Sub16();
void Sub17();
void Sub18();
void Sub19();
void Sub20();
void Sub21();
void Sub22();
void Sub23();
void Sub24();
void Sub25();
void Sub26();
void Sub27();
void Sub28();
void Sub29();
void Sub30();
void Sub31();
void Sub32();
void Sub33();
void Sub34();
void Sub35();
void Sub36();
void Sub37();
void Sub38();
void Sub39();
void Sub40();
void Sub41();
void Sub42();
void Sub43();
void Sub44();
void Sub45();
void Sub46();
void Sub47();
void Sub48();
void Sub49();
void Sub50();
void Sub51();
void Sub52();
void Sub53();
void Sub54();
void Sub55();
void Sub56();
void Sub57();
#define REL(p) if (p) p->Delete(1); p = 0;
// FUNCTION: 004d2be0
void Subsystems_ShutdownAll()
{
    if (--g_refcount != 0) return;
    Sub0();
    Sub1();
    Sub2();
    Sub3();
    Sub4();
    REL(g_obj0)
    REL(g_obj1)
    REL(g_obj2)
    REL(g_obj3)
    REL(g_obj4)
    REL(g_obj5)
    REL(g_obj6)
    REL(g_obj7)
    REL(g_obj8)
    REL(g_obj9)
    REL(g_obj10)
    REL(g_obj11)
    REL(g_obj12)
    REL(g_obj13)
    Sub5();
    Sub6();
    Sub7();
    Sub8();
    Sub9();
    Sub10();
    Sub11();
    Sub12();
    Sub13();
    Sub14();
    Sub15();
    Sub16();
    Sub17();
    Sub18();
    Sub19();
    Sub20();
    Sub21();
    Sub22();
    Sub23();
    Sub24();
    Sub25();
    Sub26();
    Sub27();
    Sub28();
    Sub29();
    Sub30();
    Sub31();
    Sub32();
    Sub33();
    Sub34();
    Sub35();
    Sub36();
    Sub37();
    Sub38();
    Sub39();
    Sub40();
    Sub41();
    Sub42();
    Sub43();
    Sub44();
    Sub45();
    Sub46();
    Sub47();
    Sub48();
    Sub49();
    Sub50();
    Sub51();
    Sub52();
    Sub53();
    Sub54();
    Sub55();
    Sub56();
    Sub57();
}
