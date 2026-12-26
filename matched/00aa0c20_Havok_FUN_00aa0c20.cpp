// STATUS: MATCH (from twin 00aa0c60)
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] For loading older Havok files, classes with a user value such as hkEntity: sets the user value of the new object to 0.
// NAME: hkVersion_ClearUserDataOfNew_00aa0c20
extern int g_aa0c20_key;
struct Obj550a { void Init(int a, const int* k); unsigned char* Check(unsigned char* f); int* Last(int z); };
struct Frame550a { char p[3]; unsigned char b; Obj550a obj; int t; };

// FUNCTION: 00aa0c20
void Fn550a(int x, int a) {
    Frame550a fr;
    fr.obj.Init(a, &g_aa0c20_key);
    if (*fr.obj.Check(&fr.b) != 0) {
        *fr.obj.Last(0) = 0;
    }
}
