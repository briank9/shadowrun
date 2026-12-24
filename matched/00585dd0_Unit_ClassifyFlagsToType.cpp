// STATUS: MATCH
// DOES: [Data] Returns which kind of object a script value stands for: character, group of characters, area, trigger, locator and so on.
// NAME: gaia::ScriptValue::GetObjectKind
struct ClassData;
struct ClassNode { bool IsAncestorOf(ClassData* c); };
struct Unit { int pad_0[2]; ClassNode* cls; };

extern ClassData* g_cd5;
extern ClassData* g_cd6;
extern ClassData* g_cd7;
extern ClassData* g_cd2;
extern ClassData* g_cd9;
extern ClassData* g_cd1;
extern ClassData* g_cd10;
extern ClassData* g_cd11;
extern ClassData* g_cd17;
extern ClassData* g_cd14;

// FUNCTION: 00585dd0
int __stdcall Unit_ClassifyFlagsToType(Unit* u)
{
    if (u == 0) return 0;
    if (u->cls->IsAncestorOf(g_cd5)) return 5;
    if (u->cls->IsAncestorOf(g_cd6)) return 6;
    if (u->cls->IsAncestorOf(g_cd7)) return 7;
    if (u->cls->IsAncestorOf(g_cd2)) return 2;
    if (u->cls->IsAncestorOf(g_cd9)) return 9;
    if (u->cls->IsAncestorOf(g_cd1)) return 1;
    if (u->cls->IsAncestorOf(g_cd10)) return 10;
    if (u->cls->IsAncestorOf(g_cd11)) return 11;
    if (u->cls->IsAncestorOf(g_cd17)) return 17;
    return u->cls->IsAncestorOf(g_cd14) ? 14 : 0;
}
